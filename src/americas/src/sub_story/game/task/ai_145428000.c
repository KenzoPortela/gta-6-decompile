#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145428000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/physics/physics_140835480.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/peds/peds_14526a670.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/scene/scene_1454275b0.h"
#include "americas/src/sub_story/game/scene/scene_1454289d0.h"

void sub_145428000(struct s_145428000_0 *a1)
{
    uint64_t v1, v6, v59, v75, v79;
    float v2, v50, v52, v53, v56, v81, v83;
    int32_t v3;
    void *v4, *v5, *v9, *v10, *v11, *v12, *v13, *v15, *v23, *v48, *v51, *v58, *v60, *v63, *v64, *v65,
        *v66, *v67, *v70, *v71, *v78;
    struct s_145428000_32 *v7;
    uint128_t v8, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v46, v49, v54, v57;
    struct s_145428000_34 *v14;
    struct s_145428000_35 *v16;
    struct s_145428000_36 *v17;
    struct s_145428000_37 *v43;
    struct s_14093ff30_1 *v44;
    struct s_14093ff30_1 *v45;
    struct s_1451c5ee0_0 *v47;
    struct s_145428000_40 *v55;
    uint32_t v61, v62, v72, v73;
    struct s_145428000_38 *v68;
    int64_t v69;
    struct s_144da31b0_0 *v74;
    struct s_145428000_39 *v76;
    struct s_145428000_41 *v77;
    struct s_145428000_42 *v80;
    struct s_145428000_43 *v82;
    uint8_t v84;
    uint8_t local_1a8[88];
    uint32_t local_14c;
    uint8_t local_144[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    *(uint64_u *)&local_144[4] = 0x100000000;
    v1 = 0;
    v2 = 0.0f;
    do {
        v3 = *(uint32_u *)(local_1a8 + v1 + 104);
        v4 = (void *)a1 + ((int64_t)v3 << 8);
        v5 = v4 + 112;
        v6 = ((int64_t)(1 - v3) << 8) + (uint64_t)a1;
        if (sub_144da31b0(v5) != 0) {
            v7 = *(ptr_u *)(v4 + 40);
            if (v7 != NULL) {
                ((__regs_t (*)(FD_ANYARGS))sub_14093fcb0)(a1, (uint32_t)v3,   &v8);
                v9 = v4 + 64;
                if ((uint8_t)sub_1454289d0(*(uint64_u *)v9) != 0) {
                    if ((*(uint8_t *)(v6 + 92) & 1) != 0) {
                        v10 = (void *)&g_149d17230;
                        v11 = (void *)&g_149d17224;
                        goto L_b13;
                    }
                }
                if ((uint8_t)sub_1454289d0(*(uint64_u *)(v6 + 64)) == 0) {
                    v10 = (void *)&g_149d17200;
                    v11 = (void *)&g_149d171f4;
                } else if ((*(uint8_t *)(v4 + 92) & 1) != 0) {
                    v10 = (void *)&g_149d17230;
                    v11 = (void *)&g_149d17224;
                } else {
                    v10 = (void *)&g_149d17200;
                    v11 = (void *)&g_149d171f4;
                }
            L_b13:
                if (!(as_f32((uint32_t)v8) > *(float_u *)(v11 + ((uint64_t)*(uint8_t *)v10 << 2)))) {
                    sub_140835680(v4);
                } else {
                    if (v7->f0x244_f32 >= 10.0f) {
                        if (as_f32((uint32_t)v8) > v7->f0x24c_f32) {
                            v7->f0x24c_32 = v8;
                        }
                    }
                    v12 = (void *)sub_144da31b0(v5);
                    if (v12 != NULL) {
                        v13 = *(ptr_u *)v12;
                        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v13, 3))(v12, 0xea1ad36d, v13)   != 0) goto L_145428239;
                    }
                    sub_140943fb0(a1, (uint32_t)v3, v8, a1->f0x2aa_8, a1->f0x2ab_8);
                L_145428239:
                    if ((*(uint8_t *)(sub_144da31b0(v5) + 249) & 0x20) == 0) {
                        v14 = (struct s_145428000_34 *)sub_144da31b0(v5);
                        v15 = (void *)(v14->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0));
                        local_128 = *(uint128_t *)v4;
                        sub_145020110(v15, &local_128, 1);
                    }
                    v16 = *(ptr_u *)v9;
                    if (v16 == NULL) {
                        v16 = *(ptr_u *)(v6 + 64);
                        if (v16 == NULL) goto L_b24;
                    }
                    v17 = (struct s_145428000_36 *)sub_144da31b0(v5);
                    v18 = *(uint128_t *)&v16->f0x40_32;
                    v19 = *(uint128_t *)((void *)v16 + 80);
                    v20 = *(uint128_t *)((void *)v16 + 96);
                    v21 = v16->f0x68_32;
                    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                    v23 = (void *)(v17->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    v24 = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
                    v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
                    v27 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7));
                    v28 = (uint32_t)v_fcmp_olt32x4(0, v26);
                    v29 = rsqrtps(v27);
                    v30 = v_shuffle32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v18, 2, 0, 5, 4);
                    v31 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v20, 0, 5, 2, 3);
                    v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
                    v33 = v_fadd32x4(v30, v32);
                    v34 = v_fsub32x4(v30, v32);
                    v35 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
                    v36 = v_shuffle32x4(v33, v34, 4, 1, 2, 3);
                    v37 = v_shuffle32x4(v33, v34, 0, 5, 2, 3);
                    v38 = (uint32_t)v35;
                    v39 = v16->f0x40_32;
                    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                    v41 = v16->f0x54_32;
                    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                    local_138 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v34, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v22) & v_fcmp_olt32x4(v42, v22), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v33, v34, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v40, v42), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v37, v37, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
                    sub_14526a670(v23, &local_138);
                L_b24:
                    v43 = (struct s_145428000_37 *)sub_144da31b0(v5);
                    v44 = *(ptr_u *)(v6 + 48);
                    v45 = *(ptr_u *)(v4 + 48);
                    local_f8 = *(uint128_t *)v4;
                    v46 = sub_14093ff30(&local_f8, v45, v44);
                    sub_1451730b0(v43->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v43->f0x7e_8 * 0x8ad0 + 0x8ac0), v46);
                    v47 = *(ptr_u *)(v4 + 32);
                    if (v47 != NULL) {
                        local_108 = *(uint128_t *)v4;
                        sub_1451c5ee0(v47, &local_108);
                    }
                    v48 = v4 + 92;
                    if ((*(uint8_t *)v48 & 0x10) != 0) {
                        local_14c = 0;
                        if ((uint8_t)sub_1404fea20(sub_144da31b0(v5), 0x11abbe43, &local_14c) != 0) {
                            v2 = f32_max_x86(v2, as_f32(local_14c));
                        }
                    }
                    if ((uint8_t)sub_14093fc60(a1->f0x40_64) == 0) {
                        if ((uint8_t)sub_14093fc60(a1->f0x140_64) == 0) {
                            v49 = 0;
                            goto L_b29;
                        }
                    }
                    *(uint32_u *)local_144 = 0;
                    sub_145362750(&local_14c);
                    local_d8 = *(uint128_t *)v4;
                    *(uint128_u *)&local_1a8[32] = 0;
                    sub_144f413e0(&local_d8, local_144, 1, 0, *(uint64_u *)&local_1a8[32], __unset(stack_30), 1, &local_14c, 0);
                    v50 = f32_max_x86(0.0f, *(float_u *)local_144 - *(float_u *)(v4 + 8));
                    v51 = v4 + 148;
                    v52 = *(float_u *)v51;
                    if (!(v52 >= 0.0f)) {
                        v49 = (uint128_t)as_u32(v50);
                    } else {
                        v53 = *(float_u *)&g_14abbef4c * 0.05f;
                        v49 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v50 - v52), (uint128_t)as_u32(f32_min_x86(v50, v53 + v52)), (uint128_t)as_u32(f32_max_x86(v50, v52 - v53)));
                    }
                    if ((*(uint8_t *)v48 & 0x20) != 0) {
                        *(uint32_u *)v51 = v49;
                    } else {
                        v54 = sub_144d9ff70(&g_14759e558, v49);
                        v55 = (struct s_145428000_40 *)sub_144da31b0(v5);
                        if (!(as_f32((uint32_t)v54) > 0.0f)) {
                            v56 = 0.0f;
                        } else {
                            v57 = exp2f(f32_fma(as_f32((uint32_t)v54), 11.513367f, -11.513367f));
                            v56 = as_f32((uint32_t)v57) * 20000.0f;
                        }
                        v58 = *(ptr_u *)&g_14ab73aa0;
                        v59 = v55->f0xd4_16 * *(uint32_u *)&g_14ab73a8c;
                        *(uint64_u *)&local_1a8[80] = f32_to_i64_trunc(v56);
                        v60 = (void *)(v59 + *(uint64_u *)(v58 + (uint64_t)v55->f0x7e_8 * 0x8ad0 + 0x8ac0));
                        v61 = (uint32_t)sub_1450224d0(v60);
                        v62 = *(uint64_u *)&local_1a8[80];
                        sub_145020b00(v60, v61 < v62 ? v61 : v62);
                        *(uint32_u *)v51 = v49;
                    }
                L_b29:
                    if ((*(uint8_t *)(v6 + 92) & 1) != 0) {
                        local_118 = *(uint128_t *)v4;
                        v49 = insert128(v49, as_u32(f32_max_x86(as_f32((uint32_t)v49), as_f32((uint32_t)sub_14093f920(&local_118)))), 0, 32);
                    }
                    v63 = (void *)sub_144da31b0(v5);
                    if (v63 != NULL) {
                        v64 = *(ptr_u *)v63;
                        VTCALL(v64, 3)(v63, 0x644dcf02, v64);
                    }
                    v65 = v4 + 220;
                    v66 = v4 + 136;
                    v67 = (void *)sub_144da31b0(v5);
                    sub_14093fd50(v65, v67, v66);
                    v68 = *(ptr_u *)(v6 + 40);
                    if (v68 != NULL) {
                        if (!(as_f32((uint32_t)v49) > 0.0f)) {
                            if ((uint8_t)sub_1454275b0(*(uint64_u *)(v6 + 64)) != 0) {
                                v69 = 22;
                            } else {
                                v69 = v68->f0x8_8;
                            }
                            sub_1409438a0(v69);
                        }
                        v70 = (void *)sub_144da31b0(v5);
                        if (v70 != NULL) {
                            v71 = *(ptr_u *)v70;
                            VTCALL(v71, 3)(v70, 0xdc68b735, v71);
                        }
                    }
                }
            }
        }
        v72 = *(uint32_u *)(v4 + 100);
        if (v72 == 0) goto continue_b3;
        v73 = *(uint32_u *)&g_14ab73a8c;
        v74 = (struct s_144da31b0_0 *)(*(uint64_u *)(v4 + 104) + 24);
        *(uint64_u *)&local_1a8[80] = *(uint64_u *)&g_14ab73aa0;
        v75 = ((uint64_t)v72 << 4) + ((uint64_t)v72 << 5);
        for (;;) {
            v76 = (struct s_145428000_39 *)sub_144da31b0(v74);
            if (v76 != NULL && (v76->f0xf9_8 & 0x20) == 0) {
                v77 = (struct s_145428000_41 *)sub_144da31b0(v74);
                v78 = (void *)(v77->f0xd4_16 * v73 + *(uint64_u *)(*(uint64_u *)&local_1a8[80] + (uint64_t)v77->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_e8 = *(uint128_t *)v4;
                sub_145020110(v78, &local_e8, 1);
            }
            v74 = (void *)v74 + 48;
            v79 = v75 - 48;
            if (v75 == 48) break;
            v75 = v79;
        }
    continue_b3:
        sub_145428870(v4, *(uint64_u *)(v4 + 48), *(uint64_u *)(v6 + 48));
        v1 = v1 + 4;
    } while (v1 != 8);
    if (v2 > 0.0f) {
        if (a1->f0x2ae_8 != 0) {
            return;
        }
        v80 = (struct s_145428000_42 *)a1->f0x28_64;
        if (v80 != NULL) {
            v81 = v80->f0x58_f32;
            a1->f0xf0_f32 = f32_fma(v2, v80->f0x5c_f32 - v81, v81 + a1->f0xf0_f32);
        }
        sub_140941bf0(a1);
        v82 = (struct s_145428000_43 *)a1->f0x128_64;
        if (v82 != NULL) {
            v83 = v82->f0x58_f32;
            a1->f0x1f0_f32 = f32_fma(v82->f0x5c_f32 - v83, v2, v83 + a1->f0x1f0_f32);
        }
        sub_140941bf0(a1);
        v84 = 1;
    } else {
        v84 = 0;
    }
    a1->f0x2ae_8 = v84;
    return;
}

