#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dd180.h"
#include "americas/src/sub_story/game/physics/physics_1401dd400.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_1402ef3f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/audio/audio_1417a9130.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/peds/peds_1451b1da0.h"
#include "americas/src/sub_story/game/peds/peds_1451b2060.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/task/ai_1453bc230.h"

int32_t sub_14509a740(void *a1, struct s_14509a740_1 *a2, struct s_14509a740_2 *a3, struct s_144eb5520_2 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v5;

    v1 = a6;
    v2 = a5;
    if (a4 == NULL) {
        a4 = (struct s_144eb5520_2 *)sub_1451b69f0(*(uint64_u *)&g_14a9e88c0, a2->f0x14_32, a3->f0x14_32);
        if (a4 == NULL) {
            return (uint64_t)v2;
        }
    }
    v3 = sub_144eb5520(a1, a2, a3);
    v4 = sub_144eb5520(a1, a3, a4);
    if (v3 == 0 || v4 == 0) {
        return (uint64_t)v2;
    }
    v5 = sub_14509a7f0(a1, a2, a3, a4, v3, v4, v2, v1);
    return v5;
}

int32_t sub_14509a7f0(void *a1, struct s_1401dd180_1 *a2, struct s_14509a7f0_2 *a3, struct s_14509a7f0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v8, v9;
    int32_t v3;
    uint32_t v4, v12, v14;
    uint64_t v5, v11;
    struct s_14509a7f0_32 *v6;
    struct s_14509a7f0_33 *v7;
    bool v10;
    int8_t v13;
    uint128_t local_28;

    v1 = a8;
    v2 = a7;
    v3 = a3->f0xc_32;
    if (((uint8_t)v3 & 2) != 0) {
        v4 = a4->f0x14_32;
        local_28 = *(uint128_u *)a4;
        v5 = sub_1401dd400(a1, a2, a3, &local_28, v4, v2, v1);
    } else if (((uint8_t)v3 & 4) != 0) {
        v5 = sub_1401dd180(a1, a2, a3, a4, v2, v1);
    } else if (((uint32_t)v3 & 0x80000010) == 16) {
        v5 = sub_14509ae50(a1, a2, a3, a4, v2);
    } else if (v3 < 0) {
        v5 = sub_14509ad20(a1, a2, a3, a4, v2, v1);
    } else {
        v6 = (struct s_14509a7f0_32 *)a6;
        v7 = (struct s_14509a7f0_33 *)a5;
        v8 = v6->f0x1b_8;
        v9 = v7->f0x1b_8;
        v10 = v9 < v8;
        if (v9 > v8) {
            v11 = sub_1451b2060(a1, v7, v6);
            v12 = (v11 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v11 & 1) + v2);
        } else if (v10) {
            v12 = (uint8_t)(v2 - ((uint8_t)sub_1451b1da0(a1, v7, v6) & 1));
        } else {
            v12 = v2;
        }
        if (v1 == 0) {
            v5 = v12;
        } else {
            v13 = v7->f0x1b_8 - 1;
            v14 = (int8_t)v12 >= v13 ? (uint32_t)(uint8_t)v13 : (uint32_t)(uint8_t)v12;
            v5 = (int8_t)v14 > 0 ? v14 : 0;
        }
    }
    return v5;
}

