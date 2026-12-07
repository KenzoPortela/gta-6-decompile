#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419e69e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_1409df480.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/vfx/vfx_141348410.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14525f2c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1419e69e0(struct s_1419e69e0_0 *a1, struct s_1419e69e0_1 *a2)
{
    uint32_t v1, v6, v14, v28, v29, v38, v45, v52, v59, v68;
    struct s_1419e69e0_33 *v2;
    struct s_1419e69e0_34 *v3;
    struct s_1419e69e0_35 *v4;
    struct s_1403ecd80_0 *v5;
    struct s_1419e69e0_36 *v7;
    struct s_1419e69e0_37 *v8, *v17;
    uint64_t v9, v15, v19, v22, v27, v34, v37, v40, v43, v44, v48, v51, v55, v58, v60, v65, v66, v67;
    void *v10, *v12, *v64;
    struct s_1450a0e20_0 *v11;
    struct s_1419e69e0_38 *v13;
    uint8_t v16, v32, v46, v53, v61, v62, v63;
    bool v18, v31;
    uint128_t v20, v21, v23, v24, v25, v26, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v85;
    uint16_t v30;
    struct s_1419e69e0_42 *v33, *v35, *v39, *v41, *v47, *v49, *v54, *v56;
    int64_t v36, v42, v50, v57;
    float v84, v86;
    uint8_t local_dc[4];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (a2 == NULL) {
        return NULL;
    }
    if ((a1->f0xb73_8 & 0x40) != 0) {
        return NULL;
    }
    if ((a1->f0xa29_32 & 0x1008000) != 0) {
        return NULL;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1419e69e0_33 *)sub_144fa1860(v1);
    if (v2 != NULL && (int8_t)v2->f0x1580_8 < 0) {
        return NULL;
    }
    if ((uint8_t)sub_144eb1320(v1) != 0) {
        return NULL;
    }
    v3 = (struct s_1419e69e0_34 *)sub_144e63d10(v1);
    if (v3 != NULL && (v3->f0x234_8 & 0x10) != 0) {
        return NULL;
    }
    v4 = (struct s_1419e69e0_35 *)sub_1450f21c0(v1);
    if (v4 != NULL) {
        if ((uint8_t)sub_144ead4e0(v4->f0x8_64, v4->f0x28_64) != 0) {
            return NULL;
        }
    }
    if ((uint8_t)sub_144f12450(v1) != 0) {
        return NULL;
    }
    v5 = (struct s_1403ecd80_0 *)sub_1410ec390(a2);
    if (v5 == NULL) {
        v6 = v1;
    } else {
        local_a8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_a8, &local_d8);
        if ((uint8_t)sub_1403ecd80(v5, &local_d8) != 0) {
            return NULL;
        }
        v6 = a2->f0x9c_32;
    }
    v7 = (struct s_1419e69e0_36 *)sub_144dd7540(v6);
    if (v7 != NULL) {
        v8 = (struct s_1419e69e0_37 *)v7->f0x8a8_64;
        if (v8 != NULL) goto L_b18;
    }
    v8 = (struct s_1419e69e0_37 *)sub_1409df570(a2, 0, 1);
    if (v8 == NULL) {
        return NULL;
    }
