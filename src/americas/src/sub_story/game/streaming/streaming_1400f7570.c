#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7570.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"

void sub_1400f7570(struct s_1400f7570_0 *a1)
{
    uint64_t v1;

    sub_1400f7640(a1);
    sub_1400f75f0(a1);
    sub_1400f75b0(a1);
    if (__builtin_expect(!!(a1->f0x22_16 != 0), 0)) {
        v1 = a1->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1400f75b0(struct s_1400f75b0_0 *a1)
{
    uint32_t v1;

    v1 = (a1->f0x10_32 >> 2) & 3;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144de8220((void *)a1 + 40); return;
    }
    if (v1 == 1) {
        sub_140018d40((void *)a1 + 40); return;
    }
    if (v1 != 2) {
        return;
    }
    sub_140018d70((void *)a1 + 40); return;
}

void sub_1400f75f0(struct s_1400f75f0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v6;
    uint32_t v5;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 + 1;
            v4 = *(uint64_u *)(a1->f0x18_64 + (v2 << 3)) + 4;
            v5 = atomic_add32(v4, 0xffffffff);
            v2 = v3;
        } while (v1 != v2);
    }
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return;
}
