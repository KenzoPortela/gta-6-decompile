#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1ae50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14074b810.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/script/script_14196df30.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_145317f60.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3ebb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bebba0.h"
#include "americas/src/sub_story/game/script/script_145ec2480.h"

void *sub_145c1ae50(struct s_145c1ae50_0 *a1, uint32_t a2)
{
    struct s_145c1ae50_32 *v1;
    struct s_145c1ae50_33 *v2;
    struct s_145c1ae50_34 *v3;
    struct s_145c1afd0_1 *v4;

    if ((uint8_t)sub_144fd0040(a1->f0x10_64, *(uint32_u *)(a1->f0x8_64 + 48)) == 0) {
        return NULL;
    }
    v1 = (struct s_145c1ae50_32 *)a1->f0x8_64;
    if ((v1->f0x18_8 & 1) != 0 || (a1->f0x58_32 & 0x40000) != 0) {
        return NULL;
    }
    v2 = (struct s_145c1ae50_33 *)a1->f0x10_64;
    v3 = (struct s_145c1ae50_34 *)sub_145049640(v2->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x78_8 = v3->f0x78_8 | 4;
    }
    if ((uint8_t)a2 == 0) {
        if ((uint8_t)sub_145a3ef00(v2->f0x9c_32, __noarg, __noarg)   != 0) {
            sub_1405d2e80(a1);
            v4 = (struct s_145c1afd0_1 *)sub_145c1af20(a1->f0x10_64, *(uint32_u *)(a1->f0x8_64 + 48));
            sub_145317f60(a1);
            if (v4 == NULL) {
                return NULL;
            }
            sub_145c1afd0(a1, v4);
            return (void *)v4;
        }
        v1 = (struct s_145c1ae50_32 *)a1->f0x8_64;
        v2 = (struct s_145c1ae50_33 *)a1->f0x10_64;
    }
    sub_14390fab0(v2, v1->f0x30_32);
    sub_145317f60(a1);
    return NULL;
}

uint64_t sub_145c1af20(void *a1, uint32_t a2)
{
    struct s_144e25a70_0 *v1;

    v1 = (struct s_144e25a70_0 *)VCALL(a1, 32)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145c1af50(v1, a2);
}

uint64_t sub_145c1af50(struct s_144e25a70_0 *a1, int32_t a2)
{
    uint64_t v1, v3;
    struct s_140f458b0_0 *v2;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == -1) {
        v1 = 0;
    } else {
        v2 = (struct s_140f458b0_0 *)sub_144e25a70(a1, (uint32_t)a2);
        v3 = sub_144e25cf0(v2, (uint32_t)a2);
        if ((uint16_t)v3 == 0xffff) {
            v1 = 0;
        } else {
            local_28 = 0;
            local_38 = 0;
            v1 = sub_140f458b0(v2, (uint16_t)v3, 0xffffffff00000000, 0, &local_38, 0, 0, &local_28, 0);
        }
    }
    return v1;
}

