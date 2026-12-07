#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14197cdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/physics/physics_140198520.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_1404e1500.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65020.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d43b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141767760.h"
#include "americas/src/sub_story/game/network/network_1419bbef0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27e30.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_1453aba30.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f250.h"
#include "americas/src/sub_story/game/system/system_1456f18b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1457bd760.h"
#include "americas/src/sub_story/game/system/system_145afa990.h"
#include "americas/src/sub_story/game/audio/audio_145cafb00.h"
#include "americas/src/sub_story/game/audio/audio_145cb0000.h"

void sub_14197cdb0(struct s_14197d2a0_0 *a1, struct s_14197ce10_1 *a2, uint128_t a3, struct s_14197ce10_3 *a4)
{
    if (a2 == NULL) {
        return;
    }
    sub_14197d2a0(a1, a2, a4);
    sub_14197ce10(a1, a2, a3, a4); return;
}

void sub_14197ce10(void *a1, struct s_14197ce10_1 *a2, float a3, struct s_14197ce10_3 *a4)
{
    struct s_14197ce10_32 *v1;
    uint32_t v2, v28, v31, v34, v35, v42;
    uint64_t v3, v8, v23, v25, v33, v37, v39, v45, v47;
    struct s_14197ce10_33 *v4;
    float v5, v6, v7, v17, v36, v40, v41, v43, v44, v46;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v38;
    struct s_14197ce10_34 *v21, *v22, *v24;
    uint8_t v26, v29;
    bool v27;
    struct s_14197ce10_36 *v30;
    struct s_14197ce10_35 *v32;
    uint8_t local_108[128];

    v1 = (struct s_14197ce10_32 *)sub_140c65040(a2->f0x0_32);
    v2 = a2->f0x1830_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = v1->f0xac_32;
    }
    v4 = (struct s_14197ce10_33 *)sub_1419bbfb0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x5c_f32;
    if (0.0f >= v5) {
        return;
    }
    v6 = a2->f0x10f4_f32 * a2->f0x10ec_f32 * v4->f0x40_f32;
    v7 = v6 * v4->f0x60_f32;
    v8 = sub_140c65020(a2->f0x0_32);
    v9 = *(uint128_t *)((void *)a2 + 96);
    v10 = *(uint128_t *)(a1 + 16);
    if ((uint32_t)v8 != 0) {
        v11 = *(uint128_t *)((void *)a2 + 112);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(v10, v9)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd), v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v15 = v1->f0x24_32;
        v9 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v14, 0), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v11, v9);
    }
    v16 = v_fsub32x4(v10, v9);
    v17 = v5 * v6;
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = (uint128_t)as_u32(v17 * v17);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    if (!(v5 > 0.0f)) {
        return;
    }
    if (v4->f0x58_8 == 0) {
        return;
    }
    sub_141a9b770(local_108, &g_14ab4e8d0, 1);
    v21 = *(ptr_u *)&g_14ab4e8f8;
    if (v21 != NULL) {
        v22 = NULL;
        do {
            v23 = v21->f0x20_64;
            if (v23 < (uint64_t)a4 || (v23 <= (uint64_t)a4 && (int32_t)v21->f0x28_32 <= -2)) {
                v21 = (struct s_14197ce10_34 *)(v21->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v22 = v21;
                v21 = (struct s_14197ce10_34 *)v21->f0x10_64;
            }
        } while (v21 != NULL);
        if (v22 == NULL) {
            v24 = NULL;
        } else {
            v25 = v22->f0x20_64;
            if (v25 > (uint64_t)a4) {
                v24 = NULL;
            } else {
                v24 = (struct s_14197ce10_34 *)(v25 < (uint64_t)a4 ? (uint64_t)v22 : ((int32_t)v22->f0x28_32 < 0 ? (uint64_t)v22 : 0));
            }
        }
    } else {
        v24 = NULL;
    }
    if (*(uint8_t *)&local_108[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_108);
    }
    if (v24 != NULL) {
        v26 = v24->f0x2e9_8;
        if ((((v26 >> 6) | v26) & 1) != 0) {
            return;
        }
    }
    v27 = a4 == NULL;
    if (v27) {
        if (a2->f0x112f_8 != 0) {
            return;
        }
        sub_14552f250(local_108);
        v28 = 0x1ffff;
        *(uint32_u *)&local_108[68] = v28;
    } else {
        v29 = a4->f0x30_8;
        if (v29 != 1) {
            sub_14552f250(local_108);
            v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3));
            v31 = (uint32_t)(((uint64_t)a4 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_108[68] = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
        } else {
            if (a2->f0x112f_8 != 0) {
                return;
            }
            sub_14552f250(local_108);
            v32 = *(ptr_u *)&g_14abbe7c8;
            v33 = (uint32_t)(((uint64_t)a4 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
            v34 = v33 + ((*(uint32_u *)(v32->f0x28_64 + (v33 << 2)) << 5) & 0xffc00000) + 0x20000;
            *(uint32_u *)&local_108[68] = v34;
        }
    }
    *(uint64_u *)&local_108[32] = v9;
    *(uint32_u *)&local_108[40] = (uint32_t)(v9 >> 64);
    v35 = a2->f0x0_32;
    if (0.0f >= v4->f0x60_f32) {
        v36 = v17;
    } else if ((uint32_t)sub_140c65020(v35) != 0) {
        v36 = 0.0f;
    } else {
        v36 = f32_min_x86(v17, v7 * (a2->f0x110c_f32 - a3));
    }
    *(float_u *)&local_108[72] = v36;
    *(float_u *)&local_108[76] = v17;
    *(float_u *)&local_108[80] = v7;
    v37 = *(uint64_u *)&g_14ab4e7c0;
    v38 = *(uint128_u *)((void *)v4 + 100);
    *(uint128_u *)&local_108[84] = v38;
    v39 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
    v40 = v4->f0x74_f32;
    v41 = v4->f0x78_f32;
    *(uint64_u *)&g_14ab4e7c0 = v39;
    *(float_u *)&local_108[100] = a2->f0x10f4_f32 * a2->f0x10ec_f32 * f32_fma((float)(int32_t)((uint32_t)v39 & 0x7fffff), (v41 - v40) * 1.1920929e-7f, v40);
    v42 = (uint32_t)sub_140c65020(v35);
    *(uint32_u *)&local_108[124] = v42 == 0 ? v42 : 19;
    if (v27) {
        sub_1417637e0(local_108);
        a2->f0x112f_8 = 1;
    } else {
        if (a4->f0x30_8 == 2) {
            if (a2->f0x10_64 == (uint64_t)a4) goto L_b35;
            v43 = v4->f0xa0_f32;
            v44 = v4->f0xa4_f32;
            v45 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v45;
            v46 = f32_fma((float)(int32_t)((uint32_t)v45 & 0x7fffff), (v44 - v43) * 1.1920929e-7f, v43);
            *(float_u *)&local_108[76] = v46 * v17;
            *(uint128_u *)&local_108[84] = v_fmul32x4(v38, v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0));
        }
        sub_1417637e0(local_108);
        if (a4->f0x30_8 == 1) {
            a2->f0x112f_8 = 1;
        }
    }
L_b35:
    v47 = *(uint64_u *)&local_108[16];
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    return;
}

void sub_14197d2a0(struct s_14197d2a0_0 *a1, struct s_14197d2a0_1 *a2, struct s_14197d2a0_2 *a3)
{
    struct s_14197d2a0_32 *v1;
    uint32_t v2, v37, v45, v47, v50, v66, v78;
    uint64_t v3, v16, v18, v32, v39, v41, v42, v46, v51, v54, v56, v58, v61, v65, v71, v74, v77, v81,
        v84, v86, v89, v91, v96, v98, v100, v101, v102, v103, v104;
    struct s_14197d2a0_33 *v4;
    float v5, v22, v23, v55, v59, v60, v63, v64, v85, v87, v88, v105, v106, v107;
    bool v6, v13, v94;
    void *v7, *v8, *v21, *v28, *v38, *v40, *v44, *v67, *v75, *v93;
    uint128_t v9, v10, v11, v12, v43, v48, v49, v68, v76, v79, v80, v95, v97, v99;
    struct s_14197d2a0_34 *v14, *v15, *v17;
    uint8_t v19, v24, v26, v29, v92;
    struct s_14197d2a0_35 *v20;
    struct s_14197d2a0_36 *v25;
    struct s_14197d2a0_43 *v27;
    struct s_14197d2a0_47 *v30;
    uint16_t v31, v70;
    struct s_14197d2a0_48 *v33;
    int16_t v34, v73;
    struct s_14197d2a0_44 *v35;
    struct s_14197d2a0_45 *v36;
    struct s_14197d2a0_49 *v52;
    struct s_14197d2a0_50 *v53;
    struct s_14197d2a0_51 *v57;
    struct s_14197d2a0_52 *v62;
    struct s_14197d2a0_39 *v69;
    struct s_14197d2a0_40 *v72;
    struct s_14197d2a0_41 *v82;
    struct s_14197d2a0_42 *v83;
    struct s_14197d2a0_37 *v90;
    uint32_t local_21c;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[24];
    uint8_t local_1e8[32];
    uint8_t local_1c8[208];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14197d2a0_32 *)sub_140c65040(a2->f0x0_32);
    v2 = a2->f0x1830_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = v1->f0xac_32;
    }
    v4 = (struct s_14197d2a0_33 *)sub_1419bbfb0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x40_f32 * v4->f0x80_f32 * a2->f0x10ec_f32 * a2->f0x10f4_f32;
    v6 = f32_unordered(v5, 0.0f);
    if (!f32_lessgreater(v5, 0.0f) && !v6) {
        return;
    }
    v7 = (void *)a1 + 16;
    v8 = (void *)a2 + 96;
    v9 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)v8);
    v10 = (uint128_t)as_u32(v5 * v5);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v13 = a3 == NULL;
    if (!v13) {
        if (a3->f0x30_8 != 1) {
            if (0.0f >= v4->f0x98_f32) {
                sub_141a9b770(local_1c8, &g_14ab4e8d0, 1);
                v14 = *(ptr_u *)&g_14ab4e8f8;
                if (v14 != NULL) {
                    v15 = NULL;
                    do {
                        v16 = v14->f0x20_64;
                        if (v16 < (uint64_t)a3 || (v16 <= (uint64_t)a3 && (int32_t)v14->f0x28_32 <= -2)) {
                            v14 = (struct s_14197d2a0_34 *)(v14->f0x8_64 & 0xfffffffffffffffe);
                        } else {
                            v15 = v14;
                            v14 = (struct s_14197d2a0_34 *)v14->f0x10_64;
                        }
                    } while (v14 != NULL);
                    if (v15 == NULL) {
                        v17 = NULL;
                    } else {
                        v18 = v15->f0x20_64;
                        if (v18 <= (uint64_t)a3) {
                            v17 = (struct s_14197d2a0_34 *)(v18 < (uint64_t)a3 ? (uint64_t)v15 : ((int32_t)v15->f0x28_32 < 0 ? (uint64_t)v15 : 0));
                        } else {
                            v17 = NULL;
                        }
                    }
                } else {
                    v17 = NULL;
                }
                if (*(uint8_t *)&local_1c8[8] == 1) {
                    sub_1402c59f0(*(uint64_u *)local_1c8);
                }
                if (v17 != NULL) {
                    v19 = v17->f0x2e9_8;
                    if ((((v19 >> 6) | v19) & 1) != 0) {
                        return;
                    }
                }
            }
        }
    }
    v20 = (struct s_14197d2a0_35 *)a2->f0x8_64;
    if (v20 == NULL) {
        v21 = (void *)v4 + 152;
        v22 = v4->f0x98_f32;
        v20 = NULL;
    } else {
        v23 = v4->f0x98_f32;
        v24 = v20->f0x30_8;
        if (v24 == 2) {
            v20 = (struct s_14197d2a0_35 *)sub_144eb3750(v20->f0x9c_32);
            v22 = v23;
            v21 = (void *)v4 + 152;
        } else if (v24 != 3) {
            v21 = (void *)v4 + 152;
            v22 = v23;
            v20 = NULL;
        } else {
            v25 = (struct s_14197d2a0_36 *)sub_144da6540(v20->f0x9c_32);
            if (v25 == NULL) {
                v22 = v23;
                v21 = (void *)v4 + 152;
            } else {
                v22 = v23 * v25->f0xc34_f32;
                v21 = (void *)v4 + 152;
            }
        }
    }
    if (!v13) {
        v26 = a3->f0x30_8;
        if (v26 == 4) {
            *(ptr_u *)&local_1e8[24] = v7;
            v27 = (struct s_14197d2a0_43 *)a1->f0x0_64;
            local_218 = (uint64_t)v4;
            if (v27 == NULL) {
                local_21c = 0xffffffff;
                v28 = v8;
            } else if (v27->f0x155_8 != 1) {
                v29 = a3->f0xb0_8 & 0x10;
                local_21c = 0xffffffff;
                if (v29 == 0) {
                    v28 = v8;
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 22))(v27)   == 0) {
                    v28 = v8;
                } else {
                    v30 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a1->f0x60_16 << 4));
                    v31 = (uint16_t)sub_140193d70(v30, a1->f0x60_64, 1);
                    if (v31 == 0xffff) {
                        v32 = 0;
                    } else {
                        v33 = (struct s_14197d2a0_48 *)v30->f0x1a8_64;
                        v34 = *(uint16_u *)(v33->f0x28_64 + ((uint32_t)((uint64_t)v31 * 5) << 4) + 72);
                        if (v34 == -1) {
                            v32 = 0;
                        } else {
                            v32 = *(uint32_u *)(v33->f0x20_64 + (int64_t)v34 * 112 + 8);
                        }
                    }
                    local_21c = (uint32_t)sub_14010a630(v30, v32);
                    v28 = v8;
                }
            } else {
                local_21c = 0xffffffff;
                v35 = (struct s_14197d2a0_44 *)sub_144e258f0(a3);
                if (v35 == NULL) {
                    v4 = (struct s_14197d2a0_33 *)local_218;
                    v28 = v8;
                } else {
                    v36 = (struct s_14197d2a0_45 *)v35->f0x170_64;
                    v4 = (struct s_14197d2a0_33 *)local_218;
                    if (v36 == NULL) {
                        v28 = v8;
                    } else {
                        v37 = v36->f0x1b4_32;
                        if (v37 == 0) {
                            v28 = v8;
                        } else {
                            v38 = (void *)v36->f0x1b8_64;
                            local_210 = (uint64_t)v8;
                            v39 = ((uint64_t)v37 << 4) + ((uint64_t)v37 << 6);
                            for (;;) {
                                if (sub_144baa990(*(uint16_u *)(v38 + 64)) == (uint64_t)v27) break;
                                if (v39 == 80) {
                                    v4 = (struct s_14197d2a0_33 *)local_218;
                                    v28 = (void *)local_210;
                                    goto L_b82;
                                }
                                v38 = v38 + 80;
                                v39 = v39 - 80;
                            }
                            v40 = v38 + 66;
                            v41 = sub_1453aba30(a3, (uint32_t)*(int16_u *)v40, 0, 0);
                            v28 = (void *)local_210;
                            v4 = (struct s_14197d2a0_33 *)local_218;
                            if ((uint8_t)v41 == 0) {
                                local_21c = *(int16_u *)v40;
                            }
                        }
                    }
                }
            }
        L_b82:
            if (v4->f0x34_32 == 0) {
                v42 = sub_1413db3b0(a2->f0x1a40_32, a2->f0x1a44_32);
                v28 = (void *)((uint32_t)v42 != 8 ? *(uint64_u *)&local_1e8[24] : (uint64_t)v28);
            }
            v43 = *(uint128_t *)v28;
            v44 = (void *)a2 + 112;
            v45 = local_21c;
            local_b8 = *(uint128_t *)v44;
            local_c8 = v43;
            v46 = sub_141b27e30(a3, v45, &local_c8, &local_b8, local_208, local_1e8);
            if (((v45 == -1) | (uint8_t)v46) != 0) {
                v47 = v45;
            } else {
                v48 = *(uint128_t *)v44;
                local_e8 = v43;
                local_d8 = v48;
                v46 = sub_141b27e30(a3, 0xffffffff, &local_e8, &local_d8, local_208, local_1e8);
                v47 = 0xffffffff;
            }
            if ((uint8_t)v46 == 0) {
                return;
            }
            sub_1457bd760(local_1c8);
            v49 = *(uint128_t *)local_208;
            *(ptr_u *)&local_1c8[80] = a3;
            *(uint32_u *)&local_1c8[136] = v47;
            v50 = *(uint32_u *)&g_14abb32ec;
            *(uint128_t *)local_1c8 = v49;
            *(uint128_t *)&local_1c8[16] = *(uint128_t *)local_1e8;
            *(uint128_u *)&local_1c8[120] = *(uint128_t *)&a1->f0x60_16;
            *(ptr_u *)&local_1c8[88] = v20;
            *(uint32_u *)&local_1c8[140] = v50;
            *(uint128_t *)&local_1c8[64] = *(uint128_t *)v8;
            *(uint128_t *)&local_1c8[144] = *(uint128_u *)&a2->f0x1a40_32;
            *(uint64_u *)&local_1c8[160] = a2->f0x1a50_64;
            v51 = sub_145cb0000(a2);
            v52 = (struct s_14197d2a0_49 *)local_218;
            *(uint128_t *)&local_1c8[48] = v_shuffle32x4(*(uint128_t *)v8, (uint128_t)(uint32_t)v51, 0, 1, 2, 4);
            *(uint32_u *)&local_1c8[204] = v52->f0x34_32;
            *(uint32_u *)&local_1c8[168] = 1;
            if (v52->f0x84_8 == 1) {
                *(uint128_t *)&local_1c8[32] = *(uint128_t *)((void *)a2 + 128);
            }
            if ((uint8_t)sub_1410d43b0(&local_1c8[172], *(uint64_u *)&local_1c8[128], 0, *(uint32_u *)v21) == 0 && *(uint32_u *)&local_1c8[204] == 0) {
                return;
            }
            v53 = (struct s_14197d2a0_50 *)local_218;
            v54 = *(uint64_u *)&g_14ab4e7c0;
            v55 = v53->f0x88_f32;
            v56 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
            v57 = *(ptr_u *)&g_14a9b33c0;
            v58 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
            *(float_u *)&local_1c8[176] = f32_max_x86(*(float_u *)&local_1c8[176], f32_fma((float)(int32_t)((uint32_t)v56 & 0x7fffff), (v53->f0x8c_f32 - v55) * 1.1920929e-7f, v55));
            v59 = v53->f0x90_f32;
            v60 = v53->f0x94_f32;
            *(uint64_u *)&g_14ab4e7c0 = v58;
            *(float_u *)&local_1c8[180] = f32_fma((float)(int32_t)((uint32_t)v58 & 0x7fffff), (v60 - v59) * 1.1920929e-7f, v59);
            *(float_u *)&local_1c8[192] = v22 + *(float_u *)&local_1c8[192];
            v61 = v57->f0x10_64 & a1->f0x68_64;
            if (v61 >= v57->f0x18_32) {
                v61 = 0;
            }
            v62 = (struct s_14197d2a0_52 *)sub_1404e1500(*(uint32_u *)(v57->f0x20_64 + v57->f0x1c_32 * v61 + 64));
            if (v62 != NULL) {
                v63 = v62->f0x4_f32;
                v64 = v62->f0x8_f32;
                v65 = (uint64_t)(uint32_t)v58 * 0x5cdcfaa7 + (v58 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v65;
                *(float_u *)&local_1c8[188] = f32_fma((float)(int32_t)((uint32_t)v65 & 0x7fffff), (v64 - v63) * 1.1920929e-7f, v63);
            }
            sub_141767760(local_1c8);
            return;
        }
        if (v26 == 2) {
            if (a2->f0x10_64 == (uint64_t)a3) {
                return;
            }
            v66 = v4->f0x34_32;
            local_218 = (uint64_t)v4;
            if (v66 != 0) {
                v67 = v8;
            } else {
                v67 = (uint32_t)sub_1413db3b0(a2->f0x1a40_32, a2->f0x1a44_32) != 8 ? v7 : v8;
            }
            v68 = *(uint128_t *)v67;
            v69 = *(ptr_u *)(sub_144e25990(a3->f0x9c_32) + 24);
            v70 = (uint16_t)sub_140193d70(v69, a1->f0x60_64, 1);
            if (v70 == 0xffff) {
                v71 = 0;
            } else {
                v72 = (struct s_14197d2a0_40 *)v69->f0x1a8_64;
                v73 = *(uint16_u *)(v72->f0x28_64 + ((uint32_t)((uint64_t)v70 * 5) << 4) + 72);
                if (v73 == -1) {
                    v71 = 0;
                } else {
                    v71 = *(uint32_u *)(v72->f0x20_64 + (int64_t)v73 * 112 + 8);
                }
            }
            v74 = sub_14010a630(v69, v71);
            v75 = (void *)a2 + 112;
            v76 = *(uint128_t *)v75;
            local_88 = v68;
            local_78 = v76;
            v77 = sub_141b27e30(a3, (uint32_t)v74, &local_88, &local_78, local_208, local_1e8);
            if ((((uint32_t)v74 == -1) | (uint8_t)v77) != 0) {
                v78 = v74;
            } else {
                v79 = *(uint128_t *)v75;
                local_a8 = v68;
                local_98 = v79;
                v77 = sub_141b27e30(a3, 0xffffffff, &local_a8, &local_98, local_208, local_1e8);
                v78 = 0xffffffff;
            }
            if ((uint8_t)v77 == 0) {
                return;
            }
            sub_1456f18b0(local_1c8);
            v80 = *(uint128_t *)local_208;
            *(ptr_u *)&local_1c8[80] = a3;
            *(uint32_u *)&local_1c8[128] = v78;
            *(uint128_t *)local_1c8 = v80;
            *(uint128_t *)&local_1c8[16] = *(uint128_t *)local_1e8;
            *(uint128_t *)&local_1c8[112] = *(uint128_t *)&a1->f0x60_16;
            *(ptr_u *)&local_1c8[88] = v20;
            *(uint128_t *)&local_1c8[48] = *(uint128_t *)v8;
            *(uint64_u *)&local_1c8[152] = a2->f0x1a50_64;
            *(uint128_u *)&local_1c8[136] = *(uint128_u *)&a2->f0x1a40_32;
            v81 = sub_145cb0000(a2);
            v82 = (struct s_14197d2a0_41 *)local_218;
            *(uint128_t *)&local_1c8[64] = v_shuffle32x4(*(uint128_t *)v8, (uint128_t)(uint32_t)v81, 0, 1, 2, 4);
            *(uint32_u *)&local_1c8[196] = v82->f0x34_32;
            *(uint32_u *)&local_1c8[160] = 1;
            if (v82->f0x84_8 == 1) {
                *(uint128_t *)&local_1c8[32] = *(uint128_t *)((void *)a2 + 128);
            }
            if ((uint8_t)sub_1410d43b0(&local_1c8[164], *(uint64_u *)&local_1c8[120], 0, *(uint32_u *)v21) != 0 || *(uint32_u *)&local_1c8[196] != 0) {
                v83 = (struct s_14197d2a0_42 *)local_218;
                v84 = *(uint64_u *)&g_14ab4e7c0;
                v85 = v83->f0x88_f32;
                v86 = (uint64_t)(uint32_t)v84 * 0x5cdcfaa7 + (v84 >> 32);
                *(float_u *)&local_1c8[168] = f32_max_x86(*(float_u *)&local_1c8[168], f32_fma((float)(int32_t)((uint32_t)v86 & 0x7fffff), (v83->f0x8c_f32 - v85) * 1.1920929e-7f, v85));
                v87 = v83->f0x90_f32;
                v88 = v83->f0x94_f32;
                v89 = (uint64_t)(uint32_t)v86 * 0x5cdcfaa7 + (v86 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v89;
                *(float_u *)&local_1c8[172] = f32_fma((float)(int32_t)((uint32_t)v89 & 0x7fffff), (v88 - v87) * 1.1920929e-7f, v87);
                *(float_u *)&local_1c8[184] = v22 + *(float_u *)&local_1c8[184];
                sub_140b6f7e0(local_1c8);
            }
            return;
        }
        if (v26 != 1) {
            return;
        }
    }
    v90 = *(ptr_u *)&g_14a9b33c0;
    v91 = a1->f0x68_16;
    if (v91 == v90->f0x188_64 || v91 == v90->f0x190_64) {
        v92 = 1;
        v93 = (void *)a2 + 4398;
    } else {
        v94 = v91 == v90->f0x198_64;
        v92 = v94;
        if (v94) {
            v93 = (void *)a2 + 4398;
        } else {
            if (a2->f0x112e_8 != 0) {
                return;
            }
            v93 = (void *)a2 + 4398;
        }
    }
    sub_145cafb00(local_1c8);
    *(uint32_u *)&local_1c8[80] = a1->f0x60_32;
    *(uint64_u *)&local_1c8[88] = a1->f0x60_64;
    v95 = *(uint128_t *)v8;
    *(uint128_t *)local_1c8 = v95;
    *(uint128_t *)&local_1c8[16] = *(uint128_t *)((void *)a2 + 112);
    *(uint64_u *)&local_1c8[120] = a1->f0x68_64;
    v96 = *(uint64_u *)&g_14ab4e7c0;
    *(ptr_u *)&local_1c8[96] = v20;
    v97 = v_shuffle32x4((uint128_t)v4->f0x88_32, (uint128_t)v4->f0x90_32, 0, 4, 2, 3);
    v98 = (uint64_t)(uint32_t)v96 * 0x5cdcfaa7 + (v96 >> 32);
    v99 = v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)v4->f0x8c_32, (uint128_t)v4->f0x94_32, 0, 4, 2, 3), v97), u128(0x3400000034000000, 0x3400000034000000));
    v100 = (uint64_t)(uint32_t)v98 * 0x5cdcfaa7 + (v98 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v100;
    *(uint64_u *)&local_1c8[132] = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v98, (uint32_t)v100, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v99, v97);
    *(uint32_u *)&local_1c8[140] = v4->f0x98_32;
    *(uint64_u *)&local_1c8[168] = a2->f0x1a50_64;
    *(uint128_u *)&local_1c8[152] = *(uint128_u *)&a2->f0x1a40_32;
    *(uint32_u *)&local_1c8[188] = v4->f0x34_32;
    *(uint128_t *)&local_1c8[48] = v95;
    v101 = sub_145cb0000(a2);
    *(uint128_t *)&local_1c8[64] = v_shuffle32x4(*(uint128_t *)v8, (uint128_t)(uint32_t)v101, 0, 1, 2, 4);
    *(uint32_u *)&local_1c8[180] = 1;
    if (v4->f0x84_8 == 1) {
        *(uint128_t *)&local_1c8[32] = *(uint128_t *)((void *)a2 + 128);
    }
    v102 = *(uint64_u *)&local_1c8[120];
    *(uint128_t *)local_208 = 0;
    *(uint64_u *)&local_208[16] = 0x3dcccccd;
    if ((uint8_t)sub_1410d43b0(local_208, v102, 0, *(uint32_u *)v21) != 0 || *(uint32_u *)&local_1c8[188] != 0) {
        v103 = *(uint64_u *)&g_14ab4e7c0;
        *(uint32_u *)&local_1c8[128] = *(uint32_u *)local_208;
        v104 = (uint64_t)(uint32_t)v103 * 0x5cdcfaa7 + (v103 >> 32);
        v105 = *(float_u *)&local_1c8[140] + *(float_u *)&local_208[20];
        *(float_u *)&local_1c8[132] = f32_max_x86(*(float_u *)&local_1c8[132], *(float_u *)&local_208[4]);
        v106 = v4->f0x90_f32;
        v107 = v4->f0x94_f32;
        *(uint64_u *)&g_14ab4e7c0 = v104;
        *(float_u *)&local_1c8[136] = f32_fma((float)(int32_t)((uint32_t)v104 & 0x7fffff), (v107 - v106) * 1.1920929e-7f, v106);
        *(float_u *)&local_1c8[140] = v105;
        if ((v92 | (((uint64_t (*)(FD_ANYARGS))sub_145afa990)(local_1c8, (uint8_t)v104)   == 0)) == 0) {
            *(uint8_t *)v93 = 1;
        }
    }
    return;
}
