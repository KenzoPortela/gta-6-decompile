#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be8ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fc80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1430db2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430db360.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e4460.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/text/text_1458d0870.h"
#include "americas/src/sub_story/game/text/text_1458d08a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2bf90.h"

void sub_141be8ed0(struct s_141be8ed0_0 *a1, uint128_t a2)
{
    int8_t v1;
    struct s_141be8ed0_32 *v2;
    struct s_141be8ed0_35 *v3;
    int32_t v4, v5, v13, v14;
    uint64_t v6, v7, v15, v16;
    int64_t v8, v9, v18, v19;
    uint32_t v10, v20, v21;
    struct s_141be8ed0_33 *v11;
    struct s_141be8ed0_34 *v12;
    void *v17;
    uint8_t local_78[52];
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x98_32 == 0) {
        return;
    }
    sub_141be91c0(a1, a2);
    sub_141be9710(a1);
    v1 = a1->f0x94_16;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_141be91f0(a1) != 0), 0)) {
            sub_1430de530(a1, a1->f0x2e8_32);
            a1->f0x94_8 = a1->f0x94_8 | 1;
        } else if (v1 <= -1) {
            if ((int32_t)a1->f0x43c_32 < 0) {
                a1->f0x43c_32 = *(uint32_u *)&g_14abbef40;
            }
            if (0.0f > a1->f0x320_f32) {
                v2 = (struct s_141be8ed0_32 *)a1->f0x2c8_64;
                if (__builtin_expect(!!(v2 != NULL), 0)) {
                    *(uint64_u *)local_78 = v2->f0x40_64;
                    *(uint64_u *)&local_78[8] = 0xffffffff;
                    *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
                    *(uint64_u *)&local_78[24] = 0;
                    *(uint64_u *)&local_78[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_78[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_78[48] = 0xd6ad822d;
                    sub_14177d5c0(local_78);
                    sub_14177d5c0(local_78);
                    v3 = *(ptr_u *)local_78;
                    v4 = *(uint32_u *)&local_78[8];
                    v5 = v3->f0x1c_32 & 0x7fffffff;
                    if (((v4 >= *(int32_u *)&local_78[16]) & (v4 < v5)) != 0) {
                        v6 = v3->f0x20_64;
                        v7 = (uint64_t)&v3->f0x20_64 + v6;
                        if (((v7 == 0) | (v6 == 1)) == 0) {
                            v8 = (int32_t)(v4 + *(uint32_u *)&local_78[12]);
                            v9 = v8 / (uint32_t)v5;
                            if ((int32_t)v9 != v9) __trap("de");
                            v10 = *(uint32_u *)(v7 + (uint64_t)(uint32_t)(v8 % (uint32_t)v5) * 80 + 72);
                            a1->f0x320_32 = v10;
                            goto L_b6;
                        }
                    }
                }
                v11 = (struct s_141be8ed0_33 *)a1->f0x2d0_64;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    *(uint64_u *)local_78 = v11->f0x40_64;
                    *(uint64_u *)&local_78[8] = 0xffffffff;
                    *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
                    *(uint64_u *)&local_78[24] = 0;
                    *(uint64_u *)&local_78[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_78[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_78[48] = 0xd6ad822d;
                    sub_14177d5c0(local_78);
                    sub_14177d5c0(local_78);
                    v12 = *(ptr_u *)local_78;
                    v13 = *(uint32_u *)&local_78[8];
                    v14 = v12->f0x1c_32 & 0x7fffffff;
                    if (((v13 >= *(int32_u *)&local_78[16]) & (v13 < v14)) != 0) {
                        v15 = v12->f0x20_64;
                        if (v15 != 1) {
                            v16 = v15 + (uint64_t)v12;
                            v17 = (void *)(v16 + 32);
                            if (v16 != -32) {
                                v18 = (int32_t)(v13 + *(uint32_u *)&local_78[12]);
                                v19 = v18 / (uint32_t)v14;
                                if ((int32_t)v19 != v19) __trap("de");
                                v20 = *(uint32_u *)(v17 + (uint64_t)(uint32_t)(v18 % (uint32_t)v14) * 80 + 72);
                                a1->f0x320_32 = v20;
                            }
                        }
                    }
                }
            }
        }
    }
L_b6:
    sub_141be9250(a1, local_78, a1->f0x2e8_32, a1->f0x144_32);
    if (__builtin_expect(!!((a1->f0x94_8 & 1) != 0), 0)) {
        v21 = a1->f0x98_32;
        if (v21 == 2) {
            local_38 = *(uint128_t *)local_78;
            sub_1430e03c0(a1, &local_38);
        } else if (v21 == 1) {
            local_28 = *(uint128_t *)local_78;
            sub_1430df380(a1, &local_28);
        }
    }
    if (__builtin_expect(!!((v_fcmp_ugt32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), *(uint128_u *)local_78) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        sub_141be9570(a1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(((uint8_t)a1->f0x94_16 & 1) == 0));
    }
    a1->f0x2f0_32 = a1->f0x2e8_32;
    *(uint128_t *)((void *)a1 + 672) = *(uint128_t *)local_78;
    return;
}

void sub_141be91c0(struct s_141be91c0_0 *a1, float a2)
{
    float v1;

    a1->f0x2e8_f32 = a2;
    v1 = a1->f0x2ec_f32;
    if (v1 >= 0.0f) {
        a1->f0x2e8_f32 = v1;
    }
    return;
}

int8_t sub_141be91f0(struct s_141be91f0_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;
    float v4;

    if (__builtin_expect(!!((int8_t)a1->f0x94_8 <= -1), 1)) {
        return 0;
    }
    if (a1->f0x9c_32 != 1) {
        return 1;
    }
    v1 = a1->f0x98_32;
    v2 = sub_1407f5c70(v1);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    v3 = ((float (*)(FD_ANYARGS))sub_1430e4460)(a1,   &rax);
    v4 = a1->f0x2e8_f32;
    if (__builtin_expect(!!(as_f32((uint32_t)v3) > v4 || (v1 == 1 && as_f32((uint32_t)v3) >= v4)), 0)) {
        return 0;
    }
    return 1;
}

void sub_141be9250(struct s_141be9250_0 *a1, void *a2, uint128_t a3, uint64_t a4)
{
    uint128_t xmm0;
    uint8_t v1;
    uint128_t v2, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v17, v20, v21, v22, v23;
    uint32_t v3;
    int32_t v8;
    float v16, v18, v19;
    uint8_t local_88[16];

    v1 = a1->f0x94_16;
    if (__builtin_expect(!!((v1 & 1) != 0 && v1 <= -1), 0)) {
        v2 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        *(uint128_t *)local_88 = 0;
        v3 = a1->f0x9c_32;
        if (__builtin_expect(!!(v3 != 1), 0)) {
            if (v3 != 0) {
                v4 = 0;
                v5 = 0;
                v6 = 0;
                v7 = 0;
            } else {
                v8 = a1->f0x438_32;
                if (v8 < 1) {
                    v4 = 0x3f800000;
                } else {
                    v4 = insert128(xmm0, as_u32(f32_min_x86((float)(int64_t)(uint64_t)(uint32_t)sub_1430e28e0(a1->f0x43c_32) / (float)v8, 1.0f)), 0, 32);
                }
                v9 = (uint32_t)v4;
                *(uint128_t *)local_88 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                a4 = (uint32_t)a4;
                v5 = v4;
                v6 = v4;
                v7 = v4;
            }
        } else {
            v10 = *(uint128_t *)((void *)a1 + 768);
            v11 = *(uint128_t *)((void *)a1 + 784);
            v12 = (uint32_t)a3;
            v13 = v_fsub32x4(v11, v10);
            v14 = rcpps(v13);
            v15 = v_fmax_x86_32x4(v13, 0);
            v16 = a1->f0x308_f32;
            v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v_fsub32x4(v10, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10), v11))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = a1->f0x304_f32;
            v19 = a1->f0x30c_f32;
            *(uint128_t *)local_88 = v17;
            if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v15)), 0)) {
                v4 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)v10)), 0, 32) & 0x3f800000;
                *(uint32_u *)local_88 = v4;
            } else {
                v4 = v17;
            }
            if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3))), 0)) {
                v5 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v18), 0, 32) & 0x3f800000;
                *(uint32_u *)&local_88[4] = v5;
            } else {
                v5 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
            }
            if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2))), 1)) {
                v6 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v16), 0, 32) & 0x3f800000;
                *(uint32_u *)&local_88[8] = v6;
            } else {
                v6 = v_shuffle64x2(v17, v17, 1, 2);
            }
            if (!(0.0f >= as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7)))) {
                v7 = v_shuffle32x4(v17, v17, 3, 3, 7, 7);
            } else {
                v7 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v19), 0, 32) & 0x3f800000;
                *(uint32_u *)&local_88[12] = v7;
            }
        }
        if (__builtin_expect(!!((uint32_t)a4 != 0), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)((uint32_t)a4, v4,   &v20);
            *(uint32_u *)local_88 = v20;
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)((uint32_t)a4, v5,   &v21);
            *(uint32_u *)&local_88[4] = v21;
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)((uint32_t)a4, v6,   &v22);
            *(uint32_u *)&local_88[8] = v22;
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)((uint32_t)a4, v7,   &v23);
            *(uint32_u *)&local_88[12] = v23;
        }
        sub_141be9510(a1, local_88);
        v2 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_88, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    *(uint128_t *)a2 = v2;
    return;
}

