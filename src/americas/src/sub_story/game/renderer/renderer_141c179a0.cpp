#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c179a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901870.h"

int8_t class_14650d210::vf5(struct s_141c179a0_1 *a2)
{
    struct s_141c17a30_0 *v1;
    uint64_t v2, v6, v7;
    uint32_t v3, v4, v5;

    v1 = (struct s_141c17a30_0 *)a2->f0x0_64;
    v2 = ((uint64_t)(((char *)(sub_14073b020(v1))) + 256));
    v3 = *(uint32_u *)v2;
    if (this->f0x14_8 == 1) {
        v4 = v3 | 4;
        *(uint32_u *)v2 = v4;
        v5 = v4;
    } else {
        v5 = v3;
    }
    if (this->f0x15_8 == 1) {
        *(uint32_u *)v2 = v5 | 0x100;
    }
    v6 = sub_141c17a30(v1, ((char *)((void *)this)) + 16, a2->f0x8_8);
    v7 = ((uint64_t)(((char *)(sub_14073b020(((void *)(a2->f0x0_64))))) + 256));
    *(uint32_u *)v7 = (v3 & 0x104) | (*(uint32_u *)v7 & 0xfffffefb);
    return 2 - (uint8_t)v6;
}

int8_t sub_141c17a30(struct s_141c17a30_0 *a1, void *a2, uint64_t a3)
{
    struct s_141c17a30_33 *v1, *v2, *v4;
    uint32_t v3, v6;
    uint64_t v5;
    uint32_t local_2c;

    v1 = (struct s_141c17a30_33 *)a1->f0x0_64;
    if ((uint8_t)a3 != 0) {
        v2 = (struct s_141c17a30_33 *)sub_140a22d50(v1->f0x6e0_32);
        a3 = (uint32_t)a3;
        v1 = v2;
    } else {
        v2 = (struct s_141c17a30_33 *)v1->f0x890_64;
    }
    if (*(uint32_u *)a2 != 0) {
        v3 = a1->f0x110_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = (uint32_t)a3;
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_2c = 0;
        }
        if ((uint8_t)a3 == 0 && ((uint8_t)v3 & 4) == 0) {
            v4 = (struct s_141c17a30_33 *)a1->f0x0_64;
            if (v4->f0x8c8_8 != 0) {
                v5 = (uint64_t)v4 + 2252;
                v6 = *(uint32_u *)a2;
                return (*(uint32_u *)v5 & v6) != 0;
            }
        }
        sub_141c17b30(((struct s_1400016d0_33 *)(v2)), &local_2c, (uint8_t)((v3 >> 8) & 1));
        v5 = (uint64_t)&local_2c;
        v6 = *(uint32_u *)a2;
        return (*(uint32_u *)v5 & v6) != 0;
    }
    return 1;
}

