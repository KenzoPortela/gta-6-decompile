#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086020.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/scene/scene_140128c60.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/audio/audio_14037d590.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344a0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_14399cc10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"

float sub_1400856c0(uint64_t a1, struct s_1400856c0_1 *a2)
{
    void *v1, *v38;
    float v2, v11, v12, v17, v23, v27, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    uint64_t v3, v13, v14, v15, v19, v20, v21, v41, v43;
    struct s_1400834e0_1 *v4;
    struct s_1400856c0_32 *v5;
    bool v6;
    uint8_t v7, v9, v10, v48;
    uint32_t v8, v22, v31, v33, v39, v49;
    uint128_t v16, v18, v24, v25, v26, v28, v29, v30, v40, v44, v45, v46, v47, v50;
    struct s_140086070_0 *v32;
    struct s_14037d590_0 *v34;
    struct s_14037d590_0 *v35;
    struct s_1400856c0_33 *v36;
    int32_t v37;
    struct s_1400856c0_34 *v42;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];
    uint8_t local_e8[33];
    uint128_t local_b8;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 1.0f;
        return v2 * 0.0f;
    }
    v3 = VCALL(a2, 2)(a2);
    if (v3 == 0) {
        v2 = 1.0f;
        return v2 * 0.0f;
    }
    v4 = (struct s_1400834e0_1 *)sub_144ef4620(a2);
    v5 = (struct s_1400856c0_32 *)sub_144ef3e20(a2);
    v6 = v4 != NULL;
    if (v6 || v5 == NULL) {
        if (((v4 == NULL) | (v5 != NULL)) != 0) {
            v7 = v6;
        } else {
            v5 = (struct s_1400856c0_32 *)sub_14399cc10(v1, v4);
            v7 = 1;
        }
    } else {
        v4 = (struct s_1400834e0_1 *)sub_1402096b0(v5, 0, 0, __noarg);
        v7 = v4 != NULL;
    }
    sub_1401331f0(&local_13c, v1);
    v8 = local_13c;
    if (v8 == 0) {
        v9 = 0;
        v10 = v5 != NULL;
        v11 = 30.0f;
        v12 = 180.0f;
    } else {
        v13 = sub_1402eb220(v8, 0, 1);
        v9 = v13;
        v10 = v5 != NULL;
        if (v5 == NULL) {
            v11 = 30.0f;
            v12 = 180.0f;
        } else if ((uint8_t)v13 == 0) {
            v11 = 30.0f;
            v12 = 180.0f;
        } else {
            v14 = sub_140085ef0(v5, v8);
            v9 = 1;
            if ((uint8_t)v14 != 0) {
                v11 = 30.0f;
                v12 = 180.0f;
                v10 = 1;
            } else {
                v15 = ((int32_t (*)(FD_ANYARGS))sub_140085e10)(v5, v8,   &v16);
                if ((uint32_t)v15 != 0) {
                    v17 = (float)(int64_t)(uint64_t)(uint32_t)v15 * 0.016666668f;
                    v18 = insert128(v16, as_u32(v17 * (float)(int32_t)sub_1410344a0()), 0, 32);
                } else {
                    v19 = sub_144f68b80(v5->f0x9c_32);
                    if (v19 == 0) {
                        v11 = 30.0f;
                        v12 = 180.0f;
                        v10 = 1;
                        goto L_b13;
                    }
                    v20 = sub_140085df0(v19, 0);
                    v10 = v20;
                    v21 = sub_144fd53c0();
                    v22 = (uint32_t)sub_144dc06d0((uint32_t)v20, (uint32_t)v21);
                    if (v22 >= 0x240c8400) {
                        v11 = 30.0f;
                        v12 = 180.0f;
                        v10 = 1;
                        goto L_b13;
                    }
                    v18 = insert128(v16, as_u32((float)(int64_t)(uint64_t)v22), 0, 32);
                }
                v12 = as_f32((uint32_t)v18) * 0.001f;
                if (!(120.0f > v12)) {
                    if (!(180.0f > v12)) {
                        v11 = 30.0f;
                        v10 = 1;
                    } else {
                        v23 = f32_fma(as_f32((uint32_t)v18), 1.6666669e-5f, -2.0f);
                        v24 = insert128(0x41600000, as_u32(f32_fma(f32_min_x86(1.0f, v23), 14.0f, 16.0f)), 0, 32);
                        v25 = u128(0x4180000041800000, 0x4180000041800000);
                        v26 = insert128(0x378bcf66, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32);
                        v11 = as_f32((uint32_t)v_select32x4(v26, v25, v24));
                        v10 = 1;
                    }
                } else {
                    v27 = as_f32((uint32_t)v18) * 8.333334e-6f;
                    v28 = insert128(0x41300000, as_u32(f32_fma(f32_min_x86(1.0f, v27), 11.0f, 5.0f)), 0, 32);
                    v29 = u128(0x40a0000040a00000, 0x40a0000040a00000);
                    v30 = insert128(v18, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32);
                    v11 = as_f32((uint32_t)v_select32x4(v30, v29, v28));
                    v10 = 1;
                }
            }
        }
    }