void sub_14509a8f0(struct s_14509a8f0_0 *a1, int32_t a2, int32_t a3, uint64_t a4, uint32_t a5)
{
    void *r15;
    void *rbp;
    uint64_t v1, v2, v4, v6, v7, v17, v18, v20, v23, v25, v32, v39, v41, v46;
    int64_t v3, v15, v19;
    void *v5, *v8, *v21, *v24, *v38, *v40, *v42, *v43;
    uint32_t v9, v10, v13, v14, v16, v22, v31, v35, v44;
    struct s_14509a8f0_34 *v11;
    struct s_14509a8f0_35 *v12;
    struct s_14509a8f0_32 *v26;
    struct s_14509a8f0_38 *v27;
    uint8_t v28, v45;
    int8_t v29, v30;
    struct s_14509a8f0_33 *v33;
    uint16_t v34;
    bool v36, v37;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    local_70 = a4;
    if (a2 >= a3) {
        return;
    }
    v1 = a2;
    local_b0 = (uint64_t)a1;
    local_a8 = v1;
    *(uint64_u *)local_78 = (uint32_t)a2;
    local_68 = (uint32_t)(a2 - 1);
    local_98 = (uint64_t)a1 + (v1 << 3) + 6;
    local_60 = v1 - a3;
    v2 = 0;
    for (;;) {
        if (((v2 != 0) | (local_70 == 0)) == 0) {
            v3 = local_a8 + 1;
            v4 = sub_144eb6c10(a1);
            v5 = (void *)local_b0;
            if (v3 >= (int32_t)v4) break;
            v6 = local_a8;
            r15 = *(ptr_u *)&g_14a9e88c0;
            v7 = v6 << 3;
            v8 = v5 + v7;
            v9 = *(uint32_u *)v8;
            v10 = *(uint32_u *)(v8 + 8);
            v11 = (struct s_14509a8f0_34 *)sub_1451b68d0(r15, v9, v10);
            *(uint32_u *)local_a0 = v10;
            v12 = (struct s_14509a8f0_35 *)sub_1451b69f0(r15, v9, v10);
            if (v11 == NULL) {
                v13 = 0xffffffff;
            } else {
                v13 = v11->f0x14_32;
            }
            if (v12 == NULL) {
                v14 = 0xffffffff;
            } else {
                v14 = v12->f0x14_32;
            }
            a1 = (struct s_14509a8f0_0 *)local_b0;
            if (*(int32_u *)local_78 >= 1) {
                v13 = *(uint32_u *)((void *)a1 + v7 - 8);
            }
            v15 = v6 + 2;
            if (v15 < (int32_t)sub_144eb6c10(a1)) {
                v14 = *(uint32_u *)((void *)a1 + v7 + 16);
            }
            v16 = *(uint32_u *)local_a0;
            local_58 = *(uint128_t *)local_70;
            *(uint8_t *)((void *)a1 + v7 + 6) = (uint8_t)sub_140ec6200(r15, v13, v9, v16, v14, &local_58, 1, 0);
            rbp = (void *)(uint64_t)v9;
        } else {
            v17 = local_a8 + v2;
            if (v17 == 0) {
                a1->f0x6_8 = 0;
            } else {
                v18 = v2 << 3;
                if (*(int16_u *)(local_98 + v18 - 10) < 0) break;
                v19 = local_68 + v2;
                *(uint64_u *)local_a0 = v19;
                v20 = sub_144eb7050(a1, v19);
                v21 = (void *)local_b0;
                local_80 = v20;
                if (v20 == 0) break;
                v22 = *(uint64_u *)local_78 + v2;
                v23 = sub_144eb7050(v21, v22);
                v24 = (void *)local_b0;
                local_88 = v23;
                if (v23 == 0) break;
                v25 = local_98 + v18;
                if (*(uint16_u *)(v25 - 14) == 0xffff) {
                    rbp = NULL;
                } else {
                    rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)(v25 - 8));
                }
                v26 = (struct s_14509a8f0_32 *)sub_14509acd0(v24, v22);
                if (v26 == NULL) {
                    v26 = (struct s_14509a8f0_32 *)sub_1451b67d0(*(uint64_u *)&g_14a9e88c0, *(uint32_u *)(local_80 + 20), *(uint32_u *)(local_88 + 20));
                    if (v26 == NULL) {
                        v27 = (struct s_14509a8f0_38 *)local_b0;
                        *(uint8_t *)((void *)v27 + ((int64_t)(int32_t)v17 << 3) + 6) = (uint8_t)(uint64_t)rbp;
                        v27->f0x120_32 = 0;
                        break;
                    }
                }
                a1 = (struct s_14509a8f0_0 *)local_b0;
                v28 = v26->f0x1b_8;
                r15 = (void *)(((uint64_t)r15 & 0xffffffffffffff00) | v28);
                if (v28 == 0) {
                    v29 = v26->f0x1a_8 - 1;
                    *(uint8_t *)v25 = (int8_t)(uint64_t)rbp >= v29 ? (uint32_t)(uint8_t)v29 : (uint32_t)(uint8_t)(uint64_t)rbp;
                } else {
                    local_8c = (uint32_t)(uint64_t)rbp;
                    v30 = (uint64_t)r15 - 1;
                    *(uint8_t *)v25 = (int8_t)(uint64_t)rbp >= v30 ? (uint32_t)(uint8_t)v30 : (uint32_t)(uint8_t)(uint64_t)rbp;
                    a1->f0x120_32 = 0;
                    v31 = v26->f0x4_32;
                    v32 = (uint64_t)v31 & 0xffff;
                    if (v32 == 0xffff || (uint32_t)v32 > 4799) break;
                    rbp = *(ptr_u *)&g_14a9e88c0;
                    v33 = *(ptr_u *)(rbp + (v32 << 3) + 3120);
                    if (v33 == NULL) break;
                    v34 = v33->f0x8_16;
                    v35 = v31 >> 16;
                    v36 = v34 != 0;
                    v37 = v33->f0x48_16 != 0;
                    if (v35 >= v34) break;
                    if ((v36 | v37) == 0) break;
                    v38 = (void *)v33->f0x0_64;
                    if (v38 == NULL) break;
                    v39 = sub_14509acd0(a1, *(uint64_u *)local_a0);
                    a1 = (struct s_14509a8f0_0 *)local_b0;
                    if (v39 == 0) break;
                    if (v28 != 1) {
                        v40 = v38 + (uint64_t)v35 * 52;
                        v41 = sub_144eb5580(rbp, local_80, local_88, v40, v39, v26, (uint8_t)local_8c, 1, a5);
                        a1 = (struct s_14509a8f0_0 *)local_b0;
                    } else {
                        v41 = 0;
                    }
                    v42 = (void *)local_98;
                    a1->f0x120_32 = 0;
                    v43 = v42 + v18;
                    v44 = *(uint16_u *)(v43 - 6) == 0xffff ? 0 : (uint32_t)(uint8_t)v41;
                    if ((int8_t)v44 < v30) {
                        v45 = v44;
                    } else {
                        v45 = v30;
                    }
                    *(uint8_t *)v43 = v45;
                }
            }
        }
        v46 = local_60;
        v2 = v2 + 1;
        a1->f0x120_32 = 0;
        if (v46 + v2 == 0) break;
    }
    return;
}

