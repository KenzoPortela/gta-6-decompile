#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b925d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/animation/RSPXPVZZZ.h"
#include "americas/src/sub_story/game/animation/animation_141da5e40.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2570.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/scene/scene_145b4c5b0.h"

void sub_145b925d0(void *a1, uint64_t a2, struct s_145b925d0_2 *a3, uint128_t a4)
{
    uint16_t v1;
    void *v2, *v4, *v9;
    uint64_t v3, v10;
    uint32_t v5, v7, v8;
    struct s_145b925d0_32 *v6;
    uint8_t v11;
    uint8_t local_51[9];
    uint64_t local_48;

    v1 = a3->f0x10_16;
    *(uint64_u *)&local_51[1] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a3 + 24;
    v3 = 0;
    do {
        v4 = v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        if (v5 > 255) {
            sub_144e95640(*(uint64_u *)*(uint64_u *)&local_51[1], &local_48, v5);
            v6 = (struct s_145b925d0_32 *)local_48;
            v7 = v6->f0x18_32;
            if ((int32_t)v7 < 1) goto continue_b9;
            v8 = *(uint32_u *)(v4 + 12);
            if (v7 > v8) goto continue_b9;
            v9 = a1 + *(uint32_u *)(v4 + 4);
            v10 = v8 + (uint64_t)v9;
            do {
                sub_145b4ca10(*(uint64_u *)*(uint64_u *)&local_51[1], v6, v9);
                v9 = v9 + v7;
            } while ((uint64_t)v9 + v7 <= v10);
            a4 = __clobbered_xmm3;
        } else {
            sub_145b926c0(local_51, v5);
            v11 = *(uint8_t *)local_51;
            if ((uint8_t)sub_144da25d0(v11) != 0) {
                sub_141da5e40(v11, a1 + *(uint32_u *)(v4 + 4), *(uint32_u *)(v4 + 12), a4);
                a4 = __clobbered_xmm3;
            }
        }
    continue_b9:
        v3 = v3 + 1;
    } while (v3 < a3->f0x10_16);
    return;
}

void sub_145b926c0(void *a1, uint64_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 > 12), 0)) {
        v1 = a2 - 200;
        if (__builtin_expect(!!(v1 < 7), 0)) {
            switch ((uint64_t)v1) {
            case 0:
                *(uint8_t *)a1 = 68;
                return;
            case 1:
                *(uint8_t *)a1 = 73;
                return;
            case 2:
                *(uint8_t *)a1 = 92;
                return;
            case 3:
                *(uint8_t *)a1 = 82;
                return;
            case 4:
                *(uint8_t *)a1 = 115;
                return;
            case 5:
                *(uint8_t *)a1 = 117;
                return;
            case 6:
                *(uint8_t *)a1 = 113;
                return;
            default:
                __unreachable();
            }
        }
        if ((uint32_t)(a2 - 13) < 4) {
            *(uint8_t *)a1 = 0;
            return;
        }
    } else {
        if ((uint32_t)a2 == 11) {
            *(uint8_t *)a1 = 0;
            return;
        }
        if (__builtin_expect(!!((uint32_t)a2 == 12), 1)) {
            *(uint8_t *)a1 = 66;
            return;
        }
    }
    sub_1402948a0(a1, a2, 0); return;
}