void sub_145c1afd0(struct s_145c1afd0_0 *a1, struct s_145c1afd0_1 *a2)
{
    uint128_t xmm12;
    struct s_145c1afd0_0 *v1;
    struct s_145c1afd0_32 *v2;
    struct s_145c1afd0_33 *v3;
    struct s_145c1afd0_34 *v4, *v7, *v33, *v46;
    uint128_t v5, v6, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v65, v66, v67, v71, v72, v78, v79, v80, v81, v82, v83;
    struct s_145c1afd0_35 *v8;
    uint64_t v10, v14, v59, v60, v62, v68, v69, v70, v75, v76, v77;
    float v13, v61, v64, v73, v74;
    uint32_t v37;
    void *v48, *v63;
    uint128_t local_108;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((a2->f0x154_8 & 1) == 0) {
        v1 = a1;
    } else {
        v2 = (struct s_145c1afd0_32 *)a2->f0x48_64;
        if (v2 == NULL) {
            v1 = a1;
        } else {
            v3 = (struct s_145c1afd0_33 *)sub_144e34260(v2->f0x9c_32);
            if (v3 == NULL) {
                v1 = (struct s_145c1afd0_0 *)__clobbered_rcx;
            } else {
                v3->f0x65_8 = v3->f0x65_8 | 0x80;
                v1 = (struct s_145c1afd0_0 *)__clobbered_rcx;
            }
        }
    }
    if ((uint8_t)sub_144da4370(((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x0_64 + 12)) != 0) {
        v4 = (struct s_145c1afd0_34 *)a1->f0x10_64;
        v5 = *(uint128_t *)((void *)v4 + 80);
        sub_144e40a00(sub_144db7a10(v4->f0x9c_32), &local_98);
        v6 = v_fmul32x4(v5, local_98);
        v7 = (struct s_145c1afd0_34 *)a1->f0x10_64;
        v8 = (struct s_145c1afd0_35 *)sub_144eb3750(v7->f0x9c_32);
        if (v8 != NULL) {
            if ((uint8_t)sub_144e52850(v8->f0x9c_32) != 0) {
                if ((uint8_t)sub_14510c600() != 0) goto L_b5;
                v7 = (struct s_145c1afd0_34 *)a1->f0x10_64;
            }
        }
        v9 = *(uint128_t *)((void *)v7 + 64);
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        v15 = (uint128_t)as_u32(v13 * -0.85f);
        v16 = *(uint128_t *)((void *)v7 + 96);
        *(uint64_u *)&g_146df5b88 = v14;
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = (uint128_t)as_u32(v13 * 0.3f);
        v22 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = (uint128_t)as_u32(v13 * -0.6f);
        v27 = *(uint128_t *)((void *)v7 + 80);
        local_b8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_fmul32x4(v16, v_shuffle32x4(v21, v21, 0, 0, 0, 0)), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v5));
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fff), 6.103702e-6f, -0.1f) * v13);
        local_a8 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v9, v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)));
        sub_14444b900(a2, &local_b8, &local_a8);
    }