L_b18:
    v9 = sub_144eb3780(v8->f0x9c_32);
    if (v9 != 0) {
        v10 = (void *)(v9 + 64);
        if (sub_144eb37f0(v10) == 0) {
            v11 = (struct s_1450a0e20_0 *)sub_14503f360(v10);
            if ((((void *)v11 == a2) | (v11 == NULL)) == 0) {
                v12 = (void *)sub_140af88c0(a2);
                if (v12 != NULL) {
                    sub_141348cf0(v12, &local_d8);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_d8)) & 7) != 0) {
                        return NULL;
                    }
                }
                if ((uint8_t)sub_1450a0e20(v11, 0) != 0) {
                    return NULL;
                }
            }
        }
    }
    v13 = (struct s_1419e69e0_38 *)sub_14041e240(a1->f0x328_32);
    v14 = (uint32_t)a1->f0x7b8_64 & 0x20;
    v15 = sub_1403fc1f0(a2);
    v16 = (uint8_t)sub_1403ffbd0(v8, v13, (uint32_t)v15, 1, (uint8_t)(v14 >> 5));
    v17 = v16 != 0 ? v8 : NULL;
    if (v16 == 0 || v14 != 0) {
        return (void *)v17;
    }
    v18 = v13 == NULL;
    if (!v18) {
        v19 = sub_144dd7510(v13->f0x9c_32);
        if (v19 != 0) {
            return v19 != (uint64_t)v8 ? (void *)v8 : NULL;
        }
    }
    if ((*(uint8_t *)(sub_14525f2c0(a1, a2) + 256) & 0x20) != 0) {
        return (void *)v8;
    }
    local_b8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_b8, &local_d8);
    local_c8 = *(uint128_t *)((void *)v8 + 112);
    sub_144dc3790(&local_c8, &local_98);
    v20 = *(uint128_t *)((void *)a1 + 848);
    v21 = local_98;
    v22 = sub_1403ef060(a2, v8);
    v23 = v_fsub32x4(v20, v21);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (!v18 && (uint8_t)v22 != 0) {
        v27 = sub_140668f90(sub_140669080(v13, 0, 0));
        if (100.0f >= as_f32((uint32_t)v26) && (uint32_t)v27 == 4) {
            v28 = *(uint32_u *)&g_14abbef40;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v29 = v28 - (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
            if (a1->f0x5b8_32 >= v29) {
                v30 = a1->f0x5a0_16;
                v31 = v30 == 0;
                if (v31) {
                    v32 = 0;
                } else {
                    v33 = (struct s_1419e69e0_42 *)a1->f0x598_64;
                    v34 = v30;
                    v35 = v33;
                    v36 = v30;
                    do {
                        v34 = v34 >> 1;
                        v37 = v34 * 208;
                        if (*(int32_u *)((void *)v35 + v37) <= 164) {
                            v34 = ~v34 + v36;
                            v35 = (void *)v35 + 208 + v37;
                        }
                        v36 = v34;
                    } while (v36 > 0);
                    if ((uint64_t)v35 == (uint64_t)v33 + (uint64_t)v30 * 208) {
                        v32 = 0;
                    } else if (v35->f0x0_32 != 165) {
                        v32 = 0;
                    } else {
                        v38 = v35->f0x18_32;
                        if (((v38 != 0) & (v38 >= v29)) != 0) {
                            v32 = 1;
                        } else {
                            v32 = 0;
                        }
                    }
                }
                if (v31) {
                    *(uint32_u *)local_dc = 0;
                } else {
                    v39 = (struct s_1419e69e0_42 *)a1->f0x598_64;
                    v40 = v30;
                    v41 = v39;
                    v42 = v30;
                    do {
                        v40 = v40 >> 1;
                        v43 = v40 * 208;
                        if (*(int32_u *)((void *)v41 + v43) <= 258) {
                            v40 = ~v40 + v42;
                            v41 = (void *)v41 + 208 + v43;
                        }
                        v42 = v40;
                    } while (v42 > 0);
                    v44 = (uint64_t)v30 * 208;
                    if ((uint64_t)v41 == (uint64_t)v39 + v44) {
                        *(uint32_u *)local_dc = 0;
                    } else if (v41->f0x0_32 != 259) {
                        *(uint32_u *)local_dc = 0;
                    } else {
                        v45 = v41->f0x18_32;
                        *(uint32_u *)local_dc = (v44 & 0xffffffffffffff00) | 1;
                        if (((v45 != 0) & (v45 >= v29)) == 0) {
                            *(uint32_u *)local_dc = 0;
                        }
                    }
                }
                if (v31) {
                    v46 = 0;
                } else {
                    v47 = (struct s_1419e69e0_42 *)a1->f0x598_64;
                    v48 = v30;
                    v49 = v47;
                    v50 = v30;
                    do {
                        v48 = v48 >> 1;
                        v51 = v48 * 208;
                        if (*(int32_u *)((void *)v49 + v51) <= 259) {
                            v48 = ~v48 + v50;
                            v49 = (void *)v49 + 208 + v51;
                        }
                        v50 = v48;
                    } while (v50 > 0);
                    if ((uint64_t)v49 == (uint64_t)v47 + (uint64_t)v30 * 208) {
                        v46 = 0;
                    } else if (v49->f0x0_32 != 260) {
                        v46 = 0;
                    } else {
                        v52 = v49->f0x18_32;
                        if (((v52 != 0) & (v52 >= v29)) != 0) {
                            v46 = 1;
                        } else {
                            v46 = 0;
                        }
                    }
                }
                if (v31) {
                    v53 = 0;
                } else {
                    v54 = (struct s_1419e69e0_42 *)a1->f0x598_64;
                    v55 = v30;
                    v56 = v54;
                    v57 = v30;
                    do {
                        v55 = v55 >> 1;
                        v58 = v55 * 208;
                        if (*(int32_u *)((void *)v56 + v58) <= 46) {
                            v55 = ~v55 + v57;
                            v56 = (void *)v56 + 208 + v58;
                        }
                        v57 = v55;
                    } while (v57 > 0);
                    if ((uint64_t)v56 == (uint64_t)v54 + (uint64_t)v30 * 208) {
                        v53 = 0;
                    } else if (v56->f0x0_32 != 47) {
                        v53 = 0;
                    } else {
                        v59 = v56->f0x18_32;
                        v53 = 1;
                        if (((v59 != 0) & (v59 >= v29)) == 0) {
                            v53 = 0;
                        }
                    }
                }
            } else {
                *(uint32_u *)local_dc = 0;
                v32 = 0;
                v46 = 0;
                v53 = 0;
            }
            v60 = sub_144f3aef0(a2->f0x9c_32);
            if (v60 == 0) {
                v61 = 0;
                v62 = 0;
                v63 = 0;
            } else {
                v64 = (void *)(v60 + 16);
                v65 = sub_1450e52e0(v64, 25);
                if ((uint32_t)v65 == 0) {
                    v61 = 0;
                } else {
                    v61 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v65, 25)   - 1 < 0x3a97;
                }
                v66 = sub_1450e52e0(v64, 27);
                if ((uint32_t)v66 == 0) {
                    v62 = 0;
                } else {
                    v62 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v66, 27)   - 1 < 0x3a97;
                }
                if (!(10.0f >= a1->f0xd8_f32)) {
                    v63 = 0;
                } else {
                    v67 = sub_1450e52e0(v64, 45);
                    if ((uint32_t)v67 == 0) {
                        v63 = 0;
                    } else {
                        v68 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v67, 45)   - 1;
                        v63 = v68 < 0x3a97;
                    }
                }
            }
            if ((v53 | (v46 | (v32 | *(uint8_t *)local_dc))) != 0 || v61 != 0 || v62 != 0) {
                return NULL;
            }
            if (v63 != 0) {
                return NULL;
            }
        }
    }
    v69 = local_d8;
    v70 = v_fsub32x4(v21, v69);
    v71 = v_fsub32x4(v69, v21);
    v72 = v_fsub32x4(v20, v69);
    v73 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v74 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v79 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v81) & v_fmul32x4(rsqrtps(v81), v72), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v77) & v_fmul32x4(rsqrtps(v77), v70)), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))) > 0.85f) {
        v84 = as_f32(rsqrtss((uint32_t)v78));
        v85 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v78)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v84 * v84 * as_f32((uint32_t)v78), -0.5f, 0.5f), v84, v84) * as_f32((uint32_t)v78)), 0, 32);
        v86 = as_f32((uint32_t)v85) + 3.0f;
        v78 = insert128(v85, as_u32(v86 * v86), 0, 32);
    }
    return (void *)(as_f32((uint32_t)v26) > 36.0f ? (uint64_t)v8 : (as_f32((uint32_t)v26) > as_f32((uint32_t)v78) ? (uint64_t)v8 : 0));
}
