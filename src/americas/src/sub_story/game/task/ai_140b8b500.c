#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_14031cb00.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/network/network_1407e05f0.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/task/ai_140860980.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/task/ai_1416b7c00.h"
#include "americas/src/sub_story/game/task/ai_143ae0880.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_145245ce0.h"
#include "americas/src/sub_story/game/audio/audio_1452669f0.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/task/ai_14528cc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1453ef260.h"
#include "americas/src/sub_story/game/task/ai_1453ef3a0.h"
#include "americas/src/sub_story/game/task/ai_145484d20.h"

void sub_140b8b500(struct s_140b8b500_0 *a1, uint8_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + ((uint64_t)a2 << 3) + 1608;
    if (__builtin_expect(!!(*(uint64_u *)v1 != 0), 0)) {
        v2 = a1->f0x30_32;
        sub_140b8bf40(v1, sub_1408265c0(v2));
        a1->f0x1654_8 = a1->f0x1654_8 + 1;
    }
    return;
}

void *sub_140b8b550(struct s_140b8b550_0 *a1)
{
    return (uint8_t)sub_14528cc80(a1->f0x8_64) != 0 ? (void *)a1 : NULL;
}

void sub_140b8b580(struct s_140b8b580_0 *a1, uint8_t a2)
{
    if (a1->f0x3c_32 >= a2) {
        *(uint8_t *)((void *)a1 + (uint64_t)a2 * 24 + 80) = 1;
    }
    return;
}

