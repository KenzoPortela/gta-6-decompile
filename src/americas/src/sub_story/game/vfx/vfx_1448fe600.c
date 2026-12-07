#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1448fe600.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/network/network_141191710.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1448fe600(struct s_1402a36e0_0 *a1, struct s_1448fe600_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1448fe710_0 *v1;
    uint32_t v2;
    uint64_t local_10;

    v1 = (struct s_1448fe710_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1402a3650(a1, a3, v2, &local_10) != 0) {
            sub_1448fe710(v1, local_10);
        }
    }
    return;
}

void sub_1448fe640(struct s_1448fe710_1 *a1, struct s_1448fe640_1 *a2)
{
    struct s_1448fe710_0 *v1;

    v1 = (struct s_1448fe710_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_1448fe710(v1, a1); return;
}

void sub_1448fe660(struct s_1448fe660_0 *a1, struct s_1448fe660_1 *a2, uint32_t a3)
{
    struct s_1448fe660_32 *v1;

    v1 = (struct s_1448fe660_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_141191710(a1->f0x10_64, a3, v1->f0x130_64); return;
}

void sub_1448fe680(struct s_144dc9cb0_0 *a1, struct s_1448fe680_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1448fe700_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1448fe700_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0) {
            sub_1448fe700(v1, local_c);
        }
    }
    return;
}

uint64_t sub_1448fe6c0(void *a1, struct s_1448fe6c0_1 *a2)
{
    struct s_1448fe700_0 *v1;

    v1 = (struct s_1448fe700_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return   (uint64_t)a1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1448fe700)(v1, *(uint32_u *)a1);
}

void sub_1448fe6e0(struct s_1448fe6e0_0 *a1, struct s_1448fe6e0_1 *a2, uint32_t a3)
{
    struct s_1448fe6e0_32 *v1;

    v1 = (struct s_1448fe6e0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x148_32); return;
}

void sub_1448fe700(struct s_1448fe700_0 *a1, float a2)
{
    a1->f0x148_32 = as_u32(a2);
    return;
}

void sub_1448fe710(struct s_1448fe710_0 *a1, struct s_1448fe710_1 *a2)
{
    uint32_t v1, v3;
    struct s_1448fe710_1 *v2;

    if (a1->f0x20_64 == 0) {
        return;
    }
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    v2 = (struct s_1448fe710_1 *)a1->f0x130_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    if (__builtin_expect(!!(a1->f0x130_64 != (uint64_t)a2), 1)) {
        a1->f0x130_64 = (uint64_t)a2;
        sub_1448fe780(a1); return;
    }
    return;
}

