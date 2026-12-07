#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14119f150.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/control/control_141a1cda0.h"
#include "americas/src/sub_story/game/animation/animation_142b7e860.h"
#include "americas/src/sub_story/game/animation/animation_142b7e8f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/physics/physics_145441460.h"
#include "americas/src/sub_story/game/network/network_1454baea0.h"

void sub_14119f150(struct s_14119f150_0 *a1)
{
    uint64_t v1;
    struct s_14119f150_32 *v2;
    uint8_t local_58[48];

    v1 = a1->f0x8_64;
    v2 = (struct s_14119f150_32 *)sub_144f7c720(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf0_8) != 0) {
            *(uint128_t *)local_58 = 0;
            *(uint32_u *)&local_58[16] = 0;
            *(uint128_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_1403dd990(local_58, v2, v1 & 0xfffffffffffffff0, 0);
            sub_14119f1d0(a1, *(uint64_u *)&local_58[24]);
        }
    }
    return;
}

void sub_14119f1d0(struct s_14119f1d0_0 *a1, struct s_14119f1d0_1 *a2)
{
    uint32_t v1, v2, v6, v11, v32, v35, v42;
    uint64_t v3, v5, v7, v8, v20, v21, v37, v38, v41, v44, v45, v52, v61;
    struct s_14119f1d0_34 *v4;
    struct s_14119f1d0_35 *v9;
    struct s_14119f1d0_36 *v10;
    void *v12, *v13, *v19, *v25, *v36, *v43, *v51;
    struct s_14119f1d0_39 *v14;
    struct s_14119f1d0_40 *v15;
    uint16_t v16, v17, v18;
    int64_t v22, v33, v40;
    struct s_14119f1d0_43 *v23;
    uint128_t v24, v26, v27, v28, v29, v30, v31, v53, v54, v55, v56, v57, v58, v59, v60;
    struct s_14119f740_1 *v34;
    struct s_14119f1d0_37 *v39;
    struct s_14119f1d0_38 *v46;
    struct s_14119f1d0_41 *v47;
    int32_t v48, v49, v50;
    uint64_t local_158;
    uint8_t local_150[40];
    uint8_t local_128[32];
    uint128_t local_108;
    uint8_t local_f8[32];
    uint8_t local_d8[32];

    if (a2->f0x30_8 != 2) {
        return;
    }
    v1 = a1->f0x594_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = sub_144e98ae0(*(uint64_u *)(*(uint64_u *)(sub_144e25990(v2) + 24) + 368));
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14119f1d0_34 *)a1->f0x598_64;
    local_158 = v3;
    v5 = (uint64_t)v1 * 120 + (uint64_t)v4;
    for (;;) {
        v6 = v4->f0x4c_32;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 3;
            *(uint64_u *)&local_150[32] = v4->f0x50_64;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(*(uint64_u *)&local_150[32] + v8);
                if ((uint8_t)sub_1452c83d0(v9->f0x15f0_8) == 0 || (v9->f0x15ea_8 & 0x10) == 0) goto continue_b9;
                if (!(v9->f0x15c4_f32 > 0.0f)) {
                    if (!(v9->f0x15c0_f32 > 0.0f)) goto continue_b9;
                }
                v10 = (struct s_14119f1d0_36 *)sub_144e525d0(v2);
                if (v10 != NULL && v10->f0x92_8 == 1) {
                    v11 = v10->f0x1c_32;
                    if (v11 != 0) {
                        v12 = (void *)v10->f0x20_64;
                        v13 = v12 + ((uint64_t)v11 << 3);
                        for (;;) {
                            v14 = *(ptr_u *)v12;
                            v15 = (struct s_14119f1d0_40 *)v14->f0x0_64;
                            if (v15 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 22))(v15)   != 0) {
                                    v16 = v14->f0x22_16;
                                    v17 = v14->f0x20_16;
                                    v18 = v16 - v17;
                                    if (v16 != v17) {
                                        v19 = (void *)(*(uint64_u *)(v14->f0x10_64 + 32) + ((uint32_t)((uint64_t)v17 * 5) << 4) + 64);
                                        v20 = (uint64_t)((uint32_t)v18 << 4) * 5;
                                        do {
                                            v21 = sub_144e25cf0(v15, (uint32_t)*(int16_u *)v19);
                                            if ((uint16_t)v21 == 0xffff) goto continue_b49;
                                            v22 = (uint32_t)v21;
                                            if ((uint8_t)sub_144e3f970(v15->f0x170_64, (uint16_t)v21) != 0) goto continue_b49;
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 187))(v15, v22)   != 0) goto continue_b49;
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 145))(v15, v22)   != 0) goto continue_b49;
                                            v23 = (struct s_14119f1d0_43 *)v15->f0x1a8_64;
                                            if (v23 != NULL) {
                                                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v23->f0x20_64 + (int64_t)(int16_t)v21 * 112 + 40),   &v24);
                                                if (0.0f > as_f32((uint32_t)v24)) goto continue_b49;
                                            }
                                            v25 = *(ptr_u *)(v19 - 24);
                                            v26 = *(uint128_t *)(v25 + 32);
                                            v27 = *(uint128_t *)(v25 + 48);
                                            v28 = v_fsub32x4(v26, v27);
                                            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                            if (0.25f > as_f32((uint32_t)v31)) {
                                                v32 = 0x7f7fffff;
                                            } else {
                                                v32 = 0x3d4ccccd;
                                            }
                                            v33 = (uint32_t)*(int16_u *)v19;
                                            v34 = (struct s_14119f740_1 *)local_158;
                                            *(uint128_t *)local_128 = v27;
                                            *(uint128_t *)&local_128[16] = v26;
                                            if ((uint8_t)sub_14119f740(a2, v34, local_128, v33, v32, (uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.25f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd))) != 0) {
                                                sub_142b7e860(a2, (uint32_t)*(int16_u *)v19);
                                                goto L_b32;
                                            }
                                        continue_b49:
                                            v19 = v19 + 80;
                                            v20 = v20 - 80;
                                        } while (v20 != 0);
                                    }
                                }
                            }
                        L_b32:
                            v12 = v12 + 8;
                            if (v12 == v13) break;
                        }
                    }
                }
                v35 = *(uint32_u *)&g_147bdcfb4;
                if (v35 != 0) {
                    v36 = *(ptr_u *)&g_147bdcfb8;
                    v37 = (uint64_t)v35 << 2;
                    v38 = 0;
                    do {
                        sub_1450467f0(a1, local_f8);
                        sub_140252ef0(local_f8, local_150, *(uint32_u *)(v36 + v38));
                        v39 = *(ptr_u *)&local_150[8];
                        if (v39 == NULL || *(uint64_u *)&local_150[16] == 0) goto continue_b21;
                        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v39->f0x7f_8) == 0) goto continue_b21;
                        v40 = (uint32_t)sub_1452c8460(local_150);
                        sub_1454baea0(local_150, local_d8);
                        if ((uint8_t)sub_14119f740(a2, local_158, local_d8, v40, 0x3dcccccd, 0x3d4ccccd) != 0) {
                            v41 = sub_1452c8460(local_150);
                            sub_142b7e860(a2, (uint32_t)v41);
                        }
                    continue_b21:
                        v38 = v38 + 4;
                    } while (v37 != v38);
                }
                v42 = *(uint32_u *)&g_147bdcfc4;
                if (v42 == 0) {
                    return;
                }
                v43 = *(ptr_u *)&g_147bdcfc8;
                v44 = (uint64_t)v42 << 2;
                v45 = 0;
                do {
                    sub_1450467f0(a1, local_f8);
                    sub_140252ef0(local_f8, local_150, *(uint32_u *)(v43 + v45));
                    v46 = *(ptr_u *)&local_150[8];
                    if (v46 == NULL || *(uint64_u *)&local_150[16] == 0) goto continue_b26;
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v46->f0x7f_8) == 0) goto continue_b26;
                    v47 = (struct s_14119f1d0_41 *)VCALL(a2, 21)(a2);
                    v48 = (uint32_t)sub_1452c8460(local_150);
                    v49 = v47->f0x1d0_32;
                    v50 = v48 - v49;
                    if (v48 >= v49) {
                        v51 = (void *)v47 + 416;
                    } else {
                        v51 = (void *)(v47->f0x18_64 + 48);
                        v50 = v48;
                    }
                    v52 = *(uint64_u *)v51 + ((int64_t)v50 << 6);
                    v53 = *(uint128_t *)(v52 + 16);
                    v54 = *(uint128_t *)v52;
                    v55 = *(uint128_t *)(v52 + 32);
                    v56 = v_shuffle32x4(v54, v55, 0, 4, 1, 5);
                    v57 = v_shuffle32x4(v53, 0, 0, 4, 1, 5);
                    v58 = *(uint32_u *)(v52 + 48);
                    v59 = *(uint32_u *)(v52 + 52);
                    v60 = *(uint32_u *)(v52 + 56);
                    local_108 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v54, v55, 2, 6, 3, 7), v_shuffle32x4(v53, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v56, v57, 2, 6, 3, 7), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v57, 0, 4, 1, 5), v_shuffle32x4(v58, v58, 0, 0, 0, 0)))));
                    if ((uint8_t)sub_142b7e8f0(local_158, &local_108, 0.05f, 0.2f, 0x3e4ccccd) != 0) {
                        v61 = sub_1452c8460(local_150);
                        sub_142b7e860(a2, (uint32_t)v61);
                    }
                continue_b26:
                    v45 = v45 + 4;
                } while (v44 != v45);
                return;
            continue_b9:
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        v4 = (void *)v4 + 120;
        if ((uint64_t)v4 == v5) {
            return;
        }
    }
}