void sub_140b8b5a0(struct s_140b8b5a0_0 *a1, struct s_140b8b650_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140b8b5a0_32 *v1;
    uint32_t v2;
    struct s_140b8b650_2 *v3;

    v1 = (struct s_140b8b5a0_32 *)a5;
    if (v1->f0x10_8 == 1) {
        v2 = ((uint32_t)a1->f0x3_8 << 24) + 1;
    } else if (v1->f0x8_64 == 0) {
        v2 = ((uint32_t)a1->f0x3_8 << 24) | 2;
    } else {
        v3 = (struct s_140b8b650_2 *)sub_14528cc50(v1);
        if (v3 == NULL) {
            v2 = ((uint32_t)a1->f0x3_8 << 24) | 4;
        } else if (v1 == a3) {
            v2 = ((uint32_t)a1->f0x3_8 << 24) | 0xc;
        } else {
            if (__builtin_expect(!!(v1 != a4), 0)) {
                sub_140b8b650(a1, a2, v3); return;
            }
            v2 = ((uint32_t)a1->f0x3_8 << 24) | 0xb;
        }
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = 0x7f7fffff;
    return;
}

void sub_140b8b650(struct s_140b8b650_0 *a1, struct s_140b8b650_1 *a2, struct s_140b8b650_2 *a3)
{
    uint128_t v1, v7, v8, v9, v11, v15, v16, v17, v18, v19, v20, v21;
    uint32_t v2, v12, v22, v23, v25, v26, v27, v28, v29;
    uint8_t v3;
    void *v4, *v5;
    struct s_140b8c740_0 *v6;
    bool v10;
    float v13, v24;
    struct s_140b8c740_0 *v14;
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_128[144];

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140860a30(a3) != 0), 0)) {
            v1 = *(uint128_t *)(a2->f0x0_64 + 112);
            local_1a8 = v1;
            sub_144dc3790(&local_1a8, local_128);
            v2 = a3->f0x1270_32;
            v3 = a3->f0x12c5_8;
            v4 = (void *)a3 + 4688;
            v5 = (void *)a3 + 4608;
            local_220 = (uint64_t)v4;
            sub_1400ef2e0(v2, v3, &local_178, v4);
            v6 = (struct s_140b8c740_0 *)a2->f0x8_64;
            v7 = v_fsub32x4(*(uint128_t *)local_128, local_178);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v6 == NULL;
            if (__builtin_expect(!!(v10), 0)) {
                local_1b8 = v1;
                sub_144dc3790(&local_1b8, &local_218);
            } else {
                local_218 = *(uint128_t *)((void *)v6 + 48);
            }
            v11 = local_218;
            *(uint128_t *)local_128 = v11;
            if ((uint8_t)sub_1453ef260(v5, local_128) == 0) {
                local_188 = *(uint128_t *)((void *)a3 + 4704);
                sub_140b8b9d0(v5, &local_168);
                sub_140b8ba40(local_128, &local_168, &local_188);
                local_1c8 = v11;
                if ((uint8_t)sub_145245ce0(local_128, &local_1c8) != 0) {
                    v12 = ((uint32_t)a1->f0x3_8 << 24) | 9;
                } else {
                    v13 = a2->f0x30_f32;
                    if (v13 != -1.0f) {
                        local_1d8 = v11;
                        if ((uint8_t)sub_14031cb00(local_128, &local_1d8, v13) != 0) {
                            v12 = ((uint32_t)a1->f0x3_8 << 24) | 8;
                            goto L_b9;
                        }
                    }
                    sub_1400ef2e0(v2, v3, &local_168, local_220);
                    v14 = (struct s_140b8c740_0 *)a2->f0x10_64;
                    if (__builtin_expect(!!(v14 != NULL), 0)) {
                        v15 = *(uint128_t *)((void *)a2 + 32);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
                            local_1e8 = v1;
                            sub_144dc3790(&local_1e8, &local_198);
                            v16 = v_fsub32x4(local_168, local_198);
                            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            v20 = rsqrtps(v19);
                            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_fmul32x4(v15, v16));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) >= 0.0f) {
                                v22 = 7;
                                v12 = ((uint32_t)a1->f0x3_8 << 24) | v22;
                                goto L_b9;
                            }
                            local_1f8 = *(uint128_t *)&local_128[128];
                            if ((uint8_t)sub_140b8c740(v14, local_128, &local_1f8) != 0) {
                                v23 = 6;
                                v12 = ((uint32_t)a1->f0x3_8 << 24) | v23;
                                goto L_b9;
                            }
                        }
                    }
                    v24 = a2->f0x34_f32;
                    if (v24 != -1.0f) {
                        if (v10) {
                            v25 = 3;
                            v12 = ((uint32_t)a1->f0x3_8 << 24) | v25;
                        } else {
                            local_208 = *(uint128_t *)&local_128[128];
                            if ((uint8_t)sub_140b8c740(v6, local_128, &local_208) != 0) {
                                v26 = 5;
                                v12 = ((uint32_t)a1->f0x3_8 << 24) | v26;
                            } else {
                                v27 = 3;
                                v12 = ((uint32_t)a1->f0x3_8 << 24) | v27;
                            }
                        }
                    } else {
                        v28 = 3;
                        v12 = ((uint32_t)a1->f0x3_8 << 24) | v28;
                    }
                }
            } else {
                v12 = ((uint32_t)a1->f0x3_8 << 24) | 0xa;
            }
        L_b9:
            a1->f0x0_32 = v12;
            a1->f0x4_32 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            return;
        }
        v29 = ((uint32_t)a1->f0x3_8 << 24) | 4;
    } else {
        v29 = ((uint32_t)a1->f0x3_8 << 24) | 2;
    }
    a1->f0x4_32 = 0x7f7fffff;
    a1->f0x0_32 = v29;
    return;
}

void sub_140b8b9d0(struct s_140b8b9d0_0 *a1, struct s_140b8b9d0_1 *a2)
{
    uint32_t v1;
    void *v2;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    v1 = a1->f0x70_32;
    if (__builtin_expect(!!(sub_144de7c70(v1) == 0), 0)) {
        *(uint128_t *)((void *)a2 + 48) = *(uint128_t *)((void *)a1 + 80);
    } else {
        sub_1453ef3a0(v1, a1->f0xc5_8, a2);
        v2 = (void *)a2 + 48;
        *(uint128_t *)v2 = v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)((void *)a1 + 80));
    }
    return;
}

void *sub_140b8ba40(void *a1, struct s_140b8ba40_1 *a2, void *a3)
{
    v256_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = *(v256_u *)a2;
    v2 = (void *)a2 + 32;
    *(v256_u *)(a1 + 32) = *(v256_u *)v2;
    *(v256_u *)a1 = v1;
    v3 = a1 + 128;
    *(uint128_t *)v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    *(uint128_t *)(a1 + 144) = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v7 = *(uint128_t *)a2;
    v8 = *(uint128_t *)v2;
    v9 = *(uint128_t *)((void *)a2 + 16);
    v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
    v11 = a2->f0x30_32;
    v12 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v14 = v_shuffle32x4(v10, v12, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v10, v12, 2, 6, 3, 7);
    v16 = a2->f0x34_32;
    v17 = a2->f0x38_32;
    *(uint128_t *)(a1 + 64) = v14;
    *(uint128_t *)(a1 + 80) = v15;
    *(uint128_t *)(a1 + 96) = v13;
    *(uint128_t *)(a1 + 112) = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v11, v11, 0, 0, 0, 0)))));
    return a1;
}