L_b13:
    if (v7 != 0) {
        if ((uint8_t)sub_140086020(v4) == 0) {
            v2 = 1.0f;
        } else {
            sub_1401331f0(&local_140, v1);
            *(uint64_u *)local_108 = 0;
            *(uint32_u *)&local_108[8] = 23;
            *(uint128_u *)&local_108[12] = 0;
            *(uint32_u *)&local_108[28] = 0x1ffff;
            sub_14037d510(local_e8);
            *(uint32_u *)&local_e8[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            *(uint64_u *)&local_e8[16] = 0;
            *(uint8_t *)&local_e8[32] = *(uint8_t *)&local_e8[32] & 0xf8;
            sub_140085ec0(local_108, v4, v1);
            if (v10 == 0) {
                v31 = local_140;
            } else {
                v32 = (struct s_140086070_0 *)sub_144f68b80(v5->f0x9c_32);
                if (v32 == NULL) {
                    v31 = local_140;
                } else {
                    v33 = local_140;
                    v34 = (struct s_14037d590_0 *)sub_140086070(v32, v33, local_108, 0, 1, 1, 1);
                    if (v34 != NULL) {
                        if ((uint8_t)sub_14037d590(v34, local_108) != 0) {
                            v2 = 0.5f;
                            goto L_b16;
                        }
                        v31 = v33;
                    } else {
                        v31 = v33;
                    }
                }
            }
            if (v31 == 0) {
                v2 = 1.0f;
            } else {
                v35 = (struct s_14037d590_0 *)sub_1400834e0(v31, v4, 0, 1);
                if (v35 == NULL) {
                    v2 = 1.0f;
                } else if ((uint8_t)sub_14037d590(v35, local_108) != 0) {
                    v2 = 0.5f;
                } else {
                    v2 = 1.0f;
                }
            }
        }
    } else if ((v9 & v10) != 1) {
        v2 = 1.0f;
    } else {
        v36 = (struct s_1400856c0_33 *)sub_140493a30(v5, v8, 1);
        if (v36 != NULL) {
            v37 = v36->f0x2c_32;
            if (v37 < 1) {
                v2 = 1.0f;
            } else {
                v38 = (void *)v36->f0x30_64;
                v39 = 0;
                v40 = 0x4cbebc20;
                v41 = 0;
                do {
                    v42 = (struct s_1400856c0_34 *)sub_1409a68c0((uint32_t)v37, v38, v39);
                    if (v42 == NULL) goto continue_b53;
                    v43 = sub_141637000(v42->f0x10_32);
                    if (v43 == 0) goto continue_b53;
                    local_128 = *(uint128_t *)(v43 + 112);
                    sub_144dc3790(&local_128, local_108);
                    local_138 = *(uint128_t *)((void *)v5 + 112);
                    sub_144dc3790(&local_138, &local_118);
                    v44 = v_fsub32x4(*(uint128_t *)local_108, local_118);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v47, 0x41c80000) & (uint32_t)v_fcmp_olt32x4(v47, v40)) & 1;
                    v41 = v48 != 0 ? v43 : v41;
                    if (v48 != 0) {
                        v40 = v47;
                    }
                continue_b53:
                    v49 = v39 + 1;
                    v39 = v49;
                } while ((uint32_t)v37 != v39);
                if (v41 == 0) {
                    v2 = 1.0f;
                } else {
                    v11 = f32_min_x86(v11, f32_min_x86(1.0f, f32_sqrt(as_f32((uint32_t)v40)) * 0.2f) * 3.0f);
                    v2 = 1.0f;
                }
            }
        } else {
            v2 = 1.0f;
        }
    }