void *sub_14509acd0(void *a1, int32_t a2)
{
    void *v1;
    uint16_t v2;
    struct s_14509acd0_32 *v3;
    uint32_t v4;

    v1 = a1 + ((int64_t)a2 << 3);
    v2 = *(uint16_u *)v1;
    if (v2 <= 4799) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v2 << 3) + 3120);
        if (v3 != NULL) {
            v4 = *(int16_u *)(v1 + 4);
            if (v3->f0x18_16 > v4) {
                return (void *)(((uint64_t)v4 << 5) + v3->f0x10_64);
            }
        }
    }
    return NULL;
}

int32_t sub_14509ad20(void *a1, struct s_14509ad20_1 *a2, struct s_14509ad20_2 *a3, struct s_14509ad20_3 *a4, uint8_t a5, uint8_t a6)
{
    uint64_t rsi;
    int8_t v1, v12;
    uint32_t v2, v11;
    struct s_14509ad20_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_88;
    uint8_t local_70[64];

    v1 = a5;
    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)v1;
    if ((int32_t)a3->f0xc_32 > -1) {
        return v2;
    }
    v3 = (struct s_14509ad20_32 *)sub_144eb5520(a1, a2, a3);
    if (v3 == NULL) {
        return v2;
    }
    *(uint32_u *)local_70 = 0xffffffff;
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0x3f1eb852;
    *(v256_u *)&local_70[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_70[4] = a2->f0x14_32;
    *(uint32_u *)&local_70[8] = a3->f0x14_32;
    *(uint32_u *)&local_70[12] = a4->f0x14_32;
    if ((uint32_t)sub_144eb58a0(a1, local_70) != 1) {
        sub_144eb5a10(a1, &local_88, a2, a3);
        v4 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        v10 = v_fmul32x4(v_shuffle32x4(v9, v9, 1, 0, 6, 7), local_88);
        if (as_f32((uint32_t)v10) > as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3))) {
            return 0;
        }
        v11 = (uint8_t)(v3->f0x1b_8 - 1);
    } else {
        if (a6 == 0) {
            return v2;
        }
        v12 = v3->f0x1b_8 - 1;
        v11 = v1 < v12 ? (uint32_t)(uint8_t)v1 : (uint32_t)(uint8_t)v12;
    }
    return (int8_t)v11 > 0 ? v11 : 0;
}