void sub_141c17b30(struct s_141c17b30_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v13, v31, v32, v33, v34;
    struct s_141c17b30_32 *v2;
    uint64_t v3, v11, v14, v25;
    uint8_t v4, v7;
    struct s_141c17b30_33 *v8;
    uint128_t v9, v12, v15, v16, v20, v21, v24, v26, v27, v29;
    struct s_141c17b30_34 *v10;
    float v17, v18, v19, v22, v28, v30;
    struct s_141c17b30_35 *v23;
    uint8_t local_d8[16];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141c17b30_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_14527f5c0(a1, 0, 0, 1);
    v4 = v2->f0xf44_8;
    if ((v4 & 1) != 0) {
        if ((uint8_t)v3 != 0) {
            if ((uint8_t)sub_144f47580(v1, 0, 0) != 0) {
                v5 = 2;
            } else {
                v5 = (uint32_t)(uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) << 1;
            }
        } else {
            v5 = 2;
        }
        v6 = (*(uint32_u *)a2 & 0xfffffffd) | v5;
        *(uint32_u *)a2 = v6;
        v7 = v2->f0xf44_8;
    } else {
        v7 = v4;
    }
    if ((v7 & 4) != 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
    }
    v8 = (struct s_141c17b30_33 *)sub_144e63d10(a1->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_141c17b30_34 *)v8->f0x860_64;
        if (v10 == NULL) {
            sub_144e40a00(v8, local_d8);
            v9 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)v8)) + 2096));
        } else if ((v10->f0x1d_8 & 2) != 0) {
            v11 = v8->f0x688_64;
            local_c0 = 0xffffffff00000000;
            *(uint64_u *)local_d8 = v11;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v12);
            v13 = (uint32_t)(uint16_t)v12 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v8))->vf47(local_d8, &local_c0, v13) == 0) {
                sub_144e40a00(v8, local_d8);
                v9 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)v8)) + 2096));
            } else {
                sub_144e40a00(v8, local_d8);
                local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_a8, &local_98);
                v14 = local_c0;
                local_b8 = local_98;
                sub_14551dd20(v14, &local_88, &local_b8, v13);
                v9 = v_fsub32x4(*(uint128_t *)local_d8, local_88);
            }
        } else {
            sub_144e40a00(v8, local_d8);
            v9 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)v8)) + 2096));
        }
    }
    v15 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18);
    if (v2->f0x148c_8 != 0 || v2->f0x1476_8 == 1) {
        sub_14002fc40(v2);
    }
    v20 = insert128(0xbf000000, as_u32(v19 * v17), 0, 32);
    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32);
    v22 = v2->f0x146c_f32;
    if (a3 != 0 || 1e-6f > f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22)) {
        v23 = (struct s_141c17b30_35 *)sub_1404f8b30(a1);
        if (v23 == NULL) {
            v24 = (uint128_t)as_u32(v22);
        } else {
            v25 = ((uint64_t)(sub_145901870(((struct s_1400262f0_0 *)(v23->f0x90_64)), v23->f0x98_16)));
            if (v25 == 0) {
                v24 = (uint128_t)as_u32(v22);
            } else {
                v24 = *(uint32_u *)sub_145243f40(((void *)(v25)), 5);
            }
        }
    } else {
        v24 = (uint128_t)as_u32(v22);
    }
    v26 = v21 & v20;
    v27 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = f32_max_x86(as_f32((uint32_t)v27), as_f32((uint32_t)v24));
    v29 = insert128(v27, as_u32(v28), 0, 32);
    if (!(1e-6f > v28)) {
        *(uint32_u *)local_d8 = v24;
        if ((uint16_t)_fdtest(local_d8, 1e-6f, v29)   == 2) {
            v30 = 0.0f;
        } else {
            v30 = f32_max_x86(as_f32((uint32_t)v26), 0.0f) / as_f32((uint32_t)v24);
        }
        if ((uint8_t)v3 != 0) {
            v31 = *(uint32_u *)a2;
            if (0.01f > v30) {
                v32 = v31 | 4;
                *(uint32_u *)a2 = v32;
                return;
            }
            if (0.8f > v30) {
                v32 = v31 | 8;
                *(uint32_u *)a2 = v32;
                return;
            }
        } else {
            if (0.01f > v30) {
                v31 = *(uint32_u *)a2;
                v32 = v31 | 4;
                *(uint32_u *)a2 = v32;
                return;
            }
            if (0.3f > v30) {
                v31 = *(uint32_u *)a2;
                v32 = v31 | 8;
                *(uint32_u *)a2 = v32;
                return;
            }
            v33 = *(uint32_u *)a2;
            if (0.65f > v30) {
                v32 = v33 | 0x10;
                *(uint32_u *)a2 = v32;
                return;
            }
            v31 = v33;
        }
        v32 = v31 | 0x20;
        *(uint32_u *)a2 = v32;
        return;
    }
    v34 = *(uint32_u *)a2;
    if ((uint8_t)v3 != 0) {
        v31 = v34;
    } else {
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v26)))) {
            v32 = v34 | 0x38;
            *(uint32_u *)a2 = v32;
            return;
        }
        v31 = v34;
    }
    v32 = v31 | 4;
    *(uint32_u *)a2 = v32;
    return;
}