L_b16:
    local_b8 = *(uint128_t *)(v3 + 112);
    v50 = sub_140083970(v1, &local_b8, 0);
    if (!(v12 >= 180.0f)) {
        if (!(v12 > 120.0f)) {
            v51 = 45.0f;
            v52 = 30.0f;
            v53 = 16.0f;
            v54 = 12.0f;
            v55 = 2.0f;
            v56 = 8.0f;
            v57 = 0.0f;
            v58 = 16.0f;
        } else {
            v59 = f32_fma(v12, 0.016666668f, -2.0f);
            v60 = as_f32((uint32_t)~(int32_t)-(int32_t)(v59 < 0.0f) & as_u32(f32_min_x86(1.0f, v59)));
            v57 = v60 * 0.0f;
            v51 = v57 + 45.0f;
            v52 = v57 + 30.0f;
            v53 = v57 + 16.0f;
            v54 = f32_fma(v60, 8.0f, 12.0f);
            v55 = f32_fma(v60, 3.0f, 2.0f);
            v56 = v57 + 8.0f;
            v58 = f32_fma(v60, 14.0f, 16.0f);
        }
    } else {
        v51 = 45.0f;
        v52 = 30.0f;
        v53 = 16.0f;
        v54 = 20.0f;
        v55 = 5.0f;
        v56 = 8.0f;
        v57 = 0.0f;
        v58 = 30.0f;
    }
    if (as_f32((uint32_t)v50) > v51 * v51) {
        return v2 * f32_min_x86(v11, v58);
    }
    if (as_f32((uint32_t)v50) > v52 * v52) {
        v61 = (f32_sqrt(as_f32((uint32_t)v50)) - v52) / (v51 - v52);
        v58 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v61 < 0.0f) & as_u32(f32_min_x86(1.0f, v61))), v58 - v54, v54);
    } else if (!(as_f32((uint32_t)v50) > v53 * v53)) {
        if (!(as_f32((uint32_t)v50) > v56 * v56)) {
            v58 = v57;
        } else {
            v62 = (f32_sqrt(as_f32((uint32_t)v50)) - v56) / (v53 - v56);
            v58 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62))), v55 - v57, v57);
        }
    } else {
        v63 = (f32_sqrt(as_f32((uint32_t)v50)) - v53) / (v52 - v53);
        v58 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v63 < 0.0f) & as_u32(f32_min_x86(1.0f, v63))), v54 - v55, v55);
    }
    return v2 * f32_min_x86(v11, v58);
}

int32_t sub_140085df0(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_140081740(a1, a2) + 452);
    return v1;
}

int32_t sub_140085e10(struct s_140085e10_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6;
    struct s_140085e10_32 *v2;
    uint16_t v3;
    void *v4;
    uint32_t v7;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = 0;
    v1 = sub_142af6580(a2, a1->f0x9c_32, 0x1ffff, &local_48);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_140085e10_32 *)sub_140c5f790(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x48_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x40_64;
    v5 = (uint32_t)v3 << 2;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v4 + v6);
        local_58 = 0;
        v1 = sub_142af6580(v7, a1->f0x9c_32, 0x1ffff, &local_58);
        if ((uint32_t)v1 != 0) {
            return v1;
        }
        v6 = v6 + 4;
    } while (v5 != v6);
    return 0;
}

void sub_140085ec0(struct s_14037d730_0 *a1, struct s_14037d730_1 *a2, struct s_140128c60_0 *a3)
{
    uint64_t v1;

    v1 = sub_140128c60(a3, a2);
    sub_14037d730(a1, a2, (uint32_t)v1); return;
}

int32_t sub_140085ef0(struct s_140085ef0_0 *a1, uint32_t a2)
{
    uint64_t v1, v10, v11, v13;
    uint32_t v2, v5, v12;
    struct s_140085ef0_32 *v3;
    struct s_140085ef0_33 *v4;
    struct s_142aeefa0_0 *v6;
    struct s_140085ef0_34 *v7;
    uint16_t v8;
    void *v9;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_144fc04a0(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_140004b40(&g_1492c73e8);
        v3 = (struct s_140085ef0_32 *)sub_144e28f80(v1);
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (struct s_142aeefa0_0 *)sub_1451ad320(v3->f0x0_32, v3->f0x8_64, (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5);
        if (v6 == NULL) {
            v2 = 0;
            sub_144d9dab0(&g_1492c73e8);
            return v2;
        }
        local_58 = 0;
        if ((uint8_t)sub_142aeef70(v6, a2, &local_58) != 0) {
            v2 = 1;
            sub_144d9dab0(&g_1492c73e8);
            return v2;
        }
        v7 = (struct s_140085ef0_34 *)sub_140c5f790(a2);
        if (v7 == NULL) {
            v2 = 0;
            sub_144d9dab0(&g_1492c73e8);
            return v2;
        }
        v8 = v7->f0x48_16;
        if (v8 != 0) {
            v9 = (void *)v7->f0x40_64;
            v10 = ((uint64_t)v8 << 2) - 4;
            v11 = 0;
            for (;;) {
                v12 = *(uint32_u *)(v9 + v11);
                local_68 = 0;
                v13 = sub_142aeef70(v6, v12, &local_68);
                v2 = v13;
                if ((uint8_t)v13 != 0) {
                    sub_144d9dab0(&g_1492c73e8);
                    return v2;
                }
                if (v10 != v11) {
                    v11 = v11 + 4;
                } else {
                    break;
                }
            }
            sub_144d9dab0(&g_1492c73e8);
            return v2;
        }
        v2 = 0;
        sub_144d9dab0(&g_1492c73e8);
    }
    return v2;
}