int32_t sub_14509ae50(void *a1, struct s_14509ae50_1 *a2, struct s_14509ae50_2 *a3, struct s_144eb5520_2 *a4, uint8_t a5)
{
    uint64_t rdi;
    uint64_t rbp;
    int8_t v1, v70, v79;
    uint32_t v2, v5, v9, v11, v13, v14, v17, v19, v23, v24, v31, v32, v34, v35, v36, v37, v39, v40, v43,
        v45, v46, v47, v50, v53, v56, v60, v61, v67, v71;
    struct s_14509ae50_32 *v3;
    uint64_t v4, v12, v15, v21, v30, v48, v51, v54, v58;
    struct s_14509ae50_33 *v6;
    int32_t v7, v25, v29, v62, v66;
    struct s_14509ae50_38 *v8;
    void *v10, *v18, *v33, *v41, *v44, *v49, *v55, *v69;
    float v16, v26, v27, v28, v52, v63, v64, v65;
    struct s_14509ae50_39 *v20;
    uint128_t v22, v38, v42, v59, v72, v73, v74, v75, v76, v77, v78;
    struct s_14509ae50_36 *v57;
    struct s_14509ae50_34 *v68;
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = a5;
    v2 = (rdi & 0xffffffffffffff00) | (uint8_t)v1;
    if ((a3->f0xc_32 & 0x80000010) != 16) {
        return v2;
    }
    v3 = (struct s_14509ae50_32 *)sub_144eb5520(a1, a2, a3);
    v4 = sub_144eb5520(a1, a3, a4);
    if (v3 == NULL || v4 == 0) {
        return v2;
    }
    if (v3->f0x1b_8 == 1) {
        return 0;
    }
    v5 = a3->f0x14_32;
    local_d0 = (uint64_t)a1;
    local_e8 = (uint64_t)a4;
    local_d8 = (uint64_t)v3;
    v6 = (struct s_14509ae50_33 *)sub_144f4a800(v5);
    if (v6 != NULL) {
        v7 = v6->f0x4_32;
        if (v7 < 1) goto L_b14;
        v8 = (struct s_14509ae50_38 *)local_e8;
        v9 = a2->f0x14_32;
        v10 = (void *)v6 + 8;
        *(uint64_u *)local_f0 = v7;
        local_dc = v1;
        v11 = v8->f0x14_32;
        local_f4 = v9;
        local_e0 = v11;
        v12 = 0;
        v13 = v9;
        v14 = v11;
        v15 = v7;
        v16 = 3.4028235e38f;
        v17 = (rbp & 0xffffffffffffff00) | 255;
        do {
            v18 = v10 + v12 * 80;
            if (*(uint32_u *)(v18 + 24) != v13) goto continue_b37;
            v19 = *(uint32_u *)(v18 + 12);
            if (v19 == 0) goto continue_b37;
            v20 = *(ptr_u *)(v18 + 16);
            v21 = (uint64_t)v19 * 176;
            for (;;) {
                if (v20->f0xad_8 == 0 && v20->f0x78_32 == v14) {
                    v22 = sub_144eb63f0(v20);
                    v23 = v20->f0xa8_8;
                    v24 = local_dc;
                    v25 = v23 - v24;
                    v26 = as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v27 = f32_max_x86(v26, as_f32((uint32_t)v22));
                    if (v23 == v24) {
                        v28 = v27;
                    } else {
                        v29 = v24 - v23;
                        v28 = v27 + (float)(v29 < 0 ? v25 : v29);
                    }
                    v14 = local_e0;
                    v15 = *(uint64_u *)local_f0;
                    v13 = local_f4;
                    v17 = v16 > v28 ? (uint32_t)*(uint8_t *)(v18 + 70) : (uint32_t)(uint8_t)v17;
                    v2 = ((uint64_t)v10 & 0xffffffffffffff00) | a5;
                    v16 = f32_min_x86(v28, v16);
                }
                v20 = (void *)v20 + 176;
                v30 = v21 - 176;
                if (v21 == 176) break;
                v21 = v30;
            }
        continue_b37:
            v12 = v12 + 1;
        } while (v12 < v15);
    } else {
        v31 = *(uint32_u *)&g_14a1e78d0;
        if (v31 == 0) goto L_b14;
        v32 = a3->f0x14_32;
        v33 = *(ptr_u *)&g_14a1e78d8;
        v34 = v31 - 1;
        v35 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
        v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
        v37 = (v36 >> 16) ^ v36;
        v38 = (uint8_t)v37 & 0x7f;
        v39 = v37 >> 7;
        for (;;) {
            v40 = v39 & v34;
            v41 = v33 + (uint64_t)v40 * 1552;
            v42 = *(uint128_t *)v41;
            v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v43 != 0) {
                v44 = v41 + 16;
                v45 = (uint16_t)v43;
                do {
                    v46 = ctz32(v45);
                    if (*(uint32_u *)(v44 + v46 * 96) != v32) goto continue_14509afa9;
                    v47 = (v40 << 4) | v46;
                    v48 = v47 != -1 ? (v46 & 0xf) * 96 + ((uint64_t)v33 + (uint64_t)(v47 >> 4) * 1552) + 16 : 0;
                    if (v47 == -1) goto L_b14;
                    v49 = (void *)(v48 + 20);
                    v50 = *(uint32_u *)v49;
                    if (v50 == 0) goto L_b14;
                    *(uint32_u *)local_f0 = v1;
                    v51 = 0;
                    v52 = 3.4028235e38f;
                    v17 = (rbp & 0xffffffffffffff00) | 255;
                    v53 = v50;
                    do {
                        v54 = *(uint64_u *)(v48 + 24) + v51 * 80;
                        v55 = (void *)(v54 + 24);
                        if (*(uint32_u *)v55 != a2->f0x14_32) goto continue_b30;
                        v56 = *(uint32_u *)(v54 + 12);
                        if (v56 == 0) goto continue_b30;
                        v57 = *(ptr_u *)(v54 + 16);
                        v58 = (uint64_t)v56 * 176;
                        do {
                            if (v57->f0x78_32 != *(uint32_u *)(local_e8 + 20)) goto continue_b28;
                            if ((uint8_t)sub_1451c15c0(v57) == 0) {
                                sub_144e2cc80(local_b8);
                                if ((uint8_t)sub_1453bc230(a3->f0x14_32, *(uint32_u *)v55, *(uint8_t *)(v54 + 70), v57, local_b8) == 0) goto continue_b28;
                            }
                            v59 = sub_144eb63f0(v57);
                            v60 = v57->f0xa8_8;
                            v61 = *(uint32_u *)local_f0;
                            v62 = v60 - v61;
                            v63 = as_f32((uint32_t)(v59 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v64 = f32_max_x86(v63, as_f32((uint32_t)v59));
                            if (v60 == v61) {
                                v65 = v64;
                            } else {
                                v66 = v61 - v60;
                                v65 = v64 + (float)(v66 < 0 ? v62 : v66);
                            }
                            v17 = v52 > v65 ? (uint32_t)*(uint8_t *)(v54 + 70) : (uint32_t)(uint8_t)v17;
                            v52 = f32_min_x86(v65, v52);
                        continue_b28:
                            v57 = (void *)v57 + 176;
                            v58 = v58 - 176;
                        } while (v58 != 0);
                        v53 = *(uint32_u *)v49;
                    continue_b30:
                        v51 = v51 + 1;
                    } while (v51 < v53);
                    v2 = (v51 & 0xffffffffffffff00) | a5;
                    goto break_b32;
                continue_14509afa9:
                    v67 = (v45 - 1) & v45;
                    v45 = v67;
                } while (v45 != 0);
            }
            if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) goto L_b14;
            v39 = v40 + 1;
        }
    }
break_b32:
    if ((uint8_t)v17 != 255) {
        return v17;
    }
L_b14:
    v68 = (struct s_14509ae50_34 *)local_e8;
    v69 = (void *)local_d0;
    *(uint32_u *)local_b8 = 0xffffffff;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_b8[24] = 0x3f1eb852;
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b8[4] = a2->f0x14_32;
    *(uint32_u *)&local_b8[8] = a3->f0x14_32;
    *(uint32_u *)&local_b8[12] = v68->f0x14_32;
    if ((uint32_t)sub_144eb58a0(v69, local_b8) == 1) {
        v70 = *(uint8_t *)(local_d8 + 27) - 1;
        v71 = v70 < 0 ? (uint32_t)(uint8_t)v70 : 0;
        return (int8_t)v71 > (int8_t)v2 ? v71 : (uint32_t)(uint8_t)v2;
    }
    sub_144eb5a10(v69, &local_c8, a2, a3);
    v72 = v_fsub32x4(*(uint128_u *)v68, *(uint128_u *)a2);
    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72);
    v78 = v_fmul32x4(v_shuffle32x4(v77, v77, 1, 0, 6, 7), local_c8);
    if (as_f32((uint32_t)v78) > as_f32((uint32_t)v_shuffle32x4(v78, v78, 1, 1, 3, 3))) {
        return 0;
    }
    v79 = *(uint8_t *)(local_d8 + 27) - 1;
    return v79 > 0 ? (uint32_t)(uint8_t)v79 : 0;
}
