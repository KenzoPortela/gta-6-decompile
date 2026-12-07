#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1447a2fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/animation/animation_142b856c0.h"
#include "americas/src/sub_story/game/audio/audio_143be2d60.h"
#include "americas/src/sub_story/game/animation/animation_14479eb00.h"
#include "americas/src/sub_story/game/peds/peds_1447a3800.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void class_146337000::vf6(uint64_t a2, struct s_1447a1540_2 *a3)
{
    uint32_t v1, v7, v14;
    void *v2, *v4, *v5, *v8, *v10, *v17;
    struct s_1447a2fc0_32 *v3;
    struct s_1447a2fc0_34 *v6;
    struct s_1447a2fc0_35 *v9;
    uint8_t v11;
    uint128_t v12, v43;
    struct s_1447a2fc0_36 *v13;
    float v15, v24, v42;
    struct s_1447a2fc0_37 *v16;
    struct s_1447a2fc0_39 *v18;
    uint64_t v19, v20, v21, v22, v23, v25, v26, v28, v29, v30, v32, v33, v34, v36, v37, v38, v40, v41,
        v46, v47, v48, v49;
    struct s_143be2d60_0 *v27;
    struct s_143be2d60_0 *v31;
    struct s_143be2d60_0 *v35;
    struct s_143be2d60_0 *v39;
    struct s_1400746e0_0 *v44;
    struct s_143be2d60_0 *v45;
    struct s_1400746e0_0 *v50;
    int32_t v51;
    uint32_t local_144;
    uint8_t local_140[8];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];

    if (a3->f0x1_8 != 1) {
        return;
    }
    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a3)) + (uint64_t)(v1 - 1) * 120;
    v3 = ((struct s_140e9e6c0_33 *)(*(ptr_u *)(((char *)(v2)) + 88)));
    if ((*(uint8_t *)((v3 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v2)) + 144) & 1) != 0 ? (uint64_t)v3 : (uint64_t)&g_14a9b1b90)) + 6164) & 0x20) == 0) {
        return;
    }
    v4 = (void *)(*(uint64_u *)(this->f0x10_64 + 8) & 0xfffffffffffffff0);
    if (v4 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)(v4)) + 48) != 2) {
        return;
    }
    v5 = ((char *)(v4)) + 156;
    v6 = (struct s_1447a2fc0_34 *)sub_14518cf60(*(uint32_u *)v5);
    if (v6 == NULL) {
        return;
    }
    if ((int32_t)v6->f0x24_32 < 1) {
        return;
    }
    v7 = 0;
    do {
        v8 = (void *)sub_144f2e340(((void *)(v6->f0x28_64)), v7);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8)   != 11) goto continue_b52;
        v9 = (struct s_1447a2fc0_35 *)sub_144f2e340(((void *)(v6->f0x28_64)), v7);
        sub_14250ba20(v9);
        v10 = ((char *)(v4)) + 250;
        v11 = *(uint8_t *)v10;
        if (v11 == 0) {
            v12 = 0x3e800000;
        } else {
            v12 = 0;
        }
        if (v11 == 5) {
            v12 = 0x3f400000;
        }
        if (v11 == 4) {
            v13 = (struct s_1447a2fc0_36 *)sub_1450ed6c0(*(uint32_u *)v5);
            if (v13 != NULL && v13->f0x14c_8 != 0 && v13->f0x10_64 == 0) {
                sub_14031ebd0(((struct class_1462e6510 *)(v4)), 0);
                if (*(uint8_t *)v10 != 4) goto L_1447a36d2;
            }
            v14 = *(uint32_u *)v5;
            if ((uint8_t)sub_144dd11b0(v14) != 0) {
                v15 = 1.0f;
            } else {
                v16 = (struct s_1447a2fc0_37 *)sub_144e25990(v14);
                v17 = ((char *)(v4)) + 32;
                v18 = (struct s_1447a2fc0_39 *)v16->f0x18_64;
                v19 = sub_144e25cf0(((struct class_146208640 *)(v18)), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v17 + 248) + 1242));
                if ((uint16_t)v19 != 0xffff) {
                    sub_140489190(((struct class_146208640 *)(v18)), (uint16_t)v19, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
                    sub_1413c7190(v18->f0x1c4_32, ((void *)(v18->f0x1c8_64)), (uint16_t)v19);
                }
                v20 = sub_144e25cf0(((struct class_146208640 *)(v18)), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v17 + 248) + 1244));
                if ((uint16_t)v20 != 0xffff) {
                    sub_140489190(((struct class_146208640 *)(v18)), (uint16_t)v20, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
                    sub_1413c7190(v18->f0x1c4_32, ((void *)(v18->f0x1c8_64)), (uint16_t)v20);
                }
                v21 = sub_144e25cf0(((struct class_146208640 *)(v18)), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v17 + 248) + 1246));
                if ((uint16_t)v21 != 0xffff) {
                    sub_140489190(((struct class_146208640 *)(v18)), (uint16_t)v21, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
                    sub_1413c7190(v18->f0x1c4_32, ((void *)(v18->f0x1c8_64)), (uint16_t)v21);
                }
                v22 = sub_144e25cf0(((struct class_146208640 *)(v18)), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v17 + 248) + 1248));
                if ((uint16_t)v22 != 0xffff) {
                    sub_140489190(((struct class_146208640 *)(v18)), (uint16_t)v22, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
                    sub_1413c7190(v18->f0x1c4_32, ((void *)(v18->f0x1c8_64)), (uint16_t)v22);
                }
                v23 = sub_144e25cf0(((struct class_146208640 *)(v18)), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v17 + 248) + 1242));
                if ((uint16_t)v23 == 0xffff) {
                    v24 = 1.0f;
                } else {
                    v25 = *(uint64_u *)&g_146df5b88;
                    v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                    *(uint64_u *)&g_146df5b88 = v26;
                    if (!(1.0f > 3.051851e-5f * (float)(int32_t)((uint32_t)v26 & 0x7fff))) {
                        v24 = 1.0f;
                    } else if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v18->f0x170_64)), (uint16_t)v23) != 0) {
                        v24 = 1.0f;
                    } else {
                        v27 = (struct s_143be2d60_0 *)sub_144db7a10(*(uint32_u *)v5);
                        *(v256_u *)local_138 = v256(0, 0, 0, 0);
                        sub_143be2d60(v27, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v17 + 248) + 1242), 0.0, v12, 0, 1, ((uint64_t)(local_138)));
                        v24 = 0.5f;
                    }
                }
                v28 = sub_144e25cf0(((struct class_146208640 *)(v18)), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v17 + 248) + 1244));
                if ((uint16_t)v28 != 0xffff) {
                    v29 = *(uint64_u *)&g_146df5b88;
                    v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                    *(uint64_u *)&g_146df5b88 = v30;
                    if (v24 > 3.051851e-5f * (float)(int32_t)((uint32_t)v30 & 0x7fff)) {
                        if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v18->f0x170_64)), (uint16_t)v28) == 0) {
                            v31 = (struct s_143be2d60_0 *)sub_144db7a10(*(uint32_u *)v5);
                            *(v256_u *)local_138 = v256(0, 0, 0, 0);
                            sub_143be2d60(v31, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v17 + 248) + 1244), 0.0, v12, 0, 1, ((uint64_t)(local_138)));
                            v24 = v24 * 0.5f;
                        }
                    }
                }
                v32 = sub_144e25cf0(((struct class_146208640 *)(v18)), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v17 + 248) + 1246));
                if ((uint16_t)v32 != 0xffff) {
                    v33 = *(uint64_u *)&g_146df5b88;
                    v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
                    *(uint64_u *)&g_146df5b88 = v34;
                    if (v24 > 3.051851e-5f * (float)(int32_t)((uint32_t)v34 & 0x7fff)) {
                        if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v18->f0x170_64)), (uint16_t)v32) == 0) {
                            v35 = (struct s_143be2d60_0 *)sub_144db7a10(*(uint32_u *)v5);
                            *(v256_u *)local_138 = v256(0, 0, 0, 0);
                            sub_143be2d60(v35, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v17 + 248) + 1246), 0.0, v12, 0, 1, ((uint64_t)(local_138)));
                            v24 = v24 * 0.5f;
                        }
                    }
                }
                v36 = sub_144e25cf0(((struct class_146208640 *)(v18)), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v17 + 248) + 1248));
                if ((uint16_t)v36 == 0xffff) {
                    v15 = 0.85f;
                } else {
                    v37 = *(uint64_u *)&g_146df5b88;
                    v38 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
                    *(uint64_u *)&g_146df5b88 = v38;
                    if (!(v24 > 3.051851e-5f * (float)(int32_t)((uint32_t)v38 & 0x7fff))) {
                        v15 = 0.85f;
                    } else if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v18->f0x170_64)), (uint16_t)v36) != 0) {
                        v15 = 0.85f;
                    } else {
                        v39 = (struct s_143be2d60_0 *)sub_144db7a10(*(uint32_u *)v5);
                        *(v256_u *)local_138 = v256(0, 0, 0, 0);
                        sub_143be2d60(v39, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v17 + 248) + 1248), 0.0, v12, 0, 1, ((uint64_t)(local_138)));
                        v15 = 0.85f;
                    }
                }
            }
            v40 = *(uint64_u *)&g_146df5b88;
            v41 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
            *(uint64_u *)&g_146df5b88 = v41;
            v42 = 3.051851e-5f * (float)(int32_t)((uint32_t)v41 & 0x7fff);
            v43 = insert128(0x38000100, as_u32(v42), 0, 32);
            if (!(v15 > v42)) goto continue_b52;
            if (v9->f0x34_32 == 0) goto continue_b52;
            if (VCALL(v4, 21)(v4, v43)   == 0) goto continue_b52;
            v44 = (struct s_1400746e0_0 *)VCALL(v4, 21)(v4);
            sub_1400746e0(v44, v9->f0x34_32, &local_144);
            v45 = (struct s_143be2d60_0 *)sub_144db7a10(*(uint32_u *)v5);
            v46 = local_144;
            *(ptr_u *)local_118 = local_140;
            *(ptr_u *)local_140 = v9;
            *(ptr_u *)&local_118[8] = (void *)sub_1447a3800;
            *(ptr_u *)&local_118[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_118[24] = (void *)sub_140004380;
            v47 = (uint64_t)local_118;
            goto L_b51;
        }
    L_1447a36d2:
        v48 = *(uint64_u *)&g_146df5b88;
        v49 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + (v48 >> 32);
        *(uint64_u *)&g_146df5b88 = v49;
        if (!(0.8f > 3.051851e-5f * (float)(int32_t)((uint32_t)v49 & 0x7fff))) goto continue_b52;
        if (v9->f0x38_32 == 0) goto continue_b52;
        if (VCALL(v4, 21)(v4)   == 0) goto continue_b52;
        v50 = (struct s_1400746e0_0 *)VCALL(v4, 21)(v4);
        sub_1400746e0(v50, v9->f0x38_32, local_140);
        v45 = (struct s_143be2d60_0 *)sub_144db7a10(*(uint32_u *)v5);
        v46 = *(uint32_u *)local_140;
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        v47 = (uint64_t)local_f8;
    L_b51:
        sub_143be2d60(v45, v46, 0.0, v12, 0, 1, v47);
    continue_b52:
        v51 = v7 + 1;
        v7 = v51;
    } while ((int32_t)v7 < (int32_t)v6->f0x24_32);
    return;
}
