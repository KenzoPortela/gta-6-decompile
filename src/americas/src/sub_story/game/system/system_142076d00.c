#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142076d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/peds/peds_141933960.h"
#include "americas/src/sub_story/game/task/ai_143af9e90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_142076d00(struct s_142076d00_0 *a1, uint8_t a2, uint128_t a3)
{
    uint128_t ymm2h;
    struct s_1452dfd90_0 *v1;
    struct s_142076d00_32 *v2;
    uint32_t v3, v6, v9;
    v256_t v4, v11, v12, v14;
    uint64_t v5, v7, v8, v10, v13, v17;
    uint128_t v15, v16;

    if (a1->f0x88_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x88_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 136);
        }
        a1->f0x88_64 = 0;
        sub_144d9dab0(&g_14abbf350);
        a3 = __clobbered_xmm2;
        ymm2h = __clobbered_ymm2h;
    }
    a1->f0x7c_32 = 0;
    a1->f0x82_16 = 0;
    a1->f0x80_8 = 1;
    v2 = (struct s_142076d00_32 *)sub_145310cd0(a1->f0x8_64);
    if (a2 != 0) {
        if ((uint8_t)sub_144dd11b0(v2->f0x9c_32) == 0 || (a1->f0x28_8 & 1) == 0) {
            if ((uint8_t)sub_144f4e390(v2, 12) != 0) {
                a3 = __clobbered_xmm2;
                ymm2h = __clobbered_ymm2h;
            } else {
                sub_143af9e90(a1, __noarg, __noarg, __noarg);
                a3 = __clobbered_xmm2;
                ymm2h = __clobbered_ymm2h;
            }
        }
    }
    v3 = *(uint32_u *)&g_149251580;
    if (v3 == 0) {
        return;
    }
    v4 = concat256_128(ymm2h, a3);
    v5 = 0;
    v6 = v3;
    v7 = 3;
    v8 = (uint64_t)&g_149251538;
    for (;;) {
        if (*(uint64_u *)(g_149251530 + (v5 << 3)) == (uint64_t)v2) {
            v9 = v6 - 1;
            if (v9 > v5) {
                v10 = (v7 + v9) & 0xfffffffffffffffc;
                v11 = zext256_64(~v5 + v9);
                v12 = xor256(v_shuffle64x4(v11, v11, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v13 = 0;
                do {
                    v14 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12), v_eq32x8(v4, v4));
                    __unknown("unlifted vpmaskmovq mem=read",   v13,   v8,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
                    __unknown("unlifted vpmaskmovq mem=rw",   v13,   v8,   trunc128_256(v14),   v16,   extract128_256(v14, 128),   v15);
                    v13 = v13 + 4;
                } while (v10 != v13);
            }
            *(uint32_u *)&g_149251580 = v9;
            v17 = v9;
            v6 = v9;
        } else {
            v17 = v6;
        }
        v5 = v5 + 1;
        v7 = v7 - 1;
        v8 = v8 + 8;
        if (v5 >= v17) break;
    }
    return;
}
