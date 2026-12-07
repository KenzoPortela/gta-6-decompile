#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d60000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140d60000(struct s_140d60000_0 *a1)
{
    sub_140d60010(a1->f0x20_64, a1); return;
}

void sub_140d60010(struct s_140d60010_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v8;
    struct s_140d60010_32 *v3;
    uint64_t v4, v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = *(ptr_u *)(v2 + 8);
    if (__builtin_expect(!!(v3 != a2), 0)) {
        v4 = 2 - (uint64_t)v1;
        v5 = 1;
        for (;;) {
            if (v4 + v5 == 1) {
                return;
            }
            v3 = *(ptr_u *)(v2 + (v5 << 3) + 8);
            v5 = v5 + 1;
            if (v3 == a2) break;
        }
    } else {
        v5 = 1;
    }
    sub_140d600b0(v3);
    if (__builtin_expect(!!(v3->f0x30_32 == 0), 1)) {
        v6 = (void *)a1->f0x8_64;
        v7 = v6 + (v5 << 3);
        v8 = v7 + 8;
        memmove(v7, v8, v6 + ((uint64_t)a1->f0x4_32 << 3) - (uint64_t)v8);
        a1->f0x4_32 = a1->f0x4_32 - 1;
        sub_140e10850(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 72); return;
    }
    return;
}

void sub_140d600b0(struct s_140d600b0_0 *a1)
{
    uint32_t v1;

    a1->f0x30_32 = a1->f0x30_32 - 1;
    v1 = a1->f0x38_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a1->f0x38_32 = v1 - 1;
    }
    return;
}
