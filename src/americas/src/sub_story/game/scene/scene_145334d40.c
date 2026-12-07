#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145334d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/audio/audio_140a33710.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f90.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"

void sub_145334d40(struct s_145334d40_0 *a1, struct s_145334d40_1 *a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1, v6, v7, v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v27, v29, v42, v59;
    struct s_145334d40_32 *v2;
    struct s_1454ba180_0 *v3;
    struct s_145334d40_33 *v4;
    struct s_145334d40_34 *v5;
    void *v8, *v17, *v23;
    uint128_t v14, v18, v35, v36, v39, v46, v51, v52, v53, v58;
    uint8_t v24, v25, v26, v32, v38, v43;
    uint64_t v28, v30, v31;
    struct s_140a83930_0 *v33;
    struct s_145334d40_38 *v34;
    bool v37;
    struct s_145334d40_39 *v40;
    struct s_145334d40_40 *v41;
    float v44, v47, v48, v49, v54, v55, v56, v57;
    struct s_145334d40_36 *v45;
    struct s_144e40a00_0 *v50;
    uint8_t local_fd;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_145334d40_32 *)sub_1450572a0(v1);
    v3 = (struct s_1454ba180_0 *)sub_14515d910(v1);
    v4 = (struct s_145334d40_33 *)sub_144fe37f0(v1);
    v5 = (struct s_145334d40_34 *)sub_144dd1230(v1);
    v6 = v4->f0x30_32;
    if (v6 == 0) {
        return;
    }
    v7 = a5;
    v8 = (void *)v4->f0x38_64;
    v9 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
    v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = v6 - 1;
    v14 = (uint8_t)v12 & 0x7f;
    v15 = v12 >> 7;
    for (;;) {
        v16 = v15 & v13;
        v17 = v8 + (uint64_t)v16 * 144;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v19 != 0) {
            v20 = (uint16_t)v19;
            do {
                v21 = ctz32(v20);
                if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != v9) goto continue_145334e79;
                v22 = (v16 << 4) | v21;
                if (v22 == -1) {
                    return;
                }
                v23 = *(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3));
                if (v23 == NULL) {
                    return;
                }
                local_f8 = (uint64_t)v23;
                local_f0 = (uint64_t)v2;
                if (v2 == NULL) {
                    v24 = 1;
                    v25 = 0;
                    v26 = 0;
                } else {
                    v27 = v2->f0x10_32;
                    v24 = ((uint8_t)v27 & 0xc) == 0;
                    v25 = (v27 & 0x10) >> 4;
                    v26 = (v27 & 8) >> 3;
                }
                if (v5 == NULL) {
                    local_fc = 0;
                } else if ((v5->f0x10_8 & 1) != 0) {
                    if (v3 == NULL) {
                        v28 = v6;
                    } else {
                        if ((uint8_t)sub_1454ba180(v3) != 0) {
                            local_fc = 0;
                            goto L_b16;
                        }
                        v8 = (void *)v4->f0x38_64;
                        v28 = v4->f0x30_32;
                    }
                    v29 = (uint32_t)sub_14519e820(v28, v8, *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104));
                    if (v29 == -1) {
                        v30 = 0;
                    } else {
                        v8 = v8 + (uint64_t)(v29 >> 4) * 144;
                        v30 = *(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + ((uint64_t)(v29 & 0xf) << 3) + 20) << 3));
                    }
                    local_fc = (v30 & 0xffffffffffffff00) | (uint8_t)(v30 == 0);
                } else {
                    local_fc = 0;
                }
            L_b16:
                local_fd = a1->f0x94_8;
                v31 = VCALL(a2, 144)(a2, 1);
                v32 = (a1->f0x20_64 != 0) & a1->f0x104_8;
                v33 = (struct s_140a83930_0 *)sub_14006e7f0(a2->f0x9c_32, 0x4f086e3);
                if (v33 != NULL) {
                    v34 = (struct s_145334d40_38 *)a1->f0x18_64;
                    if (v34 == NULL) {
                        v35 = 0x3f800000;
                    } else {
                        v35 = sub_140a83930(v33, v34->f0x4_32);
                    }
                } else {
                    v35 = 0x3f800000;
                }
                v36 = sub_14519bf00(a1->f0x34_32, a1->f0x70_32);
                v37 = (uint8_t)v31 == 0;
                if (v37) {
                    v38 = 0.0f > a3;
                    v39 = 0;
                } else {
                    if (a2->f0xfa_8 != 1) {
                        v39 = 0;
                    } else {
                        ((__regs_t (*)(FD_ANYARGS))sub_140602820)(a2, v36,   &v39);
                    }
                    v38 = 0.0f > a3;
                    if (0.0f > a3 && as_f32((uint32_t)v39) >= as_f32((uint32_t)v36)) {
                        v40 = (struct s_145334d40_39 *)sub_144eb3750(a2->f0x9c_32);
                        v38 = 1;
                        if (v40 != NULL) {
                            if ((uint8_t)sub_140e364b0(v40->f0x9c_32) != 0) {
                                sub_145883d30(local_f0, 1);
                                v41 = (struct s_145334d40_40 *)local_f0;
                                v42 = v41->f0x10_32;
                                if (((uint8_t)v42 & 0x40) == 0) {
                                    v41->f0x10_32 = v42 | 0x40;
                                    if ((v41->f0x28_64 | v41->f0x18_64) != 0) {
                                        ((fn_t)v41->f0x30_64)((void *)v41 + 24, 6);
                                    }
                                }
                            }
                        }
                    }
                }
                v43 = !f32_lessgreater(as_f32((uint32_t)v35), 0.0f) & !f32_unordered(as_f32((uint32_t)v35), 0.0f);
                if (local_fd == 0) {
                    v44 = 1.0f;
                } else {
                    v44 = 1.0f - a1->f0x84_f32;
                }
                if ((v25 | (v24 | (uint8_t)local_fc) | v43) == 0) {
                    if (a1->f0x10c_8 == 0) {
                        if (v26 != 0) {
                            if (a3 > 0.0f) {
                                if ((uint8_t)sub_145216f90(a2->f0x9c_32) != 0) {
                                    v39 = insert128(v35, as_u32(f32_max_x86(f32_max_x86(as_f32((uint32_t)v35), 0.0f) * a3, as_f32((uint32_t)v39))), 0, 32);
                                }
                            }
                        } else {
                            v45 = (struct s_145334d40_36 *)local_f8;
                            v46 = v45->f0x10c_32;
                            v39 = v45->f0x110_32;
                            if (v37) {
                                v47 = v45->f0x114_f32;
                                v48 = v45->f0x118_f32;
                                v39 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v48), v39, (uint128_t)as_u32(v48));
                                if (v47 >= 0.0f) {
                                    v46 = (uint128_t)as_u32(v47);
                                }
                            }
                            if (a3 > 0.0f) {
                                v49 = f32_max_x86(as_f32((uint32_t)v35), as_f32((uint32_t)v39)) - as_f32((uint32_t)v39);
                                v39 = insert128(v39, as_u32(f32_fma(a3, v49, as_f32((uint32_t)v39))), 0, 32);
                            } else if (v38 != 0) {
                                if (a1->f0x10d_8 == 1) {
                                    v50 = (struct s_144e40a00_0 *)sub_144db7a10(a2->f0x9c_32);
                                    v51 = *(uint128_t *)((void *)a2 + 80);
                                    sub_144e40a00(v50, &local_e8);
                                    v52 = v_shuffle32x4(v_fmul32x4(v51, local_e8), 0, 0, 1, 2, 7);
                                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))))) {
                                        v54 = *(float_u *)(local_f8 + 288);
                                        if (!(v54 >= 0.0f)) {
                                            v54 = as_f32((uint32_t)v46);
                                        }
                                    } else {
                                        v55 = *(float_u *)(local_f8 + 284);
                                        v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55), (uint128_t)as_u32(v55), v46));
                                    }
                                } else {
                                    v54 = as_f32((uint32_t)v46);
                                }
                                v56 = as_f32((uint32_t)v39) - v54;
                                v39 = insert128(v39, as_u32(f32_fma(a3, v56, as_f32((uint32_t)v39))), 0, 32);
                            }
                        }
                    }
                }
                v57 = f32_min_x86(as_f32((uint32_t)v39), v44);
                v58 = insert128(v39, as_u32(v57), 0, 32);
                if (v32 == 0) {
                    sub_140603780(a1, a2, v36, v58, a3, a4, v7, (uint32_t)v35);
                    return;
                }
                sub_140602a10(a1, a2->f0x9c_32, v36, v57, a3, a4);
                return;
            continue_145334e79:
                v59 = (v20 - 1) & v20;
                v20 = v59;
            } while (v20 != 0);
        }
        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
        v15 = v16 + 1;
    }
    return;
}