void sub_140b8baf0(struct s_140b8baf0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v14, v32, v37, v45, v58;
    void *v2, *v3, *v10, *v16, *v17, *v18, *v19, *v23, *v24, *v26, *v27, *v28, *v39, *v40, *v41, *v42,
        *v43, *v44, *v47, *v48, *v51;
    struct s_140b8baf0_0 *v4, *v52, *v53, *v57, *v59;
    int64_t v7, v8, v9, v13, v15, v22, v31, v33, v34, v35, v36, v38, v46, v49;
    int32_t v11, v12, v25, v29, v30, v50, v54, v55, v56;
    struct s_140b8baf0_32 *v20;
    struct s_140b8baf0_33 *v21;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 395), 0)) {
        if (__builtin_expect(!!((int64_t)a3 >= 1), 1)) {
            v2 = a2;
            do {
                sub_143ae0880(local_68, a1, a2);
                v3 = *(ptr_u *)local_68;
                v4 = *(ptr_u *)&local_68[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_140b8baf0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140b8baf0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 396) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) * 0xaaaaaaaaaaaaaaab;
        local_90 = v5 >> 1;
        v6 = v5 - 1;
        local_70 = v6;
        v7 = v6 >> 1;
        local_78 = (uint64_t)a1 + v6 * 12;
        local_80 = (uint64_t)a1 + ((v7 + (v6 & 0xfffffffffffffffe)) << 2);
        do {
            v8 = local_90;
            v9 = v8 - 1;
            local_90 = v9;
            v10 = (void *)a1 + v9 * 12;
            v11 = *(uint32_u *)(v10 + 4);
            v12 = *(uint32_u *)(v10 + 8);
            local_94 = *(uint32_u *)v10;
            *(uint32_u *)local_88 = v12;
            if (v8 <= v7) {
                v13 = local_90;
                do {
                    v14 = v13 << 1;
                    v15 = v14 + 2;
                    v9 = v14 + 1;
                    v17 = (void *)a1 + v9 * 12;
                    v16 = (void *)a1 + v15 * 12;
                    if ((uint8_t)sub_145484d20(*(uint32_u *)v16, *(uint32_u *)(v16 + 4), *(uint32_u *)v17, *(uint32_u *)(v17 + 4)) == 0) {
                        v9 = v15;
                    }
                    v18 = (void *)a1 + v9 * 12;
                    v19 = (void *)a1 + v13 * 12;
                    *(uint64_u *)v19 = *(uint64_u *)v18;
                    *(uint32_u *)(v19 + 8) = *(uint32_u *)(v18 + 8);
                    v13 = v9;
                } while (v13 < v7);
            }
            if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0 && v9 == v7), 1)) {
                v20 = (struct s_140b8baf0_32 *)local_78;
                v21 = (struct s_140b8baf0_33 *)local_80;
                v9 = local_70;
                v21->f0x8_32 = v20->f0x8_32;
                v21->f0x0_64 = v20->f0x0_64;
            }
            if (__builtin_expect(!!(v9 >= v8), 0)) {
                for (;;) {
                    v22 = (v9 - 1) >> 1;
                    v23 = (void *)a1 + v22 * 12;
                    if ((uint8_t)sub_145484d20(*(uint32_u *)v23, *(uint32_u *)(v23 + 4), local_94, v11) == 0) break;
                    v24 = (void *)a1 + v9 * 12;
                    *(uint32_u *)(v24 + 8) = *(uint32_u *)(v23 + 8);
                    *(uint64_u *)v24 = *(uint64_u *)v23;
                    if (v22 < v8) {
                        v9 = v22;
                        goto continue_b29;
                    }
                    v9 = v22;
                }
            }
        continue_b29:
            v25 = *(uint32_u *)local_88;
            v26 = (void *)a1 + v9 * 12;
            *(uint32_u *)v26 = local_94;
            *(uint32_u *)(v26 + 4) = v11;
            *(uint32_u *)(v26 + 8) = v25;
        } while (v8 > 1);
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13), 1)) {
            return;
        }
        do {
            v27 = a2 - 4;
            v28 = a2 - 12;
            v29 = *(uint32_u *)v28;
            v30 = *(uint32_u *)(a2 - 8);
            local_94 = *(uint32_u *)v27;
            *(uint64_u *)v28 = a1->f0x0_64;
            *(uint32_u *)v27 = a1->f0x8_32;
            v31 = (uint64_t)v28 - (uint64_t)a1;
            local_90 = v31;
            v32 = (v31 >> 2) * -6148914691236517205;
            v33 = v32 - 1;
            *(uint64_u *)local_88 = v33;
            v34 = v33 >> 1;
            if (v34 < 1) {
                v35 = 0;
            } else {
                v36 = 0;
                do {
                    v37 = v36 << 1;
                    v38 = v37 + 2;
                    v35 = v37 + 1;
                    v39 = (void *)a1 + v38 * 12;
                    v40 = (void *)a1 + v35 * 12;
                    if ((uint8_t)sub_145484d20(*(uint32_u *)v39, *(uint32_u *)(v39 + 4), *(uint32_u *)v40, *(uint32_u *)(v40 + 4)) == 0) {
                        v35 = v38;
                    }
                    v41 = (void *)a1 + v35 * 12;
                    v42 = (void *)a1 + v36 * 12;
                    *(uint64_u *)v42 = *(uint64_u *)v41;
                    *(uint32_u *)(v42 + 8) = *(uint32_u *)(v41 + 8);
                    v36 = v35;
                } while (v36 < v34);
            }
            if (((uint8_t)v32 & 1) == 0 && v35 == v34) {
                v35 = *(uint64_u *)local_88;
                v43 = (void *)a1 + v35 * 12;
                v44 = (void *)a1 + v34 * 12;
                *(uint32_u *)(v44 + 8) = *(uint32_u *)(v43 + 8);
                *(uint64_u *)v44 = *(uint64_u *)v43;
            }
            if (v35 < 1) goto continue_b46;
            for (;;) {
                v45 = v35 - 1;
                v46 = v45 >> 1;
                v47 = (void *)a1 + ((v46 + (v45 & 0xfffffffffffffffe)) << 2);
                if ((uint8_t)sub_145484d20(*(uint32_u *)v47, *(uint32_u *)(v47 + 4), v29, v30) == 0) break;
                v48 = (void *)a1 + v35 * 12;
                *(uint32_u *)(v48 + 8) = *(uint32_u *)(v47 + 8);
                *(uint64_u *)v48 = *(uint64_u *)v47;
                if (v45 <= 1) {
                    v35 = 0;
                    break;
                }
                v35 = v46;
            }
        continue_b46:
            v49 = local_90;
            v50 = local_94;
            v51 = (void *)a1 + v35 * 12;
            *(uint32_u *)v51 = v29;
            *(uint32_u *)(v51 + 4) = v30;
            *(uint32_u *)(v51 + 8) = v50;
            a2 = v28;
        } while (v49 > 12);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v52 = (void *)a1 + 12;
    v53 = a1;
    for (;;) {
        v54 = v52->f0x4_32;
        v55 = v52->f0x8_32;
        v56 = v53->f0xc_32;
        if ((uint8_t)sub_145484d20(v56, v54, a1->f0x0_32, a1->f0x4_32) != 0) {
            sub_140301860(a1, v52, (void *)v53 + 24);
            v57 = a1;
        } else {
            v58 = sub_145484d20(v56, v54, *(uint32_u *)((void *)v52 - 12), *(uint32_u *)((void *)v52 - 8));
            v59 = v52;
            v57 = v52;
            while ((uint8_t)v58 != 0) {
                v57 = (void *)v59 - 12;
                v59->f0x8_32 = *(uint32_u *)((void *)v59 - 4);
                v59->f0x0_64 = v57->f0x0_64;
                v58 = sub_145484d20(v56, v54, *(uint32_u *)((void *)v59 - 24), *(uint32_u *)((void *)v59 - 20));
                v59 = v57;
            }
        }
        v57->f0x0_32 = v56;
        v57->f0x4_32 = v54;
        v57->f0x8_32 = v55;
        if ((void *)&v52->f0xc_32 == a2) {
            return;
        }
        v53 = v52;
        v52 = (void *)v52 + 12;
    }
}