void sub_145428870(struct s_145428870_0 *a1, struct s_14093ff30_1 *a2, struct s_14093ff30_1 *a3)
{
    int32_t v1;
    uint64_t v2;
    int64_t v3, v14;
    void *v4, *v5, *v6, *v7, *v9;
    uint32_t v8, v11;
    v256_t v10;
    struct s_145428870_32 *v12;
    uint128_t v13;
    uint128_t local_58;

    v1 = a1->f0x64_32 - 1;
    if (v1 <= -1) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 * 48 + 24;
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v4 = (void *)a1->f0x68_64;
        v5 = v4 + v2;
        if (*(uint8_t *)(v5 + 20) == 0) {
            if (sub_144da31b0(v5) != 0) {
                sub_1409519a0(sub_144da31b0(v5), 1, 0x7585d45d);
                v4 = (void *)a1->f0x68_64;
            }
            v6 = v4 + v2;
            v7 = v6 - 24;
            *(uint32_u *)v7 = 0xffffffff;
            *(uint64_u *)(v6 - 16) = 0;
            *(uint64_u *)(v6 - 8) = 0xffffffffffffffff;
            *(uint8_t *)(v6 + 20) = 0;
            v8 = a1->f0x64_32;
            if ((uint32_t)v3 != v8) {
                v9 = v4 + (uint64_t)(v8 - 1) * 48;
                v10 = *(v256_u *)v9;
                *(v256_u *)(v6 - 8) = *(v256_u *)(v9 + 16);
                *(v256_u *)v7 = v10;
                v11 = a1->f0x64_32;
                v4 = (void *)a1->f0x68_64;
            } else {
                v11 = v3;
            }
            a1->f0x64_32 = v11 - 1;
        }
        v12 = (struct s_145428870_32 *)sub_144da31b0(v4 + v2);
        if (v12 != NULL) {
            local_58 = *(uint128_t *)a1;
            v13 = sub_14093ff30(&local_58, a2, a3);
            sub_1451730b0(v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0), v13);
        }
        v2 = v2 - 48;
        v14 = v3 - 1;
        if (v3 < 2) break;
        v3 = v14;
    }
    return;
}
