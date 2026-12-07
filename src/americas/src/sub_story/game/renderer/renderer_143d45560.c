#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d45560.h"
#include "americas/src/sub_story/game/control/control_14006e820.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143d45560(struct s_143d45560_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x344_32;
    if (v1 != a1->f0x340_32) {
        v2 = v1;
        v3 = (void *)a1->f0x348_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x344_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v3, a1->f0x348_64, (uint64_t)v5 << 2);
        }
        v6 = a1->f0x348_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x348_64 = (uint64_t)v3;
        a1->f0x340_32 = v4;
        v2 = a1->f0x344_32;
    }
    a1->f0x344_32 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v2 << 2)) = a2;
    if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) != 2) {
        return;
    }
    sub_14006e820(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 128), a1); return;
}
