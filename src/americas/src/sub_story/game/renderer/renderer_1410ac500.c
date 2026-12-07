#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410ac500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_140ae6d40.h"
#include "americas/src/sub_story/game/control/control_141037380.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/animation/animation_144fb2620.h"
#include "americas/src/sub_story/game/task/ai_145007760.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"

void sub_1410ac500(void)
{
    uint128_t v1, v2, v9, v35, v38, v39, v40, v41;
    struct s_1410ac500_32 *v3;
    uint32_t v4, v7, v8, v33, v44, v45, v46, v47, v59, v64, v68, v69, v70, v71, v72;
    uint64_t v5, v11, v13, v15, v48;
    void *v6, *v12, *v16, *v34;
    float v10, v30, v31, v42, v43, v51, v52, v53;
    struct s_1410ac500_33 *v14;
    uint8_t v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v36, v49, v50, v54, v55, v56,
        v57, v58, v60, v61, v62, v65, v66, v67;
    struct s_1410ac500_34 *v19;
    struct s_1410ac500_36 *v32;
    struct s_1410ac500_37 *v37;
    int32_t v63;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    sub_144f2b0e0(&local_108);
    v1 = sub_1453d3cd0();
    v2 = sub_140ae6ec0(v1);
    v3 = *(ptr_u *)&g_1499aad80;
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)v3->f0x28_64;
        v7 = v3->f0x30_32;
        v5 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v6 + ((uint64_t)((uint32_t)v5 & 0x1ffff) << 2)) & v7) == 0) break;
            v8 = (uint32_t)v5 + 1;
            if (v4 == v8) {
                return;
            }
            v5 = v8;
        }
    }
    if ((uint32_t)v5 == v4) {
        return;
    }
    v9 = local_108;
    local_130 = 0x149e39c00;
    v10 = 1.0f / as_f32((uint32_t)v1);
    for (;;) {
        v11 = v3->f0x0_64 + v3->f0x8_32 * (uint32_t)v5;
        v12 = *(ptr_u *)(v11 + 48);
        if (v12 != NULL) {
            v13 = *(uint64_u *)&g_149e39c50;
            if (v13 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v13))(local_130, *(uint64_u *)(v11 + 8) & 0xfffffffffffffff0)   != 0) goto L_b41;
            }
            v14 = (struct s_1410ac500_33 *)sub_145007fc0(v12, 4);
            if (v14 != NULL) {
                *(float_u *)&g_148009fdc = *(float_u *)&g_148009fdc + v14->f0xb8_f32;
            }
            v15 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v16 = v12 + v15;
            v17 = *(uint8_t *)(v16 + 24);
            if (v17 != 30) {
                v18 = v17;
                v19 = *(ptr_u *)(v12 + ((uint64_t)v18 << 3) + 160);
            } else {
                v20 = *(uint8_t *)(v16 + 25);
                if (v20 != 30) {
                    v21 = v20;
                    v19 = *(ptr_u *)(v12 + ((uint64_t)v21 << 3) + 160);
                } else {
                    v22 = *(uint8_t *)(v16 + 26);
                    if (v22 != 30) {
                        v23 = v22;
                        v19 = *(ptr_u *)(v12 + ((uint64_t)v23 << 3) + 160);
                    } else {
                        v24 = *(uint8_t *)(v16 + 27);
                        if (v24 != 30) {
                            v25 = v24;
                            v19 = *(ptr_u *)(v12 + ((uint64_t)v25 << 3) + 160);
                        } else {
                            v26 = *(uint8_t *)(v16 + 28);
                            if (v26 != 30) {
                                v27 = v26;
                                v19 = *(ptr_u *)(v12 + ((uint64_t)v27 << 3) + 160);
                            } else {
                                v28 = *(uint8_t *)(v16 + 29);
                                if (v28 != 30) {
                                    v29 = v28;
                                    v19 = *(ptr_u *)(v12 + ((uint64_t)v29 << 3) + 160);
                                } else {
                                    v19 = NULL;
                                }
                            }
                        }
                    }
                }
            }
            sub_144fb2620();
            v30 = *(float_u *)&g_14abbef4c;
            if ((v19->f0x119_8 & 8) != 0 || v19->f0x116_8 == 0) {
                v31 = v30;
            } else {
                v31 = v30 + v19->f0x10c_f32;
            }
            v19->f0x10c_f32 = v31;
            v32 = (struct s_1410ac500_36 *)sub_144eda390(*(uint32_u *)(*(uint64_u *)v12 + 156));
            if (v32 != NULL) {
                sub_1400735c0(&g_14ab43058);
                v33 = v32->f0x24_32;
                sub_140073540(&g_14ab43058);
                if (v33 != 0) {
                    v19->f0x11a_8 = v19->f0x11a_8 | 8;
                    v19->f0x116_8 = 0;
                    v19->f0x114_8 = 1;
                    goto L_b41;
                }
            }
            v34 = (void *)(*(uint64_u *)(v11 + 8) & 0xfffffffffffffff0);
            v35 = VCALL(v34, 67)(v34, local_f8);
            local_128 = *(uint128_t *)(v34 + 112);
            sub_144dc3790(&local_128, &local_118);
            v36 = *(uint8_t *)(v34 + 48);
            v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3));
            v38 = v_fsub32x4(local_118, v9);
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = as_f32(rsqrtss((uint32_t)v41));
            v43 = f32_fma(-0.5f, v42 * v42 * as_f32((uint32_t)v41), 0.5f);
            v44 = (uint32_t)(((uint64_t)v34 - v37->f0x0_64) / v37->f0x8_32) << 2;
            v45 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v36 << 4)) + ((uint64_t)(v44 >> 5) << 2)) >> ((uint8_t)v44 & 0x1f);
            v46 = v45 & 1;
            v47 = ((v45 & 4) >> 2) | (((v45 & 2) >> 1) | v46);
            if (v47 == 0) {
                v48 = 0;
                v49 = 0;
            } else {
                v50 = *(uint8_t *)(v34 + 250);
                v51 = *(float_u *)(g_147bde76c + ((uint64_t)(v50 == 8) << 2));
                v52 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v41)), 0, 32) & insert128(v41, as_u32(f32_fma(v43, v42, v42) * as_f32((uint32_t)v41)), 0, 32))) * as_f32((uint32_t)v2);
                v53 = f32_max_x86(v51, 100.0f);
                v54 = v51 + as_f32((uint32_t)v35) >= v52;
                v48 = ((uint64_t)v47 & 0xffffffffffffff00) | 8;
                v55 = (v50 == 5) | v54;
                if (v55 != 0) {
                    v49 = v55;
                } else if (v53 + as_f32((uint32_t)v35) >= v52) {
                    v49 = v55;
                } else {
                    v48 = (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)((v10 * (as_f32((uint32_t)as_u128(atanf(as_f32((uint32_t)v35) / v52))) * 57.29578f) >= 0.01f) << 3);
                    v49 = 0;
                }
            }
            v19->f0x11a_8 = (v19->f0x11a_8 & 0xf7) | (uint8_t)v48;
            v56 = v19->f0x114_8;
            v57 = v56;
            v58 = v19->f0x119_8;
            v59 = (v48 & 0xffffffffffffff00) | v58;
            v60 = v56 > 1;
            if (v49 != 0) {
                v19->f0x114_8 = 1;
                v57 = 1;
                v61 = v19->f0x116_8;
            } else {
                v62 = (v58 & 0x40) >> 6;
                if ((v60 & v62) != 0) {
                    v19->f0x114_8 = 1;
                    v57 = 1;
                    v61 = v19->f0x116_8;
                } else if ((v60 | v62) != 0) {
                    v61 = v19->f0x116_8;
                } else {
                    v19->f0x114_8 = 3;
                    v63 = *(uint32_u *)&g_1492510a8;
                    *(uint32_u *)&g_1492510a8 = v63 + 1;
                    v64 = (mulhi_s32((uint32_t)v63, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v63 * 1431655766) >> 63)) * 3;
                    v57 = 3;
                    v61 = v63 - v64;
                }
            }
            v65 = v57 - 1;
            if (v61 == 0) {
                v66 = v65;
            } else {
                v67 = v61 - 1;
                v66 = v67 < v65 ? (uint32_t)v67 : (uint32_t)v65;
            }
            v19->f0x116_8 = v66;
            v19->f0x119_8 = v58 & 0xf7;
        }
    L_b41:
        v68 = v3->f0xc_32;
        v69 = v5 + 1;
        v70 = v68 > v69 ? v68 : v69;
        v71 = v70 - 1;
        for (;;) {
            if (v71 == (uint32_t)v5) {
                v5 = v70;
                break;
            }
            v72 = (uint32_t)v5 + 1;
            if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v72 & 0x1ffff) << 2)) & v3->f0x30_32) == 0) {
                v5 = v72;
                break;
            }
            v5 = v72;
        }
        if ((uint32_t)v5 == v4) {
            return;
        }
    }
}