L_b5:
    sub_145c1b5a0(a1->f0x10_64, a1, a2);
    if (*(uint8_t *)(a1->f0x0_64 + 28) == 1) {
        v33 = (struct s_145c1afd0_34 *)a1->f0x10_64;
        v34 = *(uint128_t *)((void *)v33 + 64);
        v35 = *(uint128_t *)((void *)v33 + 80);
        v36 = *(uint128_t *)((void *)v33 + 96);
        v37 = *(uint32_u *)(a1->f0x8_64 + 48);
        sub_144e40a00(sub_144db7a10(v33->f0x9c_32), &local_c8);
        v38 = local_c8;
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fcmp_olt32x4(0, v41);
        v44 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42);
        v45 = v43 & v_fmul32x4(v44, v38);
        local_c8 = v45;
        v46 = (struct s_145c1afd0_34 *)a1->f0x10_64;
        sub_14074b810(VCALL(v46, 21)(v46, v43, v42, v44), local_d8, v37);
        v47 = *(uint128_t *)local_d8;
        v48 = (void *)a2->f0x8_64;
        v49 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v50 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v51 = v_fmuladd32x4(v50, u128(0x8000000080000000, 0x800000003f800000), v_fmul32x4(v49, u128(0xbf800000, 0x0)));
        v52 = v_fadd32x4(v51, v51);
        v53 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
        v54 = *(uint32_u *)&local_d8[12];
        v55 = v_fadd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 0, 0, 0, 0), 0xbf80000000000000), v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v53, v49)));
        v56 = (uint32_t)v55;
        v57 = v_fmuladd32x4(v35, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v34, v_shuffle32x4(v56, v56, 0, 0, 0, 0)));
        v58 = VCALL(v48, 6)(v48, local_d8, v57, v53);
        v59 = *(uint64_u *)&g_146df5b88;
        v60 = (uint64_t)(uint32_t)v59 * 0x5cdcfaa7 + (v59 >> 32);
        v61 = f32_fma((float)(int32_t)((uint32_t)v60 & 0x7fff), 3.0518481e-6f, 2.5f);
        v62 = (uint64_t)(uint32_t)v60 * 0x5cdcfaa7 + (v60 >> 32);
        *(uint64_u *)&g_146df5b88 = v62;
        v63 = (void *)a2->f0x8_64;
        v64 = f32_fma(1.5259255e-5f, (float)(int32_t)((uint32_t)v62 & 0x7fff), 0.5f);
        v65 = (uint128_t)as_u32(v61 * as_f32((uint32_t)v58));
        v66 = (uint128_t)as_u32(v64 * as_f32((uint32_t)v58));
        VCALL(v63, 9)(v63, &local_108, insert128(0x364cce5a, as_u32(v61), 0, 32), insert128(xmm12, as_u32(v64), 0, 32));
        v67 = local_108;
        v68 = *(uint64_u *)&g_146df5b88;
        local_e8 = v_fmuladd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v57), v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v45, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
        v69 = (uint64_t)(uint32_t)v68 * 0x5cdcfaa7 + (v68 >> 32);
        v70 = *(uint64_u *)&g_14ab4e7c0;
        *(uint64_u *)&g_146df5b88 = v69;
        v71 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
        v74 = as_f32(rsqrtss(as_u32(v73)));
        v75 = (uint64_t)(uint32_t)v70 * 0x5cdcfaa7 + (v70 >> 32);
        v76 = (uint64_t)(uint32_t)v75 * 0x5cdcfaa7 + (v75 >> 32);
        v77 = (uint64_t)(uint32_t)v76 * 0x5cdcfaa7 + (v76 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v77;
        v78 = (uint128_t)as_u32(f32_fma(1.5259255e-5f, (float)(int32_t)((uint32_t)v69 & 0x7fff), 0.2f) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v73) & as_u32(f32_fma(f32_fma(v74 * v74 * v73, -0.5f, 0.5f), v74, v74) * v73)));
        v79 = v_shuffle32x4(v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v75, (uint32_t)v76, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3480000034800000, 0x3480000034800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), insert128(0x34800000, as_u32(f32_fma((float)(int32_t)((uint32_t)v77 & 0x7fffff), 2.3841858e-7f, -1.0f)), 0, 32), 0, 1, 4, 3);
        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = rsqrtps(v82);
        sub_14196df30(a2, &local_e8);
        local_108 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v82), v_fmul32x4(v79, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83)), 0x3f800000), v_shuffle32x4(v78, v78, 0, 0, 0, 0));
        sub_144e43930(a2, &local_f0);
        sub_1417081a0(a2, local_f0, &local_108);
    }
    return;
}

void sub_145c1b5a0(struct s_145c1b5a0_0 *a1, struct s_145c1b5a0_1 *a2, void *a3)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    uint32_t v3, v5, v6;
    struct s_145c1b5a0_32 *v4;
    uint8_t local_60[32];
    uint8_t local_40[32];

    if (a2 != NULL) {
        v1 = a1->f0x30_8;
        v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
        if (v2 != NULL) {
            v3 = a2->f0x60_32;
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
            v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            *(ptr_u *)local_60 = a2;
            *(uint32_u *)&local_60[8] = v3;
            *(ptr_u *)&local_60[16] = a3;
            *(ptr_u *)local_40 = local_60;
            *(ptr_u *)&local_40[8] = (void *)sub_145bebba0;
            *(uint32_u *)&local_60[24] = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
            *(ptr_u *)&local_40[16] = (void *)sub_145ec2480;
            *(uint32_u *)&local_60[28] = 0;
            *(ptr_u *)&local_40[24] = (void *)sub_145955790;
            sub_1407e3090(v2, a1, 0x87c4912b, local_40);
        }
    }
    return;
}
