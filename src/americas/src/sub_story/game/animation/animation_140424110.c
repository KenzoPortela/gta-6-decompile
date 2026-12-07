#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140424110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/peds/peds_140424360.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145264e40.h"

int32_t sub_140424110(struct s_140424110_0 *a1)
{
    struct s_140424110_32 *v1, *v8;
    void *v2;
    uint64_t v3, v4, v5, v10, v16;
    uint128_t v6, v13, v17;
    uint32_t v7, v12, v14, v19, v20;
    struct s_140424360_0 *v9;
    struct s_145264e40_2 *v11;
    struct s_140424360_1 *v15;
    struct s_145264e40_0 *v18;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140424110_32 *)a1->f0x3d0_64;
    v2 = (void *)v1 + 32;
    v3 = sub_145264d00(v2);
    v4 = sub_144f3a220(v1->f0xe80_32);
    local_c0 = v4;
    v5 = sub_145264da0(v2, v4);
    if ((int32_t)v3 >= 1) {
        local_b0 = (uint64_t)a1;
        local_b8 = (uint64_t)a1 + 16;
        v6 = *(uint128_t *)((void *)a1 + (int64_t)(int32_t)v5 * 48 + 16);
        v7 = 0;
        v8 = NULL;
        for (;;) {
            v9 = (struct s_140424360_0 *)sub_145264c40(v2, v7);
            v10 = sub_145264da0(v2, v9);
            v11 = (struct s_145264e40_2 *)local_c0;
            v12 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            v13 = *(uint128_t *)(local_b8 + (int64_t)(int32_t)v10 * 48);
            local_88 = v6;
            local_78 = v13;
            if ((uint8_t)sub_145264e40(a1, 1, v11, v9, &local_88, &local_78) == 0) {
                sub_140424360(local_c0, v9);
                v12 = (uint32_t)(uint64_t)v8;
            }
            v8 = (struct s_140424110_32 *)(uint64_t)v12;
            v14 = 0;
            for (;;) {
                v1 = (struct s_140424110_32 *)(uint64_t)(uint32_t)(uint64_t)v8;
                if (v7 != v14) {
                    v15 = (struct s_140424360_1 *)sub_145264c40(v2, v14);
                    v16 = sub_145264da0(v2, v15);
                    v17 = *(uint128_t *)(local_b8 + (int64_t)(int32_t)v16 * 48);
                    v18 = (struct s_145264e40_0 *)local_b0;
                    local_a8 = v13;
                    local_98 = v17;
                    if ((uint8_t)sub_145264e40(v18, 0, v9, v15, &local_a8, &local_98) != 0) {
                        v8 = (struct s_140424110_32 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
                    } else {
                        sub_140424360(v9, v15);
                        v8 = v1;
                    }
                } else {
                    v8 = v1;
                }
                v19 = v14 + 1;
                if ((uint32_t)v3 == v19) break;
                v14 = v19;
            }
            a1 = (struct s_140424110_0 *)local_b0;
            v20 = v7 + 1;
            if (v20 == (uint32_t)v3) {
                return ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v8 & 1);
            }
            v7 = v20;
        }
    }
    v8 = NULL;
    return ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v8 & 1);
}