void sub_140b8bf40(void *a1, uint64_t a2)
{
    sub_140b8c2f0(*(uint64_u *)a1, a2);
    *(uint64_u *)a1 = 0;
    return;
}

int32_t sub_140b8bf60(struct s_140b8bf60_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    int32_t v1, v9, v10, v12, v13;
    struct s_140b8c2f0_0 *v2;
    void *v3, *v5, *v7, *v14, *v15, *v18;
    uint64_t v4, v6, v16, v17;
    uint128_t v8, v19;
    struct s_140b8bf60_32 *v11;
    uint128_t local_78;

    v1 = a1->f0x3c_32;
    v2 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 1608);
    if (v1 != 0) {
        v3 = (void *)a1 + 72;
        v4 = 0;
        do {
            v5 = *(ptr_u *)v3;
            if (v5 == v2) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = (uint32_t)v4;
                goto L_b7;
            }
            v4 = v4 + 1;
            v3 = v3 + 24;
        } while (v1 != v4);
    }
    if (__builtin_expect(!!(v1 >= a1->f0x38_32), 0)) {
        v7 = (void *)a1 + 16;
        v8 = *(uint128_t *)v7;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            local_78 = v8;
            if ((uint8_t)sub_1453ef260((void *)v2 + 4608, &local_78) != 0) {
                *(uint64_u *)v7 = 0x7f8000007f800000;
                *(uint64_u *)(v7 + 8) = 0x7f8000007f800000;
            }
        }
        a1->f0x1655_8 = a1->f0x1655_8 & 0xfd;
        return 0;
    }
    sub_140b8c200(&local_78);
    a1->f0x3c_32 = v1 + 1;
    sub_140b8c220((void *)a1 + (uint64_t)v1 * 24 + 64, &local_78);
    sub_1416b82f0(&local_78);
    v6 = v1;
    v4 = v1;
