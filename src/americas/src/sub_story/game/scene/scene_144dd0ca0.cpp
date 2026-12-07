#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd0ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/renderer/renderer_141630970.h"
#include "americas/src/sub_story/game/renderer/renderer_141f9f8b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"

void sub_144dd0ca0(struct s_144dd0ca0_0 *a1)
{
    struct s_144dd0ca0_32 *v1;
    struct s_144dd0ca0_33 *v2;
    void *v3, *v10, *v13, *v16, *v19;
    uint64_t v4, v6, v11, v12, v17, v18, v24, v25, v39;
    uint32_t v5, v8, v9, v14, v20, v40, v42, v44, v45, v46, v47, v48, v49;
    struct s_144dd0ca0_35 *v7;
    uint8_t v15, v26;
    struct s_144dd0ca0_36 *v21;
    struct s_144dd0ca0_37 *v22;
    uint128_t v23, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37;
    float v31;
    struct s_144dd0ca0_40 *v38;
    struct s_144dd0ca0_42 *v41;
    struct s_144dd0ca0_43 *v43;
    uint64_t local_120;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_144dd0ca0_32 *)a1->f0x410_64;
    local_120 = (uint64_t)a1;
    v2 = (struct s_144dd0ca0_33 *)sub_1452cd0b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x68_32 == 0) {
        return;
    }
    v3 = (void *)VCALL(v2, 1)(v2);
    v4 = VCALL(v2, 2)(v2);
    if ((uint32_t)((v4 - (uint64_t)v3) >> 2) == 0) {
        return;
    }
    if (sub_1452e6fb0(((struct s_1400016d0_33 *)(*(uint64_u *)(local_120 + 1040))), 0, 0) != 0 || (uint64_t)v3 == v4) {
        return;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_144dd0e89;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_144dd0e89;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_144dd0e89;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_144dd0e89;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_144dd0e89;
        v11 = 1297;
        v12 = 2577;
        for (;;) {
            v13 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
            v14 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(((char *)(v13)) + 194) == 12);
            if (*(uint16_u *)(((char *)(v13)) + 192) == 12) {
                v15 = 1;
            } else {
                v15 = v14;
            }
            if (v15 == 0) {
                v16 = *(ptr_u *)(((char *)(v13)) + 32);
                v17 = *(uint64_u *)(*(uint64_u *)v16 + 128);
                if (v17 != (uint64_t)sub_144dd12e0) {
                    v18 = ((fn_t)v17)(v16, &g_149e714b0, v11, v12);
                } else {
                    v18 = sub_144dd12e0(v16, ((struct s_140001830_35 *)(&g_149e714b0)));
                }
                if ((uint8_t)v18 == 0) {
                    v19 = ((char *)(v13)) + 156;
                    v20 = *(uint32_u *)v19;
                    v21 = (struct s_144dd0ca0_36 *)sub_144dd1230(v20);
                    if (v21 == NULL || (v21->f0x10_8 & 1) == 0) {
                        v22 = (struct s_144dd0ca0_37 *)sub_144dd11e0(v20);
                        if (v22 != NULL) {
                            if ((uint8_t)sub_144dd11b0(v20) == 0) {
                                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v22->f0x8_64,   &v23);
                                v24 = *(uint64_u *)(*(uint64_u *)v16 + 128);
                                if (v24 != (uint64_t)sub_144dd12e0) {
                                    v25 = ((fn_t)v24)(v16, &g_149dc2400);
                                } else {
                                    v25 = sub_144dd12e0(v16, ((struct s_140001830_35 *)(&g_149dc2400)));
                                }
                                if (!(1000.0f > as_f32((uint32_t)v23)) || (uint8_t)v25 != 0) {
                                    v26 = *(uint8_t *)(((char *)(v13)) + 48);
                                    if ((uint8_t)sub_144dd12a0(v26, *(uint32_u *)v19, local_118) == 0) {
                                        v27 = 0;
                                    } else {
                                        v27 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v26 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_118 << 4));
                                    }
                                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                    v31 = as_f32(rsqrtss((uint32_t)v30));
                                    if ((~(uint8_t)v25 & (0.4f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)), 0, 32) & insert128(v30, as_u32(f32_fma(f32_fma(-0.5f, v31 * v31 * as_f32((uint32_t)v30), 0.5f), v31, v31) * as_f32((uint32_t)v30)), 0, 32))))) == 0 && ((uint8_t)v25 == 0 || (v22->f0x10_8 & 2) != 0)) {
                                        local_f8 = *(uint128_t *)(*(uint64_u *)(local_120 + 1040) + 112);
                                        sub_144dc3790(&local_f8, local_118);
                                        local_108 = *(uint128_t *)(((char *)(v13)) + 112);
                                        sub_144dc3790(&local_108, &local_e8);
                                        v32 = v_fsub32x4(*(uint128_t *)local_118, local_e8);
                                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(u128(0x4244000042440000, 0x4244000042440000), v35) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                            v36 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35) & v_fmul32x4(rsqrtps(v35), v32), v27), 0, 0, 1, 2, 7);
                                            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                v38 = (struct s_144dd0ca0_40 *)sub_140871a00();
                                                ((struct class_14620c0a0 *)((struct class_14620c0a0 *)v38))->ctor(((struct s_140051d40_34 *)(v13)), 1);
                                                v39 = *(uint64_u *)(local_120 + 1040);
                                                if (v39 == 0) {
                                                    v40 = 0x1ffff;
                                                } else {
                                                    v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                                    v42 = (uint32_t)((v39 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
                                                    v40 = (*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
                                                }
                                                v43 = (struct s_144dd0ca0_43 *)local_120;
                                                v38->f0xbc_32 = v40;
                                                sub_140871790(*(uint32_u *)(v43->f0x410_64 + 156), v38);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            for (;;) {
                v3 = ((char *)(v3)) + 4;
                if ((uint64_t)v3 == v4) {
                    return;
                }
                v44 = *(uint32_u *)v3;
                v45 = v44 & 0x1ffff;
                if (v45 == 0x1ffff) continue;
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) continue;
                v46 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v45 << 2));
                v47 = (v46 >> 17) & 0x3ff;
                if (v47 != v44 >> 22) continue;
                v48 = v7->f0x30_32;
                v49 = v46 & v48;
                if (v49 == v48) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v6 = v45;
                        v11 = v49;
                        v12 = v47;
                        break;
                    }
                }
            }
        }
    continue_144dd0e89:
        v3 = ((char *)(v3)) + 4;
    } while ((uint64_t)v3 != v4);
    return;
}
