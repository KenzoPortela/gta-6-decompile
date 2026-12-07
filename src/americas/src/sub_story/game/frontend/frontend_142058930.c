#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142058930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89ba0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_142058930(struct s_142058930_0 *a1, void *a2)
{
    void *v1, *v11;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    struct s_142058930_32 *v4;
    v256_t v8;
    uint128_t v9, v10;

    v1 = (void *)a1 + 96;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(v1) != 0), 0)) {
        v2 = a1->f0x88_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)((void *)a1 + 48))) & 7) == 0) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)((void *)a1 + 64))) & 7) == 0) {
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)((void *)a1 + 80))) & 7) == 0) {
                                    v7 = sub_144dd0bd0(v2);
                                    v8 = *(v256_u *)(v7 + 64);
                                    *(v256_u *)(a2 + 16) = *(v256_u *)(v7 + 80);
                                    *(v256_u *)a2 = v8;
                                    v9 = *(uint128_t *)(v7 + 112);
                                    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v11 = a2 + 48;
    *(uint128_t *)v11 = 0;
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 48);
    *(uint128_t *)(a2 + 16) = *(uint128_t *)((void *)a1 + 64);
    *(uint128_t *)(a2 + 32) = *(uint128_t *)((void *)a1 + 80);
    if ((uint8_t)sub_145311e80(v1) == 0) {
        return;
    }
    sub_144fa06a0(v1, v11); return;
}