L_b7:
    v9 = a1->f0x30_32;
    v10 = (rbp & 0xffffffffffffff00) | 1;
    if (v9 == 0x1ffff) {
        return v10;
    }
    v12 = v9 & 0x1ffff;
    v11 = *(ptr_u *)&g_14abb6918;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v11->f0x30_32) != 0) {
        return v10;
    }
    if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        return v10;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return v10;
    }
    v15 = v14 + v12 * v11->f0x8_32;
    v16 = sub_1450bd950(*(uint32_u *)(v15 + 156));
    if (v16 == 0) {
        return v10;
    }
    sub_140b8c5b0((void *)a1 + v6 * 24 + 64, v15, v2);
    v17 = sub_140b8c1b0(a1);
    a1->f0x1655_8 = (a1->f0x1655_8 & 0xfd) | (((uint8_t)v17 ^ 1) << 1);
    v18 = (void *)a1 + 16;
    v19 = *(uint128_t *)v18;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 0)) {
        local_78 = v19;
        if ((uint8_t)sub_1453ef260((void *)v2 + 4608, &local_78) != 0) {
            a1->f0x1651_8 = v4;
            *(uint64_u *)v18 = 0x7f8000007f800000;
            *(uint64_u *)(v18 + 8) = 0x7f8000007f800000;
        }
    }
    sub_140b8c240(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 792), v16);
    sub_140b8c260(v2, v15);
    *(uint64_u *)((void *)a1 + ((uint64_t)(uint8_t)a2 << 3) + 1608) = 0;
    a1->f0x1654_8 = a1->f0x1654_8 + 1;
    return v10;
}

int8_t sub_140b8c1b0(struct s_140b8c1b0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140b8c1d0(a1);
    return (uint32_t)v1 == a1->f0x38_32;
}