uint64_t sub_14119f740(void *a1, struct s_14119f740_1 *a2, void *a3, int32_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v3, v6, v7, v8, v9, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35;
    void *v2, *v13;
    uint32_t v4, v5, v12;
    struct s_14119f740_32 *v10;
    int32_t v11, v14;
    uint64_t v15;
    float v36, v37;
    uint8_t local_260[4];
    uint8_t local_25c[4];
    uint8_t local_258[128];
    uint8_t local_1d8[128];
    uint8_t local_158[128];
    uint8_t local_d8[128];

    v1 = *(uint128_t *)a3;
    v2 = a3 + 16;
    v3 = *(uint128_t *)v2;
    v4 = a6;
    v5 = a5;
    v6 = v_fmul32x4(v_fadd32x4(v3, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_fadd32x4(v6, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    v8 = v_fadd32x4(v6, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd));
    v9 = v_fmax_x86_32x4(v7, v3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v8, v1);
    *(uint128_t *)v2 = v9;
    v10 = (struct s_14119f740_32 *)VCALL(a1, 21)(a1, v9, v8, v7);
    v11 = v10->f0x1d0_32;
    v12 = a4 - v11;
    if (a4 >= v11) {
        v13 = (void *)v10 + 416;
        v14 = v12;
    } else {
        v13 = (void *)(v10->f0x18_64 + 48);
        v14 = a4;
    }
    v15 = *(uint64_u *)v13 + ((int64_t)v14 << 6);
    v16 = *(uint128_t *)(v15 + 16);
    v17 = *(uint128_t *)v15;
    v18 = *(uint128_t *)(v15 + 32);
    v19 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
    v21 = *(uint32_u *)(v15 + 48);
    v22 = *(uint32_u *)(v15 + 52);
    v23 = *(uint32_u *)(v15 + 56);
    v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v20, 0, 4, 1, 5), v_shuffle32x4(v21, v21, 0, 0, 0, 0)))));
    v25 = *(uint128_t *)a3;
    *(uint128_t *)local_d8 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 1, 6, 4), v24);
    v26 = *(uint128_t *)v2;
    *(uint32_u *)&local_158[12] = 0xffffffff;
    *(uint32_u *)&local_158[28] = 0xffffffff;
    *(uint32_u *)&local_158[44] = 0xffffffff;
    *(uint32_u *)&local_158[60] = 0xffffffff;
    *(uint32_u *)&local_158[76] = 0xffffffff;
    *(uint32_u *)&local_158[92] = 0xffffffff;
    *(uint32_u *)&local_158[108] = 0xffffffff;
    *(uint32_u *)&local_158[124] = 0xffffffff;
    v27 = v_shuffle32x4(v25, v26, 4, 1, 2, 3);
    *(uint128_t *)&local_d8[16] = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 1, 6, 4), v24);
    v28 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
    *(uint128_t *)&local_d8[32] = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 1, 6, 4), v24);
    v29 = v_shuffle32x4(v25, v26, 4, 5, 2, 3);
    *(uint128_t *)&local_d8[48] = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 1, 6, 4), v24);
    v30 = v_shuffle32x4(v26, v25, 4, 5, 2, 3);
    *(uint128_t *)&local_d8[64] = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 1, 6, 4), v24);
    v31 = v_shuffle32x4(v26, v25, 0, 5, 2, 3);
    v32 = v_shuffle32x4(v26, v25, 4, 1, 2, 3);
    *(uint128_t *)&local_d8[80] = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 1, 6, 4), v24);
    *(uint128_t *)&local_d8[96] = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 1, 6, 4), v24);
    *(uint128_t *)&local_d8[112] = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 1, 6, 4), v24);
    sub_141a1cda0(a2->f0x78_64, a2->f0x98_16, 8, local_d8, local_158);
    sub_14048f1a0(a2, 8, local_158, local_1d8);
    sub_14048efb0(a2->f0x78_64, a2->f0x140_64, 8, local_158, local_258);
    v33 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)a3);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    v37 = as_f32(rsqrtss(as_u32(v36)));
    return sub_145441460(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32), 8, local_1d8, local_258, local_25c, local_260, v5, v5, v4, v4);
}