uint64_t sub_1448fe780(struct s_1448fe780_0 *a1)
{
    struct s_1448fe780_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v23, v32, v41, v67;
    uint128_t v5, v6, v12, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v39, v40, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63;
    struct s_144f62a80_2 *v9;
    void *v10, *v11, *v31, *v33, *v34, *v35, *v36, *v68;
    struct class_146696f80 *v13;
    uint32_t v14, v16, v38, v64, v66;
    struct s_1448fe780_35 *v15;
    struct s_1448fe780_36 *v30;
    struct s_1448fe780_38 *v37;
    struct s_1448fe780_37 *v65;
    uint64_t local_3d18;
    uint8_t local_3d10[12];
    uint8_t local_3d00[20];
    uint8_t local_3ce8[64];
    uint8_t local_3ca8[64];
    uint8_t local_3c68[16];
    uint8_t local_3c58[16];
    uint8_t local_3c48[15192];

    __chkstk();
    v1 = (struct s_1448fe780_32 *)a1->f0x130_64;
    if (v1->f0x20_16 == 0) {
        return (uint64_t)v1;
    }
    if (a1->f0xa8_64 == 0) {
        return (uint64_t)v1;
    }
    *(ptr_u *)&local_3ca8[24] = (void *)a1 + 136;
    *(ptr_u *)&local_3ca8[16] = (void *)a1 + 256;
    v2 = 72;
    v3 = 0;
    do {
        v4 = v1->f0x18_64 + v2;
        v5 = *(uint128_t *)(v4 - 72);
        v6 = *(uint128_t *)(v4 - 56);
        *(v256_u *)&local_3ca8[32] = *(v256_u *)(v4 - 40);
        if (a1->f0xa8_64 == 0) goto continue_b23;
        v7 = *(uint64_u *)(v4 - 8);
        v8 = *(uint64_u *)v4;
        *(uint64_u *)&local_3c48[15184] = 0;
        v9 = (struct s_144f62a80_2 *)sub_14037bcb0(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152));
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(local_3c48, *(uint64_u *)(v10 + ((uint64_t)*(uint8_t *)(v10 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32, v9, 0);
        v11 = *(ptr_u *)&local_3c48[15184];
        VCALL(v11, 7)(v11, local_3d10, v7);
        if (__builtin_expect(!!(*(uint64_u *)local_3d10 == 0), 1)) {
            v12 = 0;
        } else if ((int16_t)sub_1451e8ce0(local_3d10) < 0) {
            v12 = 0;
        } else {
            v13 = *(ptr_u *)local_3d10;
            v14 = *(uint32_u *)&local_3d10[8];
            local_3d18 = v8;
            sub_1451e9330(v13, v14, local_3d00, 0);
            v15 = *(ptr_u *)local_3d00;
            v16 = *(uint32_u *)&local_3d00[16];
            sub_14536b740(v15, *(uint64_u *)&local_3d00[8], local_3ce8);
            v17 = *(uint128_t *)local_3ce8;
            v18 = *(uint128_t *)&local_3ce8[16];
            v19 = *(uint128_t *)&local_3ce8[32];
            v20 = *(uint128_t *)&local_3ce8[48];
            if (v16 == (uint32_t)sub_144e05fa0(v15->f0x8_64)) {
                v21 = u128(0x3f80000000000000, 0x0);
                v22 = 0;
            } else {
                v23 = VCALL(v15, 30)(v15, v16);
                VCALL(v15, 33)(v15, (uint32_t)v23, local_3ce8);
                v21 = *(uint128_t *)local_3ce8;
                v22 = *(uint128_t *)&local_3ce8[16];
            }
            v24 = (uint32_t)v6;
            v25 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v19, v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v18, v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v17, v20)));
            v26 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v27 = v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7));
            v28 = v_fmuladd32x4(v27, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v26, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
            v29 = v_fadd32x4(v28, v28);
            v8 = local_3d18;
            v12 = v_fadd32x4(v_fmuladd32x4(v29, v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_fadd32x4(v25, v22)), v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v26)));
        }
        v30 = (struct s_1448fe780_36 *)a1->f0x20_64;
        if (__builtin_expect(!!(v30->f0x50_8 == 1), 0)) {
            local_3d18 = v8;
            *(ptr_u *)local_3ce8 = v11;
            *(uint32_u *)&local_3ce8[8] = 0;
            sub_140193ed0(local_3ce8, local_3ca8);
            if (__builtin_expect(!!(*(uint64_u *)local_3d10 == 0), 0)) {
                v8 = local_3d18;
            } else if ((int16_t)sub_1451e8ce0(local_3d10) < 0) {
                v8 = local_3d18;
            } else {
                sub_1401a1510(*(uint64_u *)local_3d10, *(uint32_u *)&local_3d10[8], local_3ce8);
                sub_1401a1510(*(uint64_u *)local_3ca8, *(uint32_u *)&local_3ca8[8], local_3d00);
                if (*(uint32_u *)local_3ce8 != *(uint32_u *)local_3d00) {
                    v31 = *(ptr_u *)local_3d10;
                    v32 = VCALL(v31, 49)(v31, *(uint32_u *)&local_3d10[8]);
                    if ((uint8_t)v32 != 255) {
                        v33 = *(ptr_u *)local_3d10;
                        VCALL(v33, 9)(v33, local_3ce8, (uint32_t)v32);
                        v34 = *(ptr_u *)&local_3ce8[8];
                        if (v34 != NULL) {
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v34, 51))(v34, *(uint8_t *)&local_3ce8[16])   == 1) {
                                v8 = local_3d18;
                                goto L_b15;
                            }
                            v35 = *(ptr_u *)&local_3ce8[8];
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v35, 51))(v35, *(uint8_t *)&local_3ce8[16])   == 0) {
                                v8 = local_3d18;
                                goto L_b15;
                            }
                            v36 = *(ptr_u *)&local_3ce8[8];
                            sub_14505efe0(local_3ce8, local_3c68, (uint32_t)(VCALL(v36, 50)(v36, *(uint8_t *)&local_3ce8[16])   - 1));
                            sub_14505ef20(local_3c68, local_3c58);
                            sub_140193ed0(local_3c58, local_3d00);
                            *(uint128_t *)local_3ca8 = *(uint128_u *)local_3d00;
                        }
                    }
                    sub_1451e9330(*(uint64_u *)local_3ca8, *(uint32_u *)&local_3ca8[8], local_3d00, 0);
                    v37 = *(ptr_u *)local_3d00;
                    v38 = *(uint32_u *)&local_3d00[16];
                    if (__builtin_expect(!!(v38 == (uint32_t)sub_144e05fa0(v37->f0x8_64)), 0)) {
                        v39 = 0;
                        v40 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v41 = VCALL(v37, 30)(v37, v38);
                        VCALL(v37, 33)(v37, (uint32_t)v41, local_3ce8);
                        v39 = *(uint128_t *)&local_3ce8[16];
                        v40 = *(uint128_t *)local_3ce8;
                        v37 = *(ptr_u *)local_3d00;
                    }
                    v42 = v_fsub32x4(v12, v39);
                    v8 = local_3d18;
                    v43 = v_shuffle32x4(v40 ^ u128(0x8000000080000000, 0x8000000080000000), v40, 0, 1, 2, 7);
                    v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
                    v45 = v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7));
                    v46 = v_fmuladd32x4(v45, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v44, v_shuffle32x4(v42, v42, 2, 0, 5, 7)));
                    v47 = v_fadd32x4(v46, v46);
                    sub_14536b740(v37, *(uint64_u *)&local_3d00[8], local_3ce8);
                    v48 = *(uint128_t *)&local_3ce8[16];
                    v49 = *(uint128_t *)local_3ce8;
                    v50 = *(uint128_t *)&local_3ce8[32];
                    v51 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
                    v52 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
                    v53 = v_fadd32x4(v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v44)), v_fmuladd32x4(v47, v_shuffle32x4(v40, v40, 3, 3, 7, 7), v_fsub32x4(v42, *(uint128_u *)&local_3ce8[48])));
                    v54 = (uint32_t)v53;
                    v55 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v49, v50, 2, 6, 3, 7), v_shuffle32x4(v48, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v51, v52, 2, 6, 3, 7), v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v51, v52, 0, 4, 1, 5))));
                    v56 = v30->f0x54_32;
                    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                    v58 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v60 = (uint128_t)as_u32(as_f32((uint32_t)v57) * as_f32((uint32_t)v57));
                    v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v62 = rsqrtps(v61);
                    v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v55);
                    sub_1451e9320(*(uint64_u *)&local_3d00[8], local_3ce8);
                    v6 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v61), v_fmul32x4(v63, v57), v_select32x4(v_fcmp_olt32x4(v61, 0), v_fmul32x4(0, v63), v55));
                    v7 = *(uint64_u *)local_3ce8;
                } else {
                    v8 = local_3d18;
                }
            }
        }
    L_b15:
        v64 = a1->f0x16c_32;
        if (((uint8_t)v64 & 1) != 0) {
            v65 = (struct s_1448fe780_37 *)sub_1401377e0(*(uint64_u *)&local_3ca8[24], 80);
            if (v65 != NULL) {
                v65->f0x40_64 = 0xffffffff00000000;
                v65->f0x48_64 = 0;
            }
            v66 = ((uint64_t)v65 - a1->f0x98_64) / a1->f0xb0_64;
            v67 = a1->f0xc8_64 + ((uint64_t)(v66 >> 5) << 2);
            *(uint32_u *)v67 = *(uint32_u *)v67 | ((uint32_t)1 << ((uint8_t)v66 & 0x1f));
            *(uint128_t *)v65 = v5;
            *(uint128_t *)((void *)v65 + 16) = v6;
            *(v256_u *)((void *)v65 + 32) = *(v256_u *)&local_3ca8[32];
            v65->f0x48_64 = v8;
            v65->f0x40_64 = v7;
        } else {
            *(uint128_t *)((void *)a1 + 224) = v5;
            *(uint128_t *)((void *)a1 + 240) = v6;
            *(v256_u *)*(uint64_u *)&local_3ca8[16] = *(v256_u *)&local_3ca8[32];
            a1->f0x120_64 = v7;
            a1->f0x16c_32 = v64 | 1;
            a1->f0x128_64 = v8;
        }
        v68 = *(ptr_u *)&local_3c48[15184];
        if (v68 != NULL) {
            VCALL(v68, 0)(v68, 0);
        }
        v1 = (struct s_1448fe780_32 *)a1->f0x130_64;
    continue_b23:
        v3 = v3 + 1;
        v2 = v2 + 80;
    } while (v3 < v1->f0x20_16);
    return (uint64_t)v1;
}