int32_t sub_140b8c1d0(struct s_140b8c1d0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v4 = v4 + 1 - (*(uint64_u *)((void *)a1 + v3 + 72) == 0);
            v3 = v3 + 24;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

struct s_140b8c200_0 *sub_140b8c200(struct s_140b8c200_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 0;
    return a1;
}

struct s_140b8c220_0 *sub_140b8c220(struct s_140b8c220_0 *a1, struct s_140b8c220_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = a2->f0x10_8;
    return a1;
}

void sub_140b8c240(struct s_140054d50_0 *a1, uint64_t a2)
{
    struct s_140b8c240_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_14a21b6a8;
    v2 = v1->f0x8_32;
    v3 = (a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void sub_140b8c260(struct s_140b8c2f0_0 *a1, struct s_140b8c260_1 *a2)
{
    void *v1;
    struct s_140b8c260_32 *v2;
    uint32_t v3;
    uint32_t local_24;
    uint8_t local_20[8];

    v1 = (void *)a1 + 4920;
    sub_140004b40(v1);
    if (sub_1450bd950(a2->f0x9c_32) != 0) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        local_24 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        sub_140826b40((void *)a1 + 4888, &local_24, local_20);
        sub_140b8c2f0(a1, a2);
    }
    sub_144d9dab0(v1); return;
}

void sub_140b8c2f0(struct s_140b8c2f0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v8, v9, v11, v16, v22, v23, v24;
    struct s_140b8c2f0_32 *v2;
    void *v4, *v10, *v14, *v15, *v18, *v19;
    uint64_t v6, v20, v21, v25, v26;
    bool v12, v17;
    uint8_t v13;

    if (a1->f0x1334_32 == 0) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = (void *)a1 + 4920;
    sub_140004b40(v4);
    v5 = a1->f0x1330_32;
    if (v5 != 0) {
        if (v1 != 0x1ffff) {
            v6 = a1->f0x1328_64;
            v7 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)(v6 + ((uint64_t)((v5 - 1) & v9) << 2));
            v11 = *(uint32_u *)v10;
            v12 = v11 == 0x1ffff;
            v13 = v12;
            if (__builtin_expect(!!(!v12 && v11 != v1), 0)) {
                v14 = (void *)(v6 + ((uint64_t)v5 << 2));
                for (;;) {
                    v15 = v10 + 4;
                    v10 = (void *)(v15 == v14 ? v6 : (uint64_t)v15);
                    v16 = *(uint32_u *)v10;
                    v17 = v16 == 0x1ffff;
                    v13 = v17;
                    if (v17 || v16 == v1) break;
                }
            }
            if (v13 == 0) {
                v18 = (void *)(v6 + ((uint64_t)v5 << 2));
                if (__builtin_expect(!!(v10 != v18), 0)) {
                    v19 = v10 + 4;
                    v20 = v5;
                    for (;;) {
                        v21 = v19 == v18 ? v6 : (uint64_t)v19;
                        v22 = *(uint32_u *)v21;
                        if (v22 == 0x1ffff) break;
                        v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                        v25 = v6 + ((uint64_t)((uint32_t)(v20 - 1) & ((v24 >> 16) ^ v24)) << 2);
                        v26 = (uint32_t)v20;
                        if ((uint64_t)v10 + ((v25 < (uint64_t)v10 ? v26 : 0) << 2) - v25 < v21 + ((v25 < v21 ? v26 : 0) << 2) - v25) {
                            *(uint32_u *)v10 = v22;
                            v26 = a1->f0x1330_32;
                            v6 = a1->f0x1328_64;
                            v10 = (void *)v21;
                            v20 = v26;
                        }
                        v19 = (void *)(v21 + 4);
                        v18 = (void *)(v6 + (v26 << 2));
                    }
                    *(uint32_u *)v10 = 0x1ffff;
                    a1->f0x1334_32 = a1->f0x1334_32 - 1;
                }
            }
        }
    }
    sub_144d9dab0(v4);
    if ((a1->f0x1334_32 | a1->f0x1324_32) == 0) {
        if (a1->f0x1359_8 == 0) {
            if ((uint8_t)sub_140860a30(a1) != 0) {
                a1->f0x135d_8 = 1;
                a1->f0x135b_8 = 1;
                sub_140b8c520(sub_1452669f0(*(uint64_u *)*(uint64_u *)&g_149975a58), a1); return;
            }
        }
    }
    return;
}

void sub_140b8c520(void *a1, uint32_t a2)
{
    sub_140b8c540(a1, (uint8_t)(((a2 - (uint32_t)(uint64_t)a1 - 1040) >> 5) * 0xffffff93)); return;
}

void sub_140b8c540(void *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;
    void *v3, *v4;
    uint32_t v5;

    v1 = (uint64_t)a1 + (uint64_t)a2 * 4960 + 5993;
    v2 = atomic_cas8(v1, 0, 1);
    if ((uint8_t)-v2 != 0) {
        return;
    }
    v3 = (void *)((uint64_t)a1 + 0x133f60);
    sub_140004b40(v3);
    v4 = (void *)((uint64_t)a1 + 0x133d54);
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 + 1;
    *(uint8_t *)((uint64_t)a1 + v5 + 0x133d58) = a2;
    sub_144d9dab0(v3); return;
}

void sub_140b8c5b0(struct s_140b8c5b0_0 *a1, void *a2, struct s_140b8c5b0_2 *a3)
{
    struct s_140b8c5b0_2 *v1;
    struct s_140b8c5b0_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14, v17, v19;
    uint8_t v9;
    void *v10, *v11;
    struct s_140b8c5b0_33 *v12;
    uint16_t v15, v16;
    struct s_140b8c5b0_34 *v18;

    if (a1->f0x8_64 != (uint64_t)a3) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_140b8c5b0_2 *)a1->f0x8_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 8);
        }
        a1->f0x8_64 = (uint64_t)a3;
        v2 = *(ptr_u *)&g_14abbf370;
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == -2) break;
            v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
            v6 = v3 == v5;
            if (v3 == v5) {
                v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
                v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = v10 + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v2, v11, 1);
                }
                sub_1450cb0c0(v11, (void *)a1 + 8, a3->f0x8_16);
                v12 = *(ptr_u *)&g_14abbf370;
                v13 = v12->f0x0_64;
                v14 = v12->f0x8_32;
                v15 = ((uint64_t)v11 - v13) / v14;
                v16 = a3->f0x8_16;
                if (v16 != 0xffff) {
                    *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
                }
                a3->f0x8_16 = v15;
                sub_144d9dab0(&g_14abbf350);
                goto L_b12;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
