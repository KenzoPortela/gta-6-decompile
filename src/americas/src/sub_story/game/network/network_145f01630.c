#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f01630.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204d330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/game/renderer/renderer_144557280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144585170.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/network_145f00dd0.h"

void sub_145f01630(struct s_145f01630_0 *a1, struct s_145f01630_1 *a2, void *a3, struct s_145f01630_3 *a4, uint64_t a5)
{
    void *v1, *v6, *v9;
    uint8_t v2;
    struct s_1445574d0_1 *v3;
    uint128_t v4;
    struct s_145f01630_32 *v5;
    int8_t v7, v10;
    struct s_145f01630_34 *v8;
    uint64_t v11, v14, v15, v16, v17;
    struct s_145f01630_33 *v12;
    struct s_145f01630_35 *v13;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_c8;
    uint8_t local_b8[32];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[56];

    v1 = (void *)a5;
    v2 = a4->f0xf_8;
    if ((v2 & 0x10) != 0) {
        v3 = (struct s_1445574d0_1 *)sub_1445574a0(a4);
        v4 = *(uint128_t *)a3;
        local_78 = *(uint128_t *)(a3 + 16);
        local_68 = v4;
        sub_1445574d0(local_58, v3, &local_68, &local_78);
        sub_145183cc0(local_b8, sub_144585170(v1), local_58);
        sub_145392750(a1, a2, 22, local_b8, 16, 0, 0);
    } else {
        sub_145392140(local_b8, a3, (void *)a4 + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v2 & 0xf) * 5) << 4) + 16, v1 + 480);
        v5 = (struct s_145f01630_32 *)a2->f0x0_64;
        v6 = (void *)v5->f0x18_64;
        v7 = *(uint8_t *)(v6 + 67);
        if (v7 < 0) {
            v8 = (struct s_145f01630_34 *)a2->f0x8_64;
            v9 = (void *)v8->f0x18_64;
            v10 = *(uint8_t *)(v9 + 67);
            if (v10 > -1) {
                VCALL(a1, 2)(a1, a2, (uint32_t)*(int8_t *)(v9 + 66), local_b8, 8, (int32_t)v10, 0);
                return;
            }
            v11 = *(uint64_u *)(a1->f0x0_64 + 16);
            if (v11 == (uint64_t)class_14656b7a0__vf2) {
                v12 = (struct s_145f01630_33 *)v5->f0x10_64;
                if (v12->f0xe2_16 != 0) {
                    *(v256_u *)((void *)a1 + ((int64_t)(int16_t)v12->f0xde_16 << 2) + 104) = *(v256_u *)local_b8;
                    v8 = (struct s_145f01630_34 *)a2->f0x8_64;
                }
                v13 = (struct s_145f01630_35 *)v8->f0x10_64;
                if (v13->f0xe2_16 != 0) {
                    *(v256_u *)((void *)a1 + ((int64_t)(int16_t)v13->f0xde_16 << 2) + 104) = *(v256_u *)local_b8;
                }
                a1->f0x2e_8 = 1;
                return;
            }
            local_d8 = 8;
            local_c8 = 0;
            local_d0 = 0;
            v14 = 22;
        } else {
            v14 = (uint32_t)*(int8_t *)(v6 + 66);
            v11 = *(uint64_u *)(a1->f0x0_64 + 16);
            if (v11 == (uint64_t)class_14656b7a0__vf2) {
                v15 = v14 * 10;
                v16 = v5->f0x10_64 + v15;
                if (*(uint16_u *)(v16 + 6) != 0) {
                    *(v256_u *)((void *)a1 + ((int64_t)*(int16_u *)(v16 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v16 + 4) * (uint32_t)v7) << 2) + 104) = *(v256_u *)local_b8;
                }
                v17 = *(uint64_u *)(a2->f0x8_64 + 16) + v15;
                if (*(uint16_u *)(v17 + 6) != 0) {
                    *(v256_u *)((void *)a1 + ((int64_t)*(int16_u *)(v17 + 2) << 2) + ((uint64_t)(v7 * (uint32_t)*(uint8_t *)(v17 + 4)) << 2) + 104) = *(v256_u *)local_b8;
                }
                *(uint8_t *)((void *)a1 + v14 + 24) = 1;
                return;
            }
            local_d0 = v7;
            local_c8 = 0;
            local_d8 = 8;
        }
        ((fn_t)v11)(a1, a2, v14, local_b8);
    }
    return;
}
