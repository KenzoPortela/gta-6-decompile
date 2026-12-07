#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bcd800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/audio/audio_1433f15c0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

void sub_141bcd800(struct s_141bcd800_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_141bcd800_32 *v6;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v2 + v5);
        if ((v6->f0xfc_8 & 1) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_14526dfb0(v6) == 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_141bcd890(v6) != 0 && v6->f0x28_64 == 0), 0)) {
                    sub_1433f17c0(v6, v4, (uint8_t)a2);
                }
            }
        }
        v5 = v5 + 8;
        if (v3 == v5) break;
        a2 = (uint32_t)a2;
    }
    return;
}

int8_t sub_141bcd890(struct s_141bcd890_0 *a1)
{
    uint32_t v1, v3;
    struct s_141bcd890_32 *v2;
    struct s_141bcd890_33 *v4;

    if (__builtin_expect(!!((a1->f0xfc_32 & 3) != 2), 1)) {
        return 0;
    }
    v1 = a1->f0xc0_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
        v4 = (struct s_141bcd890_33 *)a1->f0x10_64;
        return (v4->f0x14_8 & 4) >> 2;
    }
    return 0;
}