L_b12:
    if (a2 == NULL) {
        v17 = 0x1ffff;
    } else {
        v18 = *(ptr_u *)&g_14abb6918;
        v19 = (uint32_t)(((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    }
    a1->f0x0_32 = v17;
    a1->f0x10_8 = 0;
    return;
}

int8_t sub_140b8c740(struct s_140b8c740_0 *a1, struct s_140b8c740_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v54,
        v55, v56;
    float v12, v19, v23, v35, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;

    v1 = *(uint128_t *)((void *)a1 + 64);
    v2 = a2->f0x0_32;
    v3 = a2->f0x30_32;
    v4 = *(uint128_t *)((void *)a1 + 80);
    v5 = a2->f0x4_32;
    v6 = *(uint128_t *)((void *)a1 + 96);
    v7 = a2->f0x8_32;
    v8 = *(uint128_t *)a3;
    v9 = a2->f0x34_32;
    v10 = a2->f0x38_32;
    v11 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    v12 = a1->f0x80_f32;
    v13 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 112))));
    v14 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v8), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v13, v11), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (f32_max_x86(v19, as_f32(as_u32(v19) ^ 0x80000000)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) + v12) {
        return 0;
    }
    v20 = a2->f0x10_32;
    v21 = a2->f0x14_32;
    v22 = a2->f0x18_32;
    v23 = a1->f0x84_f32;
    v24 = v_fmuladd32x4(v6, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    v25 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v26 = v_shuffle32x4(v_fmul32x4(v13, v24), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v25, v8), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v28)), v28, v31)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) + v23) {
        return 0;
    }
    v32 = a2->f0x20_32;
    v33 = a2->f0x24_32;
    v34 = a2->f0x28_32;
    v35 = a1->f0x88_f32;
    v36 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v6, v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v4, v_fmul32x4(v1, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    v37 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v38 = v_shuffle32x4(v_fmul32x4(v13, v36), 0, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmul32x4(v37, v8), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v42)), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) + v35) {
        return 0;
    }
    v43 = f32_fma(as_f32((uint32_t)v24), as_f32((uint32_t)v31), -f32_fma(as_f32((uint32_t)v42), as_f32((uint32_t)v36), v19 * as_f32((uint32_t)v11)));
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v43) ^ 0x80000000), v43) > f32_fma(as_f32((uint32_t)v37), v35, f32_fma(as_f32((uint32_t)v14), v12, f32_fma(as_f32((uint32_t)v25), v23, as_f32((uint32_t)v8))))), 0)) {
        return 0;
    }
    v44 = as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 3, 3));
    v45 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    v46 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
    v47 = f32_fma(v46, as_f32((uint32_t)v31), -f32_fma(v19, v45, as_f32((uint32_t)v42) * v44));
    v48 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    if (f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47) > f32_fma(as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3)), v35, f32_fma(as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)), v12, f32_fma(v23, as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)), v48)))) {
        return 0;
    }
    v49 = as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2));
    v50 = as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
    v51 = as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2));
    v52 = f32_fma(v51, as_f32((uint32_t)v31), -f32_fma(v19, v50, as_f32((uint32_t)v42) * v49));
    v53 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
    if (f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52) > f32_fma(as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2)), v35, f32_fma(as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)), v12, f32_fma(v23, as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)), v53)))) {
        return 0;
    }
    v54 = v_fadd32x4(v37, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v55 = v_fadd32x4(v14, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v56 = v_fadd32x4(v25, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v57 = f32_fma(-as_f32((uint32_t)v42), as_f32((uint32_t)v24), as_f32((uint32_t)v28) * as_f32((uint32_t)v36));
    v58 = as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3));
    v59 = as_f32((uint32_t)v_shuffle64x2(v55, v55, 1, 2));
    if (f32_max_x86(as_f32(as_u32(v57) ^ 0x80000000), v57) >= f32_fma(v59, v48, f32_fma(v58, v53, f32_fma(as_f32((uint32_t)v54), v23, as_f32((uint32_t)v56) * v35)))) {
        return 0;
    }
    v60 = as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 3, 3));
    v61 = f32_fma(as_f32((uint32_t)v28), v44, -(as_f32((uint32_t)v42) * v46));
    v62 = as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3));
    if (f32_max_x86(as_f32(as_u32(v61) ^ 0x80000000), v61) >= f32_fma(v59, as_f32((uint32_t)v8), f32_fma(as_f32((uint32_t)v55), v53, f32_fma(v62, v23, v60 * v35)))) {
        return 0;
    }
    v63 = as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2));
    v64 = f32_fma(as_f32((uint32_t)v28), v49, -(as_f32((uint32_t)v42) * v51));
    v65 = as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2));
    if (!(f32_max_x86(as_f32(as_u32(v64) ^ 0x80000000), v64) >= f32_fma(as_f32((uint32_t)v8), v58, f32_fma(as_f32((uint32_t)v55), v48, f32_fma(v65, v23, v63 * v35)))) && (v66 = f32_fma(-v19, as_f32((uint32_t)v36), as_f32((uint32_t)v42) * as_f32((uint32_t)v11)), !(f32_max_x86(as_f32(as_u32(v66) ^ 0x80000000), v66) >= f32_fma(v63, v48, f32_fma(v60, v53, f32_fma(as_f32((uint32_t)v54), v12, as_f32((uint32_t)v55) * v35)))))) {
        v67 = f32_fma(as_f32((uint32_t)v42), v45, -(v19 * v44));
        if (!(f32_max_x86(as_f32(as_u32(v67) ^ 0x80000000), v67) >= f32_fma(v63, as_f32((uint32_t)v8), f32_fma(as_f32((uint32_t)v56), v53, f32_fma(v12, v62, v58 * v35))))) {
            v68 = f32_fma(as_f32((uint32_t)v42), v50, -(v19 * v49));
            if (!(f32_max_x86(as_f32(as_u32(v68) ^ 0x80000000), v68) >= f32_fma(v60, as_f32((uint32_t)v8), f32_fma(as_f32((uint32_t)v56), v48, f32_fma(v65, v12, v59 * v35))))) {
                v69 = f32_fma(-as_f32((uint32_t)v28), as_f32((uint32_t)v11), v19 * as_f32((uint32_t)v24));
                if (!(f32_max_x86(as_f32(as_u32(v69) ^ 0x80000000), v69) >= f32_fma(v65, v48, f32_fma(v53, v62, f32_fma(v12, as_f32((uint32_t)v56), as_f32((uint32_t)v55) * v23)))) && (v70 = f32_fma(v19, v46, -(as_f32((uint32_t)v28) * v45)), !(f32_max_x86(as_f32(as_u32(v70) ^ 0x80000000), v70) >= f32_fma(as_f32((uint32_t)v8), v65, f32_fma(as_f32((uint32_t)v54), v53, f32_fma(v12, v60, v23 * v58)))))) {
                    v71 = f32_fma(v19, v51, -(v50 * as_f32((uint32_t)v28)));
                    return !(f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71) >= f32_fma(as_f32((uint32_t)v8), v62, f32_fma(as_f32((uint32_t)v54), v48, f32_fma(v12, v63, v23 * v59))));
                }
            }
        }
    }
    return 0;
}