void sub_141be9510(struct s_141be9510_0 *a1, struct s_141be9510_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x90_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        *(uint128_t *)a2 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)a2, 0, 1, 2, 7);
        v2 = a1->f0x90_32;
    } else {
        if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 0)) {
            a2->f0x0_32 = 0x3f800000;
        }
        if (__builtin_expect(!!(((uint8_t)v1 & 4) != 0), 0)) {
            a2->f0x4_32 = 0x3f800000;
        }
        if (((uint8_t)v1 & 8) != 0) {
            a2->f0x8_32 = 0x3f800000;
            v2 = v1;
        } else {
            v2 = v1;
        }
    }
    if ((v2 & 0x10) != 0) {
        a2->f0xc_32 = 0x3f800000;
    }
    return;
}

void sub_141be9570(struct s_141be9570_0 *a1, uint32_t a2)
{
    struct s_141be9570_32 *v1;
    uint16_t v2;
    uint32_t v3, v4, v6, v8;
    uint64_t v5;
    struct s_141be9570_33 *v7;
    uint32_t local_54;
    uint8_t local_50[32];

    v1 = (struct s_141be9570_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x90_32;
    if (!((v2 >> 10) & 1)) {
        if ((uint8_t)sub_145311e80((void *)a1 + 16) == 0) {
            v3 = v1->f0x9c_32;
            if (sub_144de6230(v3) == 0) goto L_b16;
            v4 = v3;
        } else {
            v5 = sub_144fa4640(a1->f0x38_32);
            v6 = v1->f0x9c_32;
            if (sub_144de6230(v6) == v5) goto L_b16;
            if (v5 != 0) goto L_b11;
            v4 = v6;
        }
        if ((uint8_t)sub_144dd11b0(v4) != 0) {
            if (sub_144de6230(v4) == 0) goto L_b16;
        }
    L_b11:
        if ((!(0.0f > a1->f0x320_f32) & ((uint8_t)a2 ^ 1)) != 0) {
            return;
        }
        if (!((v2 >> 14) & 1)) {
            a1->f0x95_8 = a1->f0x95_8 | 2;
            v7 = *(ptr_u *)&g_147f0aa30;
            v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            local_54 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            *(ptr_u *)local_50 = &local_54;
            *(ptr_u *)&local_50[8] = (void *)sub_1430dcb30;
            *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(17, local_50);
        }
        sub_141ff7a10(a1);
        return;
    }
    sub_141a2fc80(a1);
    sub_141318fa0(sub_144de6230(v1->f0x9c_32), v1, 0, 0, 0, 0);
    sub_141ff7a10(a1); return;
L_b16:
    sub_141a2fc80(a1);
    sub_145d2bf90(a1, v1, (void *)a1 + 192);
    sub_141ff7a10(a1); return;
}

uint64_t sub_141be9710(struct s_141be9710_0 *a1)
{
    uint128_t v1, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v34, v37, v40, v43, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v69, v70, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130;
    float v2, v3, v4;
    uint64_t v5;
    void *v6, *v10;
    struct s_141be9710_32 *v7;
    uint32_t v8, v32, v35, v38, v41, v44, v67, v71;
    struct class_1463cbb20 *v9;
    struct class_14655f2f0 *v11;
    uint8_t v33, v36, v39, v42, v45;
    v256_t v68, v72;
    uint8_t local_1e8[64];
    uint8_t local_1a8[80];
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = *(uint128_u *)((void *)a1 + 332);
    v2 = a1->f0x150_f32;
    v3 = a1->f0x154_f32;
    v4 = a1->f0x158_f32;
    local_158 = v1;
    v5 = sub_141bea330(&local_158);
    if (__builtin_expect(!!((uint8_t)v5 == 0 || (int8_t)a1->f0x94_8 <= -1), 1)) {
        return v5;
    }
    v6 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return v5;
    }
    if (__builtin_expect(!!((uint8_t)sub_145311e80((void *)a1 + 16) == 0), 0)) {
        v7 = NULL;
    } else {
        v7 = (struct s_141be9710_32 *)sub_144fa4640(a1->f0x38_32);
    }
    v8 = a1->f0x98_32;
    if (__builtin_expect(!!(v8 != 1), 0)) {
        if (__builtin_expect(!!(v8 != 2), 0)) {
            return v8;
        }
        if ((a1->f0x91_8 & 2) != 0) {
            v9 = (struct class_1463cbb20 *)a1->f0x258_64;
            if (v9 != NULL) {
                v5 = v9->vt->vf3(v9);
                if ((uint8_t)v5 != 0) {
                    return v5;
                }
            }
        }
        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_1a8 = 0x3f800000;
        *(uint32_u *)&local_1a8[20] = 0x3f800000;
        *(uint32_u *)&local_1a8[40] = 0x3f800000;
        sub_1430db7c0((void *)a1 + 496, local_1a8, 0);
        *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_1e8 = 0x3f800000;
        *(uint32_u *)&local_1e8[20] = 0x3f800000;
        *(uint32_u *)&local_1e8[40] = 0x3f800000;
        v10 = (void *)a1 + 816;
        if ((uint8_t)sub_1430db2a0(v10) == 0) {
            if (a1->f0x2c8_64 != 0) {
                v11 = (struct class_14655f2f0 *)a1->f0x2d0_64;
                if (((v7 == NULL) | (v11 == NULL)) == 0) {
                    *(v256_u *)local_108 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_108 = 0x3f800000;
                    *(uint32_u *)&local_108[20] = 0x3f800000;
                    *(uint32_u *)&local_108[40] = 0x3f800000;
                    sub_1430e1040(local_108, v7, v11, a1->f0x2e8_32);
                    *(v256_u *)local_148 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_148 = 0x3f800000;
                    *(uint32_u *)&local_148[20] = 0x3f800000;
                    *(uint32_u *)&local_148[40] = 0x3f800000;
                    sub_141b93fe0(a1->f0x2c8_64, local_148);
                    v12 = *(uint128_t *)local_108;
                    v13 = *(uint32_u *)local_148;
                    v14 = *(uint128_t *)&local_108[16];
                    v15 = *(uint32_u *)&local_148[4];
                    v16 = *(uint128_t *)&local_108[32];
                    v17 = *(uint32_u *)&local_148[8];
                    v18 = *(uint32_u *)&local_148[36];
                    v19 = *(uint32_u *)&local_148[40];
                    v20 = *(uint32_u *)&local_148[48];
                    v21 = *(uint32_u *)&local_148[24];
                    v22 = v_fmuladd32x4(v12, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_108[48]);
                    v23 = *(uint32_u *)&local_148[16];
                    v24 = *(uint32_u *)&local_148[20];
                    *(uint128_t *)local_1e8 = v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
                    v25 = *(uint32_u *)&local_148[32];
                    *(uint128_t *)&local_1e8[16] = v_fmuladd32x4(v16, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
                    v26 = *(uint32_u *)&local_148[56];
                    v27 = *(uint32_u *)&local_148[52];
                    *(uint128_t *)&local_1e8[32] = v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
                    *(uint128_t *)&local_1e8[48] = v_fmuladd32x4(v16, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v22));
                }
            }
        } else {
            sub_1430db7c0(v10, local_1e8, 0);
        }
        v28 = *(uint128_t *)local_1a8;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v28, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v28, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (v29 = *(uint128_t *)&local_1a8[16], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v29, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v29, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) && (v30 = *(uint128_t *)&local_1a8[32], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v30, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v30, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0)) {
            v31 = *(uint128_t *)&local_1a8[48];
            v32 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v31, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v31, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
            v33 = ~(uint8_t)v32;
            if (__builtin_expect(!!((v33 & 7) == 0), 0)) {
                return ((uint64_t)v32 & 0xffffffffffffff00) | v33;
            }
        }
        v34 = *(uint128_t *)local_1e8;
        v35 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v34, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v34, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
        v36 = ~(uint8_t)v35;
        if ((v36 & 7) != 0) {
            v5 = ((uint64_t)v35 & 0xffffffffffffff00) | v36;
        } else {
            v37 = *(uint128_t *)&local_1e8[16];
            v38 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v37, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v37, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
            v39 = ~(uint8_t)v38;
            if ((v39 & 7) != 0) {
                v5 = ((uint64_t)v38 & 0xffffffffffffff00) | v39;
            } else {
                v40 = *(uint128_t *)&local_1e8[32];
                v41 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v40, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v40, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
                v42 = ~(uint8_t)v41;
                if ((v42 & 7) != 0) {
                    v5 = ((uint64_t)v41 & 0xffffffffffffff00) | v42;
                } else {
                    v43 = *(uint128_t *)&local_1e8[48];
                    v44 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v43, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v43, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
                    v45 = ~(uint8_t)v44;
                    v5 = ((uint64_t)v44 & 0xffffffffffffff00) | v45;
                    if ((v45 & 7) == 0) {
                        return v5;
                    }
                }
            }
        }
        v46 = v_fsub32x4(*(uint128_t *)&local_1a8[48], *(uint128_u *)&local_1e8[48]);
        if (as_f32((uint32_t)v1) >= 0.0f && (v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7), v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) >= as_f32((uint32_t)v1) * as_f32((uint32_t)v1))) {
            v5 = sub_1458d0870(a1);
            return v5;
        }
        if (v2 >= 0.0f) {
            v49 = v_fmul32x4(v46, v46);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) >= v2 * v2) {
                v5 = sub_1458d0870(a1);
                return v5;
            }
        }
        if (!(v3 >= 0.0f) || !(as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2) & 0x7fffffff) >= v3)) {
            if (!(v4 >= 0.0f)) {
                return v5;
            }
            v50 = *(uint128_t *)&local_1a8[16];
            v51 = *(uint128_t *)&local_1e8[16];
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v54 = v_shuffle32x4(v_fmul32x4(v51, v50), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v58 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
            v59 = rsqrtps(v58);
            v60 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v61 = v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v62 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61);
            v63 = rsqrtps(v62);
            v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62);
            v65 = v_fmul32x4(v60, v60);
            v66 = v_fmuladd32x4(v_fmul32x4(v65, v65), v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            if ((v_fcmp_ugt32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), v_select32x4(v60, v_fmuladd32x4(v_fneg32x4(v66), v64, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v66, v64))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return v5;
            }
        }
    } else {
        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_1a8 = 0x3f800000;
        *(uint32_u *)&local_1a8[20] = 0x3f800000;
        *(uint32_u *)&local_1a8[40] = 0x3f800000;
        if (v7 == NULL) {
            sub_1430ddd70(a1, local_1a8);
        } else {
            v67 = (uint32_t)sub_1458d08a0(a1);
            if (__builtin_expect(!!(v67 == -1), 0)) {
                v68 = *(v256_u *)((void *)v7 + 64);
                *(v256_u *)&local_1a8[16] = *(v256_u *)((void *)v7 + 80);
                *(v256_u *)local_1a8 = v68;
                v69 = *(uint128_t *)((void *)v7 + 112);
                v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v69);
            } else {
                VCALL(v7, 29)(v7, v67, local_1a8);
            }
        }
        *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_1e8 = 0x3f800000;
        *(uint32_u *)&local_1e8[20] = 0x3f800000;
        *(uint32_u *)&local_1e8[40] = 0x3f800000;
        v71 = a1->f0xa4_32;
        if (v71 == -1) {
            v72 = *(v256_u *)(v6 + 64);
            *(v256_u *)&local_1e8[16] = *(v256_u *)(v6 + 80);
            *(v256_u *)local_1e8 = v72;
            v73 = *(uint128_t *)(v6 + 112);
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v75 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73);
            v5 = 0x3f800000;
        } else {
            v5 = VCALL(v6, 29)(v6, v71, local_1e8);
            v75 = *(uint128_t *)&local_1e8[48];
        }
        v76 = v_fsub32x4(*(uint128_t *)&local_1a8[48], v75);
        if (__builtin_expect(!!((as_f32((uint32_t)v1) >= 0.0f && (v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7), v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) >= as_f32((uint32_t)v1) * as_f32((uint32_t)v1))) || (v2 >= 0.0f && (v79 = v_fmul32x4(v76, v76), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) >= v2 * v2))), 0)) {
            v5 = sub_1458d0870(a1);
            return v5;
        }
        if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
            if (as_f32((uint32_t)(v_shuffle64x2(v76, v76, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= v3) {
                v5 = sub_1458d0870(a1);
                return v5;
            }
        }
        if (__builtin_expect(!!(!(v4 >= 0.0f)), 1)) {
            return v5;
        }
        v80 = *(uint128_t *)local_1a8;
        v81 = *(uint128_t *)local_1e8;
        v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v83 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        v84 = v_shuffle32x4(v_fmul32x4(v80, v81), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v88 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
        v89 = rsqrtps(v88);
        v90 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v91 = v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v92 = v_fmul32x4(v90, v90);
        v93 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v91);
        v94 = v_fmuladd32x4(v_fmul32x4(v92, v92), v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v95 = rsqrtps(v93);
        v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v93) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v93);
        v97 = *(uint128_t *)&local_1e8[16];
        *(uint128_t *)&local_1a8[64] = v_select32x4(v90, v_fmuladd32x4(v_fneg32x4(v94), v96, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v96, v94));
        v98 = *(uint128_t *)&local_1a8[16];
        v99 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
        v102 = v_shuffle32x4(v_fmul32x4(v98, v97), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v105 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
        v106 = rsqrtps(v105);
        v107 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v108 = v107 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v109 = v_fmul32x4(v107, v107);
        v110 = v_fmuladd32x4(v_fmul32x4(v109, v109), v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v111 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v108);
        v112 = rsqrtps(v111);
        v113 = *(uint128_t *)&local_1e8[32];
        v114 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v111) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v111);
        v115 = *(uint128_t *)&local_1a8[32];
        v116 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        v118 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
        v119 = v_shuffle32x4(v_fmul32x4(v113, v115), 0, 0, 1, 2, 7);
        v120 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v121 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        v122 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)));
        v123 = rsqrtps(v122);
        v124 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v125 = v124 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v126 = v_fmul32x4(v124, v124);
        v127 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v125);
        v128 = v_fmuladd32x4(v_fmul32x4(v126, v126), v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v129 = rsqrtps(v127);
        v130 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v127) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129), v127);
        if (!(f32_max_x86(f32_max_x86(as_f32((uint32_t)(v_select32x4(v107, v_fmuladd32x4(v_fneg32x4(v110), v114, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v110, v114)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), as_f32((uint32_t)*(uint128_u *)&local_1a8[64] & 0x7fffffff)), as_f32((uint32_t)v_select32x4(v124, v_fmuladd32x4(v_fneg32x4(v128), v130, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v130, v128)) & 0x7fffffff)) > v4)) {
            return v5;
        }
    }
    v5 = sub_1458d0870(a1);
    return v5;
}

int8_t sub_141bea330(void *a1)
{
    return (v_fcmp_ole32x4(0, *(uint128_u *)a1) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
