#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/frontend/frontend_14047dee0.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/system/system_144dc0560.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

int32_t sub_14113af80(struct s_14113af80_0 *a1, struct s_14113af80_1 *a2)
{
    uint64_t r13;
    uint32_t v1, v3, v4, v8, v14, v29, v32, v33, v64;
    struct s_14113af80_32 *v2;
    void *v5, *v6, *v7, *v15, *v34;
    struct s_14113af80_33 *v9;
    uint8_t v10, v12, v23, v24, v27, v45, v54;
    bool v11, v25, v40, v46;
    struct s_14113af80_34 *v13;
    float v16, v20, v37, v38, v39, v49, v55, v59, v60, v61;
    uint128_t v17, v18, v19, v26, v35, v36, v41, v43, v47, v48, v50, v51, v52, v56, v57, v58, v63;
    struct s_14113af80_1 *v21;
    uint64_t v22, v30, v53;
    struct s_14113af80_35 *v28;
    struct s_14113af80_36 *v31;
    struct s_14113af80_37 *v42;
    struct s_144dc0560_0 *v44;
    struct s_14113af80_38 *v62;
    uint8_t local_16d;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[41];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = v6 + 156;
    v8 = *(uint32_u *)v7;
    if (sub_144e24670(v8) == 0) {
        return 0;
    }
    v9 = (struct s_14113af80_33 *)sub_144fe39f0(v8);
    v10 = a1->f0x4_8;
    v11 = v9 == NULL;
    if ((v11 | ((v10 & 0x10) == 0)) != 0) {
        v12 = 0;
    } else {
        v13 = (struct s_14113af80_34 *)sub_144eb7510(v9->f0x78_64, 462);
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = (int32_t)(v13->f0xd0_32 << 7) >> 25;
            if (v14 == 8 || v14 == 2) {
                v15 = *(ptr_u *)&g_14ab56e38;
                if (v15 == NULL) {
                    v16 = 3.4028235e38f;
                } else {
                    local_c8 = *(uint128_t *)(v15 + 112);
                    sub_144dc3790(&local_c8, local_148);
                    local_d8 = *(uint128_t *)(v6 + 112);
                    sub_144dc3790(&local_d8, &local_98);
                    v17 = v_fsub32x4(*(uint128_t *)local_148, local_98);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    r13 = (uint64_t)&local_98;
                    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                }
                if (!(a1->f0x10_f32 > v13->f0xd4_f32)) {
                    v20 = a1->f0xc_f32;
                    v12 = !(v20 * v20 > v16);
                } else {
                    v12 = 0;
                }
            } else {
                v12 = 0;
            }
        }
    }
    if (a2 != NULL) {
        v21 = a2;
    } else {
        v21 = (struct s_14113af80_1 *)sub_14522be80(v8);
    }
    if (v12 == 0 && (v21 == NULL || (int32_t)v21->f0x15f0_32 < 1)) {
        return 0;
    }
    v22 = sub_142e35530(v8, a1->f0x24_32, a1->f0x28_32);
    v23 = v22;
    v24 = v12 | (uint8_t)v22;
    v25 = (v10 & 4) == 0;
    if (v25 || v24 != 0) {
        if (v24 == 0) {
            return 0;
        }
    } else {
        local_16d = v22;
        if (v11) {
            v26 = 0;
            v27 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0;
        } else {
            v28 = (struct s_14113af80_35 *)sub_1451a56d0(v9->f0x78_64);
            if (v28 == NULL) {
                v26 = 0;
                v27 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0;
            } else {
                v26 = *(uint128_t *)((void *)v28 + 528);
                v27 = 1;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) == 0) {
                    v29 = v28->f0x1f0_32;
                    v30 = (uint64_t)v29 & 0x1ffff;
                    if (v30 == 0x1ffff) {
                        v26 = 0;
                        v27 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0;
                    } else {
                        v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
                        if (v31 == NULL) {
                            v26 = 0;
                            v27 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0;
                        } else {
                            v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                            if (((v32 >> 17) & 0x3ff) != v29 >> 22) {
                                v26 = 0;
                                v27 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0;
                            } else {
                                v33 = v31->f0x30_32;
                                if ((v32 & v33) != v33) {
                                    v26 = 0;
                                    v27 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0;
                                } else {
                                    v34 = (void *)v31->f0x0_64;
                                    if (v34 == NULL) {
                                        v26 = 0;
                                        v27 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0;
                                    } else {
                                        local_e8 = *(uint128_t *)(v34 + (uint32_t)v30 * v31->f0x8_32 + 112);
                                        sub_144dc3790(&local_e8, local_148);
                                        v26 = *(uint128_t *)local_148;
                                        v27 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        local_f8 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_f8, &local_a8);
        v35 = v_fsub32x4(v26, local_a8);
        local_b8 = v26;
        v36 = v_fmul32x4(v35, v35);
        v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        v38 = as_f32(rsqrtss(as_u32(v37)));
        v39 = f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37;
        v40 = 1.1754944e-38f <= v37;
        ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v21, &local_b8, 0,   &v41);
        if (a1->f0x8_f32 >= f32_max_x86(as_f32((uint32_t)v41), as_f32((uint32_t)-(int32_t)v40 & as_u32(v39)))) {
            return 0;
        }
        if (v27 == 0) {
            return 0;
        }
        v23 = local_16d;
        a2 = NULL;
    }
    if (((v21 == NULL) | v12) == 0) {
        if (f32_max_x86(a1->f0x18_f32, 15.0f) > v21->f0x1604_f32) {
            return 0;
        }
    }
    if ((v10 & 1) == 0) {
        if ((uint8_t)sub_142e35730(v6, a1->f0x14_32) != 0) {
            return 0;
        }
    }
    if ((v10 & 2) == 0) {
        v42 = (struct s_14113af80_37 *)sub_144edc640(*(uint32_u *)v7);
        if (v42 != NULL && *(uint32_u *)&g_14abbef40 - v42->f0x20_32 < 1501) {
            return 0;
        }
    }
    local_16c = 0;
    local_168 = 0;
    local_158 = 0;
    if (v12 == 0) {
        if (v23 == 0) {
            sub_142e35e90(v6, v21, a1, &local_168, &local_158, &local_16c);
        } else {
            sub_142e35d00(v6, v21, a1, &local_168, &local_158, &local_16c);
        }
    } else {
        sub_142e35830(v6, v21, a1, &local_168, &local_158, &local_16c);
    }
    v43 = local_168;
    v44 = *(ptr_u *)&g_14ab56e38;
    v45 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v43, 0)) & 7;
    v46 = v44 == NULL;
    if (v46 || v45 == 7 || v12 != 1) {
        if (v45 == 7) {
            return 0;
        }
    } else {
        local_108 = *(uint128_t *)((void *)v44 + 112);
        sub_144dc3790(&local_108, local_148);
        v47 = v_fsub32x4(*(uint128_t *)local_148, v43);
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = a1->f0xc_f32;
        v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        if (v49 * v49 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    v51 = local_158;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v51, 0)) & 7) == 0) {
        return 0;
    }
    local_118 = v51;
    v52 = sub_14047dee0(&local_118);
    if (v46) {
        v53 = 0;
    } else {
        v53 = sub_144dc0560(v44, 0);
    }
    if ((~v10 & 3) != 0) {
        v54 = 0;
    } else {
        v54 = ((uint64_t)v6 == v53) | (uint8_t)sub_142e36040(*(uint32_u *)v7, 1);
    }
    if (v25 || (a1->f0x4_8 & 8) == 0) {
        v55 = 0.0f;
    } else {
        sub_144fe3470(local_148, v6, 1);
        v56 = *(uint128_t *)local_148;
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
        v60 = as_f32(rsqrtss(as_u32(v59)));
        v61 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v59), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v60 * v60 * v59, -0.5f, 0.5f), v60, v60) * v59), 0, 32)));
        v55 = f32_min_x86(v61, as_f32(local_16c));
    }
    v62 = *(ptr_u *)&g_14abbe8c8;
    v63 = local_168;
    v64 = (uint32_t)(((uint64_t)v6 - v62->f0x0_64) / v62->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_148 = (*(uint32_u *)(v62->f0x28_64 + ((uint64_t)v64 << 2)) & 0xfffe0000) | v64;
    *(uint128_t *)&local_148[16] = v63;
    *(uint32_u *)&local_148[32] = v52;
    *(float_u *)&local_148[36] = v55;
    *(uint8_t *)&local_148[40] = v54;
    *(ptr_u *)local_88 = local_148;
    *(ptr_u *)&local_88[8] = (void *)sub_142e360b0;
    *(ptr_u *)&local_88[16] = (void *)sub_142e360c0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_88);
    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
}
