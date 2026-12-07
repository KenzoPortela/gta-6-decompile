#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/animation/animation_14036d400.h"
#include "americas/src/sub_story/game/scene/scene_14036d500.h"
#include "americas/src/sub_story/game/network/network_14036d6c0.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/animation/animation_14036da40.h"
#include "americas/src/sub_story/game/animation/animation_14036db30.h"
#include "americas/src/sub_story/game/animation/animation_14036dd10.h"
#include "americas/src/sub_story/game/animation/animation_14036e160.h"
#include "americas/src/sub_story/game/animation/animation_14036e490.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/network/network_1406864e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145218c40(struct s_145218c40_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rbp;
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_29;

    if ((uint8_t)sub_14036d3f0(a1->f0x64_32) != 0) {
        *(uint32_u *)a2 = 0;
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x40_64 + 52);
    if ((v1 & 0x280000) == 0x80000) {
        *(uint32_u *)a2 = 0;
        return 0;
    }
    if ((v1 & 0x200000) != 0) {
        *(uint32_u *)a2 = 0;
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_145218d50(a1->f0x1c_32, a1->f0x80_8) != 0), 0)) {
        *(uint32_u *)a2 = 0;
        return 0;
    }
    sub_14036d400(a1, &local_29);
    if (__builtin_expect(!!(local_29 == 1), 0)) {
        v2 = sub_1406864e0(*(uint8_t *)(a1->f0x40_64 + 262));
        v3 = (rbp & 0xffffffffffffff00) | 1;
        if (v2 == sub_14036d6c0(1)) {
            *(uint32_u *)a2 = 0;
            return v3;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1450879e0(a1->f0x7e_8) == 6), 0)) {
        if (__builtin_expect(!!(a1->f0x80_8 == 1), 0)) {
            return 0;
        }
    } else if ((~a3 & ((a1->f0x96_8 & 0x20) == 0)) != 0 || a1->f0x80_8 == 1 || a1->f0x81_8 == 1) {
        return 0;
    }
    return sub_14521a1b0(((char *)((void *)a1)) + 147, a1, a2);
}

int8_t sub_145218d50(float a1, uint8_t a2)
{
    return (a1 > 0.0f) & (a2 == 2);
}

struct s_145218d70_16 *sub_145218d70(struct s_145218d70_0 *a1, float a2)
{
    struct s_145218d70_32 *v1;
    uint128_t v2, v5;
    struct s_145218d70_34 *v3;
    float v4, v7;
    uint32_t v6;
    struct s_145218d70_33 *v8;
    uint8_t v9, v11;
    struct s_145218d70_16 *v10;

    v1 = (struct s_145218d70_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(a1->f0x80_8 == 1), 0)) {
        __unknown("unlifted vcvtph2ps",   v1->f0xe4_16,   &v2);
        if (0.0f > as_f32((uint32_t)v2)) {
            v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v3 = (struct s_145218d70_34 *)sub_14036db30(a1);
        if (v3 == NULL) {
            v4 = 1.0f;
        } else {
            v5 = sub_14519d310(v3->f0x14_32, ((struct s_14519d310_1 *)(v3->f0x18_64)), v2);
            v4 = as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.001f), 0, 32), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), insert128(0x447a0000, as_u32(f32_min_x86(1000.0f, as_f32((uint32_t)v5))), 0, 32)));
        }
        v6 = v1->f0x34_32;
        if ((((v6 & 0x280000) == 0x80000) | (((uint8_t)v6 & 1) == 0)) != 0 || *(uint8_t *)(a1->f0x50_64 + 13) != 1) {
            v7 = 1.0f;
        } else {
            v7 = f32_max_x86(as_f32((uint32_t)v2) * 20.0f, 1.0f);
        }
    } else {
        v4 = 1.0f;
        v7 = 1.0f;
    }
    v8 = (struct s_145218d70_33 *)sub_145218f00(a1->f0x8_64, v1->f0x3c_8);
    if (v8 != NULL) {
        v9 = v8->f0x8c_8;
        if (v9 == 0 || v9 == 2) {
            v8->f0x170_f32 = v7 * (v4 * a2);
        }
    }
    v10 = (struct s_145218d70_16 *)sub_145218f00(a1->f0x8_64, *(uint8_t *)(a1->f0x40_64 + 62));
    if (v10 != NULL) {
        v11 = v10->f0x8c_8;
        if (v11 == 2 || v11 == 0) {
            v10->f0x170_f32 = v7 * (v4 * a2);
        }
    }
    return v10;
}

uint64_t sub_145218f00(uint64_t a1, uint8_t a2)
{
    return sub_145218f20(a1, a2 != 255 ? (uint32_t)a2 : 0xffffffff);
}

uint64_t sub_145218f20(uint64_t a1, uint32_t a2)
{
    struct s_144e25a70_0 *v1;
    uint64_t v2, v3, v5, v10, v12, v13, v14, v27, v29, v30, v33, v38, v42, v44, v45, v48, v52, v54, v56,
        v57;
    struct s_145218f20_34 *v4;
    struct s_145218f20_35 *v6;
    uint16_t v7, v21, v23, v25, v40, v51;
    uint8_t v8, v18, v32, v36, v37, v50;
    struct s_145218f20_37 *v9, *v16, *v43, *v55;
    struct s_145218f20_42 *v11;
    void *v15, *v26, *v34, *v39, *v47;
    struct s_145218f20_43 *v17;
    struct s_145218f20_44 *v19;
    struct s_145218f20_45 *v20;
    struct s_145218f20_46 *v22;
    struct s_145218f20_53 *v24;
    struct s_145218f20_38 *v28;
    uint32_t v31, v49, v53;
    struct s_145218f20_47 *v35;
    struct s_145218f20_51 *v41;
    struct s_145218f20_48 *v46;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a2 == -1) {
        return 0;
    }
    v1 = (struct s_144e25a70_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(sub_145310cd0(a1))));
    if (v1 == NULL) {
        return 0;
    }
    sub_144e25ab0(v1, ((struct s_1402c5990_0 *)(&local_48)), a2);
    v2 = local_48;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)), 1)) {
        v4 = ((struct s_145218f20_34 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            v5 = v2 >> 32;
            if ((uint16_t)(v2 >> 32) != 0xfffe) {
                v6 = (struct s_145218f20_35 *)v4->f0x30_64;
                if (v6 != NULL) {
                    v7 = (uint16_t)sub_1403dc2f0(v4, v5);
                    if (v7 <= 0xfffd) {
                        v8 = *(uint8_t *)(v6->f0x8_64 + ((uint64_t)v7 << 2));
                        if (v8 != 255) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v9 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            if (v9->f0x12e8_16 == 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                if (*(uint16_u *)v10 == 0) {
                                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
                                v11 = (struct s_145218f20_42 *)v4->f0x38_64;
                                if (v11 == NULL) {
                                    v12 = v8;
                                    v13 = 0xffffffff;
                                } else {
                                    local_60 = (uint64_t)v9;
                                    local_58 = v8;
                                    local_50 = (uint64_t)v11;
                                    v14 = v11->f0xa8_64;
                                    v15 = (void *)*(uint64_t __seg_gs *)0x58;
                                    v16 = ((struct s_14002dab0_33 *)(*(ptr_u *)v15));
                                    v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v15)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v18 = v17->f0x8_8;
                                    v13 = 0;
                                    v19 = ((struct s_140038110_0 *)(((char *)((void *)v16)) + 4848));
                                    for (;;) {
                                        if (v18 == 0) {
                                            sub_1455db994();
                                            v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            v18 = v20->f0x8_8;
                                        }
                                        v21 = v16->f0x12ea_16;
                                        if (v13 >= v21) break;
                                        if (v18 == 0) {
                                            sub_1455db994();
                                            v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            v18 = v22->f0x8_8;
                                        }
                                        if (v19->f0x0_64 == v14) {
                                            v19->f0x8_16 = v19->f0x8_16 + 1;
                                            v12 = local_58;
                                            v9 = (struct s_145218f20_37 *)local_60;
                                            goto L_b11;
                                        }
                                        v13 = v13 + 1;
                                        v19 = ((struct s_140038110_0 *)(((char *)((void *)v19)) + 16));
                                    }
                                    if (__builtin_expect(!!(v18 == 0), 1)) {
                                        sub_1455db994();
                                        v23 = v16->f0x12ea_16;
                                        v12 = local_58;
                                        v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v16->f0x12ea_16 = (uint32_t)v23 + 1;
                                        if (v24->f0x8_8 != 0) {
                                            v25 = v23;
                                        } else {
                                            sub_1455db994();
                                            v25 = v23;
                                        }
                                    } else {
                                        v12 = local_58;
                                        v16->f0x12ea_16 = v21 + 1;
                                        v25 = v21;
                                    }
                                    v9 = (struct s_145218f20_37 *)local_60;
                                    v26 = *(ptr_u *)(local_50 + 168);
                                    v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v25 << 4);
                                    *(ptr_u *)(v27 + 4848) = v26;
                                    *(uint16_u *)(v27 + 4856) = 1;
                                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v26)) + 8)));
                                    v13 = v25;
                                }
                            } else {
                                v12 = v8;
                                v13 = 0xffffffff;
                            }
                        L_b11:
                            v28 = (struct s_145218f20_38 *)v4->f0x20_64;
                            if (v28 != NULL) {
                                if ((v28->f0x26e_8 & 2) == 0) {
                                    v29 = v12 * 432 + *(uint64_u *)(v4->f0x30_64 + 24);
                                } else {
                                    v30 = sub_1401c0010(v4, *(uint16_u *)(*(uint64_u *)(v4->f0x30_64 + 24) + v12 * 432 + 386));
                                    v31 = v4->f0x10_32;
                                    v32 = (uint8_t)sub_145022f60(v28, ((uint64_t)(uint16_t)v30 << 32) | (v31 + (v31 == 0)) | 0xffff000000000000);
                                    if (__builtin_expect(!!(v32 == 255), 1)) {
                                        v29 = v12 * 432 + *(uint64_u *)(v4->f0x30_64 + 24);
                                    } else {
                                        v33 = *(uint64_u *)(((char *)((void *)v28)) + ((uint64_t)v32 << 3) + 1048);
                                        if (v33 == 0) {
                                            v29 = v12 * 432 + *(uint64_u *)(v4->f0x30_64 + 24);
                                        } else {
                                            v29 = v33 + 16;
                                        }
                                    }
                                }
                            } else {
                                v29 = v12 * 432 + *(uint64_u *)(v4->f0x30_64 + 24);
                            }
                            v34 = ((char *)((void *)v9)) + 4840;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint16_u *)v34 == 0) {
                                v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v36 = v35->f0x8_8;
                                if (__builtin_expect(!!((int32_t)v13 < 0), 1)) {
                                    v37 = v36;
                                } else {
                                    if (v36 == 0) {
                                        sub_1455db994();
                                    }
                                    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v13 << 4);
                                    v39 = (void *)(v38 + 4856);
                                    v40 = *(uint16_u *)v39;
                                    *(uint16_u *)v39 = v40 - 1;
                                    if (v40 == 1) {
                                        v41 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v38 + 4848)));
                                        v42 = v41->f0x20_64;
                                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                            v43 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                            v43->f0x1440_8 = 1;
                                            v44 = sub_1400063f0();
                                            v43->f0x1438_64 = v44;
                                        } else {
                                            v44 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                        }
                                        if (v44 != v42) {
                                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v41)) + 8)));
                                        }
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                        *(uint16_u *)v45 = *(uint16_u *)v45 - 1;
                                    }
                                    v46 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v37 = v46->f0x8_8;
                                }
                                if (__builtin_expect(!!(v37 == 0), 0)) {
                                    sub_1455db994();
                                    v47 = (void *)*(uint64_t __seg_gs *)0x58;
                                    v48 = *(uint64_u *)v47 + 4976;
                                    v49 = (uint32_t)*(uint16_u *)v48 - 1;
                                    v50 = *(uint8_t *)(*(uint64_u *)(((char *)(v47)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint16_u *)v48 = v49;
                                    if (v50 != 0) {
                                        v51 = v49;
                                    } else {
                                        sub_1455db994();
                                        v51 = *(uint16_u *)v48;
                                    }
                                } else {
                                    v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                    v53 = (uint32_t)*(uint16_u *)v52 - 1;
                                    *(uint16_u *)v52 = v53;
                                    v51 = v53;
                                }
                                if (v51 == 0) {
                                    v54 = *(uint64_u *)&g_14a95ded0;
                                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                        v55 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                        v55->f0x1440_8 = 1;
                                        v56 = sub_1400063f0();
                                        v55->f0x1438_64 = v56;
                                    } else {
                                        v56 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                    }
                                    if (v56 != v54) {
                                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                                        if (v29 == 0) goto L_b45;
                                        return v29;
                                    }
                                }
                            }
                            if (v29 != 0) {
                                return v29;
                            }
                        }
                    }
                }
            }
        }
    }
L_b45:
    v57 = ((uint64_t)(sub_144e25a10(v1, a2)));
    if (__builtin_expect(!!(v57 != 0), 0)) {
        return *(uint64_u *)v57;
    }
    return 0;
}

void sub_145219530(struct s_144e25680_0 *a1, int32_t a2)
{
    struct s_145219530_33 *v1;
    uint64_t v2, v3, v5, v9, v10, v12, v14, v25, v28, v35, v39, v41, v42, v45, v49, v51, v53;
    struct s_145219530_34 *v4;
    struct s_145219530_35 *v6;
    uint16_t v7, v20, v22, v37, v48;
    uint8_t v8, v17, v30, v33, v34, v47;
    struct s_145219530_46 *v11;
    void *v13, *v24, *v31, *v36, *v44;
    struct s_145219530_37 *v15, *v40, *v52;
    struct s_145219530_47 *v16;
    struct s_145219530_48 *v18;
    struct s_145219530_49 *v19;
    struct s_145219530_50 *v21;
    struct s_145219530_54 *v23;
    struct s_145219530_38 *v26;
    struct s_145219530_39 *v27;
    int32_t v29, v46, v50;
    struct s_145219530_42 *v32;
    struct s_145219530_52 *v38;
    struct s_145219530_43 *v43;
    uint8_t local_a0[22];
    uint8_t local_88[33];

    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[16] = 0xffffffff;
    *(uint64_u *)&local_88[24] = 0xffffffff00000000;
    *(uint8_t *)&local_88[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_88))) == 0 || *(uint8_t *)&local_88[32] != 0), 1)) {
        return;
    }
    v1 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v2 = *(uint64_u *)&local_88[24];
    *(uint32_u *)&local_a0[12] = 0xffffffff;
    *(uint16_u *)&local_a0[20] = 0;
    v3 = v1->f0x28_64 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return;
    }
    v4 = ((struct s_145219530_34 *)(*(ptr_u *)v3));
    *(ptr_u *)local_a0 = v4;
    if (v4 == NULL) {
        return;
    }
    v5 = v2 >> 32;
    if ((uint16_t)(v2 >> 32) == 0xfffe) {
        return;
    }
    v6 = (struct s_145219530_35 *)v4->f0x30_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint16_t)sub_1403dc2f0(v4, v5);
    if (v7 <= 0xfffd) {
        v8 = *(uint8_t *)(v6->f0x8_64 + ((uint64_t)v7 << 2));
        *(uint8_t *)&local_a0[8] = v8;
        if (v8 == 255) {
            return;
        }
        *(uint8_t *)&local_a0[16] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v9 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v10 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
            v11 = (struct s_145219530_46 *)v4->f0x38_64;
            if (v11 == NULL) {
                v12 = 0xffffffff;
            } else {
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                v14 = v11->f0xa8_64;
                v15 = ((struct s_14002dab0_33 *)(*(ptr_u *)v13));
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v17 = v16->f0x8_8;
                v12 = 0;
                v18 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 4848));
                for (;;) {
                    if (v17 == 0) {
                        sub_1455db994();
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v17 = v19->f0x8_8;
                    }
                    v20 = v15->f0x12ea_16;
                    if (v12 >= v20) break;
                    if (v17 == 0) {
                        sub_1455db994();
                        v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v17 = v21->f0x8_8;
                    }
                    if (v18->f0x0_64 == v14) {
                        v18->f0x8_16 = v18->f0x8_16 + 1;
                        *(uint32_u *)&local_a0[12] = v12;
                        goto L_b11;
                    }
                    v12 = v12 + 1;
                    v18 = ((struct s_140038110_0 *)(((char *)((void *)v18)) + 16));
                }
                if (__builtin_expect(!!(v17 == 0), 0)) {
                    sub_1455db994();
                    v22 = v15->f0x12ea_16;
                    v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&local_a0[12] = v22;
                    v15->f0x12ea_16 = (uint64_t)v22 + 1;
                    if (v23->f0x8_8 != 0) {
                        v12 = v22;
                    } else {
                        sub_1455db994();
                        v12 = v22;
                    }
                } else {
                    *(uint32_u *)&local_a0[12] = v20;
                    v15->f0x12ea_16 = v20 + 1;
                    v12 = v20;
                }
                v24 = (void *)v11->f0xa8_64;
                v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v12 << 4);
                *(ptr_u *)(v25 + 4848) = v24;
                *(uint16_u *)(v25 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v24)) + 8)));
            }
        } else {
            v12 = 0xffffffff;
        }
    L_b11:
        v26 = (struct s_145219530_38 *)v4->f0x20_64;
        if (v26 != NULL) {
            if ((v26->f0x26e_8 & 2) == 0) {
                v27 = (struct s_145219530_39 *)((uint64_t)v8 * 432 + *(uint64_u *)(v4->f0x30_64 + 24));
            } else {
                v28 = sub_1401c0010(v4, *(uint16_u *)(*(uint64_u *)(v4->f0x30_64 + 24) + (uint64_t)v8 * 432 + 386));
                v29 = v4->f0x10_32;
                v30 = (uint8_t)sub_145022f60(v26, ((uint64_t)(uint16_t)v28 << 32) | (v29 + (v29 == 0)) | 0xffff000000000000);
                if (v30 == 255) {
                    v27 = (struct s_145219530_39 *)((uint64_t)v8 * 432 + *(uint64_u *)(v4->f0x30_64 + 24));
                } else {
                    v31 = *(ptr_u *)(((char *)((void *)v26)) + ((uint64_t)v30 << 3) + 1048);
                    if (v31 == NULL) {
                        v27 = (struct s_145219530_39 *)((uint64_t)v8 * 432 + *(uint64_u *)(v4->f0x30_64 + 24));
                    } else {
                        v27 = ((struct s_14002cc50_32 *)(((char *)(v31)) + 16));
                    }
                }
            }
        } else {
            v27 = (struct s_145219530_39 *)((uint64_t)v8 * 432 + *(uint64_u *)(v4->f0x30_64 + 24));
        }
        if (__builtin_expect(!!(v27->f0x8c_8 != 1 && *(uint8_t *)(*(uint64_u *)local_88 + 342) == 1), 0)) {
            sub_14521b400(((struct s_14036d750_0 *)(local_a0)));
        }
        *(uint8_t *)&local_a0[16] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v9 != 0) {
            return;
        }
        v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v33 = v32->f0x8_8;
        if (__builtin_expect(!!((int32_t)v12 < 0), 1)) {
            v34 = v33;
        } else {
            if (v33 == 0) {
                sub_1455db994();
            }
            v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v12 << 4);
            v36 = (void *)(v35 + 4856);
            v37 = *(uint16_u *)v36;
            *(uint16_u *)v36 = v37 - 1;
            if (v37 == 1) {
                v38 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v35 + 4848)));
                v39 = v38->f0x20_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v40 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v40->f0x1440_8 = 1;
                    v41 = sub_1400063f0();
                    v40->f0x1438_64 = v41;
                } else {
                    v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (__builtin_expect(!!(v41 != v39), 0)) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v38)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v42 = *(uint16_u *)v42 - 1;
            }
            *(uint32_u *)&local_a0[12] = 0xffffffff;
            v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v34 = v43->f0x8_8;
        }
        if (v34 == 0) {
            sub_1455db994();
            v44 = (void *)*(uint64_t __seg_gs *)0x58;
            v45 = *(uint64_u *)v44 + 4976;
            v46 = (uint32_t)*(uint16_u *)v45 - 1;
            v47 = *(uint8_t *)(*(uint64_u *)(((char *)(v44)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v45 = v46;
            if (v47 != 0) {
                v48 = v46;
            } else {
                sub_1455db994();
                v48 = *(uint16_u *)v45;
            }
        } else {
            v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v50 = (uint32_t)*(uint16_u *)v49 - 1;
            *(uint16_u *)v49 = v50;
            v48 = v50;
        }
        if (__builtin_expect(!!(v48 != 0), 1)) {
            return;
        }
        v51 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v52 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v52->f0x1440_8 = 1;
            v53 = sub_1400063f0();
            v52->f0x1438_64 = v53;
        } else {
            v53 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v53 != v51) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        }
    }
    return;
}

void *sub_145219b70(struct s_145219b70_0 *a1)
{
    int32_t v1, v32, v49, v53;
    struct s_145219b70_33 *v2;
    uint64_t v3, v4, v5, v7, v11, v12, v14, v15, v28, v30, v31, v34, v38, v42, v44, v45, v48, v52, v54,
        v56;
    struct s_145219b70_35 *v6;
    struct s_145219b70_36 *v8;
    uint16_t v9, v22, v24, v26, v40, v51;
    uint8_t v10, v19, v33, v36, v37, v50;
    struct s_145219b70_45 *v13;
    void *v16, *v27, *v39, *v47;
    struct s_145219b70_38 *v17, *v43, *v55;
    struct s_145219b70_46 *v18;
    struct s_145219b70_47 *v20;
    struct s_145219b70_48 *v21;
    struct s_145219b70_49 *v23;
    struct s_145219b70_53 *v25;
    struct s_145219b70_39 *v29;
    struct s_145219b70_41 *v35;
    struct s_145219b70_51 *v41;
    struct s_145219b70_42 *v46;
    uint64_t local_48;

    v1 = a1->f0x10_32;
    if (v1 == -1) {
        return NULL;
    }
    if (a1->f0x20_8 != 0) {
        return NULL;
    }
    v2 = (struct s_145219b70_33 *)sub_144e25a70(((struct class_146208640 *)(a1->f0x0_64)), v1);
    v3 = *(uint64_u *)(v2->f0x0_64 + 992);
    if (__builtin_expect(!!(v3 != (uint64_t)class_146208640__vf124), 0)) {
        ((fn_t)v3)(v2);
    } else {
        class_146208640__vf124((struct class_146208640 *)v2);
    }
    v4 = a1->f0x18_64;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        return NULL;
    }
    v6 = ((struct s_145219b70_35 *)(*(ptr_u *)v5));
    if (v6 == NULL) {
        return NULL;
    }
    v7 = v4 >> 32;
    if ((uint16_t)(v4 >> 32) == 0xfffe) {
        return NULL;
    }
    v8 = (struct s_145219b70_36 *)v6->f0x30_64;
    if (v8 == NULL) {
        return NULL;
    }
    v9 = (uint16_t)sub_1403dc2f0(v6, v7);
    if (v9 > 0xfffd) {
        return NULL;
    }
    v10 = *(uint8_t *)(v8->f0x8_64 + ((uint64_t)v9 << 2));
    if (v10 == 255) {
        return NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v11 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v12 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
        v13 = (struct s_145219b70_45 *)v6->f0x38_64;
        if (v13 == NULL) {
            v14 = 0xffffffff;
        } else {
            local_48 = (uint64_t)v13;
            v15 = v13->f0xa8_64;
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            v17 = ((struct s_14002dab0_33 *)(*(ptr_u *)v16));
            v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v19 = v18->f0x8_8;
            v14 = 0;
            v20 = ((struct s_140038110_0 *)(((char *)((void *)v17)) + 4848));
            for (;;) {
                if (v19 == 0) {
                    sub_1455db994();
                    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v19 = v21->f0x8_8;
                }
                v22 = v17->f0x12ea_16;
                if (v14 >= v22) break;
                if (v19 == 0) {
                    sub_1455db994();
                    v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v19 = v23->f0x8_8;
                }
                if (v20->f0x0_64 == v15) {
                    v20->f0x8_16 = v20->f0x8_16 + 1;
                    goto L_b13;
                }
                v14 = v14 + 1;
                v20 = ((struct s_140038110_0 *)(((char *)((void *)v20)) + 16));
            }
            if (__builtin_expect(!!(v19 == 0), 0)) {
                sub_1455db994();
                v24 = v17->f0x12ea_16;
                v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v17->f0x12ea_16 = (uint32_t)v24 + 1;
                if (v25->f0x8_8 != 0) {
                    v26 = v24;
                } else {
                    sub_1455db994();
                    v26 = v24;
                }
            } else {
                v17->f0x12ea_16 = v22 + 1;
                v26 = v22;
            }
            v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v26 << 4);
            v27 = (void *)v13->f0xa8_64;
            *(ptr_u *)(v28 + 4848) = v27;
            *(uint16_u *)(v28 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v27)) + 8)));
            v14 = v26;
        }
    } else {
        v14 = 0xffffffff;
    }
L_b13:
    v29 = (struct s_145219b70_39 *)v6->f0x20_64;
    if (v29 != NULL) {
        if ((v29->f0x26e_8 & 2) == 0) {
            v30 = (uint64_t)v10 * 432 + *(uint64_u *)(v6->f0x30_64 + 24);
        } else {
            v31 = sub_1401c0010(v6, *(uint16_u *)(*(uint64_u *)(v6->f0x30_64 + 24) + (uint64_t)v10 * 432 + 386));
            v32 = v6->f0x10_32;
            v33 = (uint8_t)sub_145022f60(v29, ((uint64_t)(uint16_t)v31 << 32) | (v32 + (v32 == 0)) | 0xffff000000000000);
            if (v33 == 255) {
                v30 = (uint64_t)v10 * 432 + *(uint64_u *)(v6->f0x30_64 + 24);
            } else {
                v34 = *(uint64_u *)(((char *)((void *)v29)) + ((uint64_t)v33 << 3) + 1048);
                if (v34 == 0) {
                    v30 = (uint64_t)v10 * 432 + *(uint64_u *)(v6->f0x30_64 + 24);
                } else {
                    v30 = v34 + 16;
                }
            }
        }
    } else {
        v30 = (uint64_t)v10 * 432 + *(uint64_u *)(v6->f0x30_64 + 24);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v11 != 0) {
        return (void *)v30;
    }
    v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v36 = v35->f0x8_8;
    if ((int32_t)v14 < 0) {
        v37 = v36;
    } else {
        if (v36 == 0) {
            sub_1455db994();
        }
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v14 << 4);
        v39 = (void *)(v38 + 4856);
        v40 = *(uint16_u *)v39;
        *(uint16_u *)v39 = v40 - 1;
        if (__builtin_expect(!!(v40 == 1), 0)) {
            v41 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v38 + 4848)));
            v42 = v41->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v43 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v43->f0x1440_8 = 1;
                v44 = sub_1400063f0();
                v43->f0x1438_64 = v44;
            } else {
                v44 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v44 != v42) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v41)) + 8)));
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v45 = *(uint16_u *)v45 - 1;
        }
        v46 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v37 = v46->f0x8_8;
    }
    if (__builtin_expect(!!(v37 == 0), 1)) {
        sub_1455db994();
        v47 = (void *)*(uint64_t __seg_gs *)0x58;
        v48 = *(uint64_u *)v47 + 4976;
        v49 = (uint32_t)*(uint16_u *)v48 - 1;
        v50 = *(uint8_t *)(*(uint64_u *)(((char *)(v47)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v48 = v49;
        if (v50 != 0) {
            v51 = v49;
        } else {
            sub_1455db994();
            v51 = *(uint16_u *)v48;
        }
    } else {
        v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v53 = (uint32_t)*(uint16_u *)v52 - 1;
        *(uint16_u *)v52 = v53;
        v51 = v53;
    }
    if (__builtin_expect(!!(v51 != 0), 1)) {
        return (void *)v30;
    }
    v54 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v55 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v55->f0x1440_8 = 1;
        v56 = sub_1400063f0();
        v55->f0x1438_64 = v56;
    } else {
        v56 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v56 == v54) {
        return (void *)v30;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    return (void *)v30;
}

struct s_14521a560_0 *class_146208640__vf124(struct class_146208640 *self)
{
    uint64_t v1;
    struct s_14521a560_0 *v2;

    v1 = (uint64_t)self->vt->vf138;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146208640__vf138), 0)) {
        v2 = (struct s_14521a560_0 *)((fn_t)v1)(self, 0, 0, 0, 0, 0);
    } else {
        v2 = (struct s_14521a560_0 *)class_146208640__vf138(self, 0, 0, 0, 0, 0);
    }
    if (v2 == NULL) {
        return v2;
    }
    return ((struct s_140007c20_0 *)(sub_14521a560(v2)));
}

int8_t sub_14521a1b0(void *a1, struct s_14521a1b0_1 *a2, void *a3)
{
    void *v1, *v5;
    uint128_t v2, v4;
    float v3, v11, v12, v19, v21;
    uint8_t v6, v7, v10, v15, v16, v18, v20, v22, v23;
    uint32_t v8, v13, v14;
    bool v9;
    int32_t v17;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = ((char *)(a1)) + 1;
    if ((*(uint8_t *)v1 & 1) == 0 && (*(uint8_t *)a1 & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 2) & 1) == 0) {
        *(uint32_u *)a3 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144fbd980)(a2,   &v2);
        v3 = as_f32((uint32_t)v2) * 57.295776f;
        v4 = insert128(v2, as_u32(v3), 0, 32);
        v5 = (void *)a2->f0x50_64;
        v6 = *(uint8_t *)(((char *)(v5)) + 2);
        v7 = v6;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            if ((v6 & 0xfe) == 2 && *(uint8_t *)(((char *)(v5)) + 10) == 1) {
                if (15.0f > as_f32((uint32_t)(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v8 = 0;
                    *(uint32_u *)a3 = v8;
                    return 1;
                }
                v9 = ((uint8_t)(v_fcmp_olt32x4(0x42d20000, v4) & v_fcmp_olt32x4(v4, 0x43070000)) & 1) != 0;
                if (v9) {
                    v8 = 0x3f28f5c3;
                } else {
                    v8 = 0xbf28f5c3;
                }
                if (__builtin_expect(!!(v9), 0)) {
                    *(uint32_u *)a3 = v8;
                    return 1;
                }
                if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0xc3070000, v4) & (uint32_t)v_fcmp_olt32x4(v4, 0xc2d20000)) & 1) != 0) {
                    *(uint32_u *)a3 = v8;
                    return 1;
                }
                v10 = (uint32_t)v_fcmp_olt32x4(0x41700000, v4) & (uint32_t)v_fcmp_olt32x4(v4, 0x42d20000);
                if (!(v3 > 0.0f) || !(v3 > 135.0f)) {
                    if ((v10 & 1) == 0 && (!(0.0f > v3) || !(-135.0f > v3))) {
                        if (((uint8_t)(v_fcmp_olt32x4(0xc2d20000, v4) & v_fcmp_olt32x4(v4, 0xc1700000)) & 1) == 0) {
                            return 0;
                        }
                    }
                }
                if (v6 == 2) {
                    v8 = 0x3f800000;
                    *(uint32_u *)a3 = v8;
                    return 1;
                }
                v8 = 0;
                *(uint32_u *)a3 = v8;
                return 1;
            }
            v11 = 118.8f;
            v12 = -118.8f;
            v13 = 0xbf28f5c3;
            v14 = 0x3f28f5c3;
        } else {
            sub_14521a4c0(a2, &local_5c, &local_60);
            v11 = 57.295776f * as_f32(local_60);
            v12 = 57.295776f * as_f32(local_5c);
            v13 = 0xbf800000;
            v14 = 0x3f800000;
        }
        v15 = *(uint8_t *)v1;
        if (__builtin_expect(!!((v15 & 1) == 0), 1)) {
            v16 = 0;
        } else {
            v17 = -((uint32_t)v15 >> 1);
            if (!(v3 > (float)v17 * 0.5f)) {
                v16 = 0;
            } else {
                v16 = (float)(int32_t)(uint32_t)(uint8_t)((uint32_t)v15 >> 1) * 0.5f > v3;
            }
        }
        if (!(v3 > 0.0f)) {
            v7 = 0;
        } else {
            v18 = *(uint8_t *)(((char *)(a1)) + 2);
            if ((v18 & 1) == 0) {
                v7 = 0;
            } else {
                v19 = (float)(int32_t)(uint32_t)(v18 >> 1) * 0.5f;
                if (v3 > v11 - v19) {
                    v7 = v19 + v11 > v3;
                } else {
                    v7 = 0;
                }
            }
        }
        if (0.0f > v3) {
            v20 = *(uint8_t *)a1;
            if ((v20 & 1) != 0) {
                v21 = (float)(int32_t)(uint32_t)(v20 >> 1) * 0.5f;
                if (__builtin_expect(!!(v3 > v12 - v21), 0)) {
                    if (v16 != 0) {
                        v8 = 0;
                        *(uint32_u *)a3 = v8;
                        return 1;
                    }
                    v22 = (v12 + v21 > v3) | v7;
                    if (v7 == 0) {
                        v14 = v13;
                    }
                    if (__builtin_expect(!!(v22 != 0), 1)) {
                        v8 = v14;
                        *(uint32_u *)a3 = v8;
                        return 1;
                    }
                    return 0;
                }
            }
        }
        v23 = v7 | v16;
        v7 = v23;
        if (v16 != 0) {
            v8 = 0;
        } else {
            v8 = v14;
        }
        if ((v23 & 1) != 0) {
            *(uint32_u *)a3 = v8;
            return 1;
        }
    }
    return 0;
}

void sub_14521a4c0(struct s_14521a4c0_0 *a1, void *a2, void *a3)
{
    uint128_t xmm0;
    uint128_t v1, v2, v4;
    uint32_t v3;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fbdf20(((struct class_146303640 *)(a1->f0x40_64)), ((struct s_1401cd480_32 *)(a1->f0x50_64))) != 0), 0)) {
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(xmm0, a1->f0x7c_16, 0, 16),   &v1);
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v1, a1->f0x7a_16, 0, 16),   &v2);
        v3 = (uint32_t)v1 ^ 0x80000000;
    } else {
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(xmm0, a1->f0x7a_16, 0, 16),   &v4);
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v4, a1->f0x7c_16, 0, 16),   &v2);
        v3 = (uint32_t)v4 ^ 0x80000000;
    }
    *(uint32_u *)a2 = v3;
    *(uint32_u *)a3 = v2;
    return;
}

uint64_t sub_14521a560(struct s_14521a560_0 *a1)
{
    uint128_t xmm7;
    struct s_14521a560_34 *v1, *v4;
    uint64_t v2, v3, v6, v11, v13, v20, v22, v24, v26, v29, v43, v44, v53, v54, v57, v65, v69, v70, v72,
        v73, v76, v77, v79, v80, v86, v87, v90, v94, v97, v98, v99, v102, v103, v104, v107, v118, v119,
        v120, v123, v124, v125, v128;
    struct s_14521a560_33 *v5, *v7, *v51;
    struct s_14521a560_35 *v8;
    int16_t v9, v23, v60, v61, v63, v82, v83, v89, v140;
    uint32_t v10, v12, v28, v30, v32, v34, v36, v62, v64, v137;
    void *v14, *v27, *v52, *v56, *v68, *v71, *v75, *v78, *v88, *v138;
    int16_t v15, v49, v50, v55, v81, v139;
    struct s_14521a560_36 *v16;
    uint8_t v17, v19, v59, v84;
    struct s_14521a560_46 *v18;
    struct s_14521a560_47 *v21;
    struct s_14521a560_37 *v25;
    bool v31, v33, v38, v42, v58;
    int64_t v35, v37, v39, v40, v41;
    struct s_14521a560_39 *v45;
    uint128_t v46, v85, v93, v101, v106, v109, v122, v127;
    struct s_14521a560_40 *v47;
    struct s_14521a560_41 *v48;
    struct s_14521a560_45 *v66;
    int32_t v67, v74;
    v256_t v91, v92, v95, v96, v100, v105, v108, v110, v111, v112, v113, v114, v115, v116, v117, v121,
        v126, v129, v130, v131, v132, v133, v134, v135, v136;
    uint16_t local_2b2;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint16_t local_298;
    uint16_t local_296;
    uint8_t local_290[72];
    uint8_t local_248[24];
    uint8_t local_230[261];
    uint8_t local_128[142];

    v1 = ((struct s_14521a560_34 *)(*(ptr_u *)(a1->f0x100_64 + 48)));
    if (v1 != NULL) {
        if (v1->f0x4_16 == a1->f0x164_16) {
            return (uint64_t)a1;
        }
        v2 = v1->f0x18_64;
        v1->f0x14_32 = 0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x4_32 = 0;
        v3 = v1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
        *(uint64_u *)(a1->f0x100_64 + 48) = 0;
    }
    sub_14532d530();
    v4 = (struct s_14521a560_34 *)sub_144f97130(32);
    if (v4 != NULL) {
        *(v256_u *)v4 = v256(0, 0, 0, 0);
    }
    v5 = (struct s_14521a560_33 *)a1->f0x100_64;
    v6 = VCALL(v5, 121)(v5);
    sub_14521b580(v4, a1->f0x164_16, (uint8_t)v6);
    sub_14532d4c0();
    v7 = (struct s_14521a560_33 *)a1->f0x100_64;
    local_2a0 = (uint64_t)v7;
    local_298 = 0;
    v8 = (struct s_14521a560_35 *)v7->f0x170_64;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = *(uint16_u *)(v7->f0x1a8_64 + 52);
        local_296 = v9;
        v10 = v9;
        v11 = 0;
    } else {
        v12 = v8->f0x154_32;
        local_296 = v12;
        if ((int16_t)v12 < 1) {
            v10 = v12;
            v11 = 0;
        } else {
            v13 = v12 & 0x7fff;
            v14 = (void *)(v8->f0x158_64 + 8);
            v11 = 0;
            for (;;) {
                v15 = *(uint16_u *)v14;
                if (__builtin_expect(!!(v15 != -1), 0)) {
                    if (*(uint16_u *)(v8->f0x180_64 + ((uint64_t)(uint32_t)v15 << 1)) != 0xffff) break;
                }
                v11 = v11 + 1;
                if (v13 == v11) {
                    v11 = v12;
                    break;
                }
                v14 = ((char *)(v14)) + 24;
            }
            local_298 = v11;
            v10 = v12;
        }
    }
    *(uint64_u *)&local_290[16] = 0;
    *(uint128_u *)local_290 = 0;
    *(uint8_t *)&local_290[24] = 1;
    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v17 = v16->f0x8_8;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        sub_1455db994();
        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v19 = v18->f0x8_8;
    } else {
        v19 = v17;
    }
    v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (__builtin_expect(!!(*(uint16_u *)v20 == 0), 0)) {
        if (v19 == 0) {
            sub_1455db994();
            v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v19 = v21->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0) {
            if (v19 == 0) {
                sub_1455db994();
            }
            *(ptr_u *)&local_290[8] = (void *)&g_14aad4568;
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v23 = *(uint16_u *)v22;
            *(uint64_u *)&local_290[16] = v22;
            *(uint16_u *)v22 = (uint32_t)v23 + 1;
            if (v23 != 0) goto L_b42;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            goto L_b42;
        }
    }
    if (__builtin_expect(!!(v19 == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint16_u *)v20 == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
            *(ptr_u *)local_290 = (void *)&g_14aad4568;
            v24 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v25 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v25->f0x1440_8 = 1;
                v26 = sub_1400063f0();
                v25->f0x1438_64 = v26;
                v27 = ((char *)((void *)v25)) + 5176;
            } else {
                v27 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v26 = *(uint64_u *)v27;
            }
            if (__builtin_expect(!!(v26 == v24), 0)) {
                *(uint8_t *)&g_14aad4588 = *(uint8_t *)&g_14aad4588 + 1;
            } else {
                v28 = *(uint32_u *)&g_14aad4568;
                for (;;) {
                continue_b25:
                    v29 = v28;
                    if ((v28 & 0x10000ff) == 0) {
                        v30 = atomic_cas32((uint64_t)&g_14aad4568, v28, v28 | 0x1000000);
                        v31 = v28 == v30;
                        if (v28 == v30) break;
                        v28 = v31 ? v29 : (uint64_t)v30;
                    } else {
                        v32 = atomic_cas32((uint64_t)&g_14aad4568, v28, v28 + 0x10000);
                        v33 = v28 == v32;
                        if (v28 != v32) {
                            v28 = v33 ? v29 : (uint64_t)v32;
                            continue;
                        }
                        v34 = ((uint32_t)*(uint64_u *)&g_14aad4578 >> 7) & 0xffffff;
                        v35 = *(uint64_u *)&g_14aad4578;
                        v36 = v34;
                        while (v36 != 0) {
                            if (__builtin_expect(!!(v35 < 4294967296), 0)) {
                                pause();
                                v35 = *(uint64_u *)&g_14aad4578;
                            } else {
                                v37 = atomic_cas64((uint64_t)&g_14aad4578, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                                v38 = v35 == v37;
                                v39 = v38 ? v35 : v37;
                                if (__builtin_expect(!!(v35 == v39), 0)) {
                                    v28 = v29;
                                    goto continue_b25;
                                }
                                v35 = v39;
                            }
                            v36 = v36 - 1;
                        }
                        v40 = *(uint64_u *)&g_14aad4578;
                        do {
                            *(uint64_u *)local_248 = v40;
                            for (; v40 <= 4294967295; v40 = *(uint64_u *)local_248) {
                                if ((uint8_t)sub_140006180(&g_14aad4578, 1, local_248) != 0) {
                                    v28 = v29;
                                    goto continue_b25;
                                }
                            }
                            v41 = atomic_cas64((uint64_t)&g_14aad4578, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                            v42 = v40 == v41;
                            v40 = v42 ? v40 : v41;
                        } while (*(uint64_u *)local_248 != (uint64_t)v40);
                        v28 = v29;
                    }
                }
                *(uint8_t *)&g_14aad4588 = 1;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v43 = sub_1400063f0();
                    *(uint64_u *)v27 = v43;
                    *(uint64_u *)&g_14aad4580 = v43;
                    v11 = local_298;
                    v10 = local_296;
                } else {
                    v44 = *(uint64_u *)v27;
                    *(uint64_u *)&g_14aad4580 = v44;
                    v11 = local_298;
                    v10 = local_296;
                }
            }
        }
    }
L_b42:
    if ((int16_t)v11 < (int16_t)v10) {
        v45 = (struct s_14521a560_39 *)local_2a0;
        v46 = v_eq32x4(xmm7, xmm7);
        local_2b0 = (uint64_t)v4;
        *(ptr_u *)&local_290[32] = local_128;
        v47 = (struct s_14521a560_40 *)v45->f0x170_64;
        local_2a8 = (uint64_t)v45;
        *(v256_u *)&local_290[40] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        for (;;) {
            if (v47 != NULL) {
                v48 = (struct s_14521a560_41 *)(v47->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v11 * 24);
                v49 = *(uint16_u *)(((char *)((void *)v48)) + 8);
                v50 = v49;
            } else {
                v49 = *(uint16_u *)8;
                v50 = v11;
                v48 = NULL;
            }
            v51 = (struct s_14521a560_33 *)a1->f0x100_64;
            v52 = *(ptr_u *)(v51->f0x1a8_64 + 64);
            if (__builtin_expect(!!(v52 == NULL), 0)) {
                v53 = 0;
            } else {
                v53 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v52 + 8) + ((uint64_t)(uint32_t)v49 << 3));
            }
            v54 = *(uint64_u *)(v45->f0x1a8_64 + 32);
            v55 = *(uint16_u *)(v54 + (int64_t)v50 * 112 + 22);
            if (v49 == 0) {
                v56 = (void *)v51->f0x0_64;
                v57 = VTCALL(v56, 139)(v51, 1, v56, v54);
                v58 = v57 != 0;
                v53 = v58 ? v57 : v53;
                v59 = v58;
                v54 = __clobbered_r9;
            } else {
                v59 = 0;
            }
            v60 = v48->f0xa_16;
            v61 = v48->f0xc_16;
            if (v53 == 0) {
                v62 = v60;
            } else {
                if (v55 == -1) {
                    if ((((*(uint8_t *)(*(uint64_u *)(a1->f0x100_64 + 424) + 186) & 4) >> 2) | v59) == 0) {
                        v4 = (struct s_14521a560_34 *)local_2b0;
                        v45 = (struct s_14521a560_39 *)local_2a8;
                        if (v60 >= v61) goto L_b60;
                        v62 = v60;
                        v63 = 0xfffe;
                        goto L_b59;
                    }
                } else if ((~v59 & (*(uint16_u *)(a1->f0x180_64 + ((uint64_t)(uint32_t)v55 << 1)) == 0xffff)) != 0) {
                    v4 = (struct s_14521a560_34 *)local_2b0;
                    v45 = (struct s_14521a560_39 *)local_2a8;
                    if (v60 >= v61) goto L_b60;
                    v64 = v60;
                    v65 = sub_140554af0(((struct class_146208640 *)(a1->f0x100_64)), (uint16_t)v55);
                    v62 = v64;
                    v63 = (uint16_t)v65 < 0xfffe ? (uint32_t)v65 : 0xfffe;
                    goto L_b59;
                }
                v66 = ((struct s_14036e490_2 *)(*(ptr_u *)v53));
                local_2b2 = v60;
                *(uint64_u *)&local_248[16] = v66->f0x10_64;
                *(uint128_t *)local_248 = *(uint128_t *)v66;
                v67 = v66->f0x78_32;
                *(uint32_u *)&local_230[96] = v67;
                if (v67 != 0) {
                    v68 = ((char *)((void *)v66)) + 24;
                    v69 = ((int64_t)v67 << 2) + ((int64_t)v67 << 3);
                    v70 = 0;
                    do {
                        v71 = ((char *)(v68)) + v70;
                        v72 = (uint64_t)local_230 + v70;
                        *(uint32_u *)(v72 + 8) = *(uint32_u *)(((char *)(v71)) + 8);
                        *(uint64_u *)v72 = *(uint64_u *)v71;
                        v70 = v70 + 12;
                    } while (v69 != v70);
                }
                *(uint32_u *)&local_230[100] = v66->f0x7c_32;
                v73 = v66->f0x80_64;
                *(uint64_u *)&local_230[109] = v66->f0x85_64;
                *(uint64_u *)&local_230[104] = v73;
                *(uint64_u *)&local_230[136] = v66->f0xa0_64;
                *(uint128_t *)&local_230[120] = *(uint128_t *)(((char *)((void *)v66)) + 144);
                v74 = v66->f0x108_32;
                *(uint32_u *)&local_230[240] = v74;
                if (v74 != 0) {
                    v75 = ((char *)((void *)v66)) + 168;
                    v76 = ((int64_t)v74 << 2) + ((int64_t)v74 << 3);
                    v77 = 0;
                    for (;;) {
                        v78 = ((char *)(v75)) + v77;
                        v79 = (uint64_t)local_230 + v77;
                        *(uint32_u *)(v79 + 152) = *(uint32_u *)(((char *)(v78)) + 8);
                        *(uint64_u *)(v79 + 144) = *(uint64_u *)v78;
                        v77 = v77 + 12;
                        if (v76 == v77) break;
                    }
                }
                *(uint32_u *)&local_230[244] = v66->f0x10c_32;
                v80 = v66->f0x115_64;
                *(uint64_u *)&local_230[248] = v66->f0x110_64;
                *(uint64_u *)&local_230[253] = v80;
                memcpy(((void *)(*(uint64_u *)&local_290[32])), ((char *)((void *)v66)) + 288, 142);
                if (v55 != -1) {
                    v81 = *(uint16_u *)(a1->f0x180_64 + ((uint64_t)(uint32_t)v55 << 1));
                    v82 = *(uint16_u *)((v81 != -1 ? (uint64_t)(uint32_t)v81 * 24 + a1->f0x158_64 : 0) + 10);
                } else {
                    v82 = 0xfffe;
                }
                v83 = local_2b2;
                *(uint16_u *)&local_128[98] = v83;
                *(uint16_u *)&local_128[96] = v82;
                v84 = *(uint8_t *)&local_230[116];
                *(uint8_t *)&local_128[141] = (*(uint8_t *)&local_128[141] & 0xfd) | (((v59 | v48->f0x15_8) & 1) << 1);
                if (v84 == 2) {
                    v85 = (uint128_t)as_u32(1.0f + *(float_u *)(a1->f0x100_64 + 108));
                    *(uint64_u *)&local_230[104] = v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), (uint128_t)*(uint64_u *)(*(uint64_u *)v53 + 128));
                }
                sub_14036e490(((struct s_140076200_36 *)(local_2b0)), v83, ((struct s_14036e490_2 *)(local_248)));
                v62 = local_2b2;
                v54 = __clobbered_r9;
            }
            v4 = (struct s_14521a560_34 *)local_2b0;
            v45 = (struct s_14521a560_39 *)local_2a8;
            if ((uint16_t)v62 < v61) {
                if (v55 == -1) {
                    v63 = 0xfffe;
                } else {
                    v86 = sub_140554af0(((struct class_146208640 *)(a1->f0x100_64)), (uint16_t)v55);
                    v62 = v62;
                    v63 = (uint16_t)v86 < 0xfffe ? (uint32_t)v86 : 0xfffe;
                }
            L_b59:
                v87 = v4->f0x8_64 + ((uint64_t)(uint16_t)v62 << 2);
                *(uint16_u *)(v87 + 2) = v63;
                if (v61 != (uint16_t)((uint16_t)v62 + 1)) {
                    v88 = (void *)(v87 + 66);
                    v89 = v61 - (uint32_t)(uint16_t)v62 - 2;
                    v90 = ((uint32_t)v89 + 16) & 0xfffffff0;
                    v91 = v_shuffle64x4(zext256_16(v89), zext256_16(v89), 0, 0, 0, 0);
                    v92 = or256(v91, *(v256_u *)&local_290[40]);
                    v93 = trunc128_256(v91) | u128(0x8000000000000000, 0x8000000000000000);
                    v94 = 0;
                    do {
                        v95 = v_shuffle64x4(zext256_64(v94), zext256_64(v94), 0, 0, 0, 0);
                        v96 = or256(v95, *(v256_u *)&g_145f43780);
                        v97 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v96) ^ u128(0x8000000000000000, 0x8000000000000000), v93));
                        v98 = v_truncsats32to16x4((((uint128_t)v97 << 64) | v97) ^ v46);
                        v99 = v_truncsats16to8x8(((uint128_t)v98 << 64) | v98);
                        if (((uint8_t)v99 & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 60) = v62;
                        }
                        if (((uint8_t)(v99 >> 8) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 56) = v62;
                        }
                        v100 = v_sgt64x4(xor256(v96, *(v256_u *)&local_290[40]), v92);
                        v101 = extract32_256(v_shuffle16x16(v100, v100, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                        v102 = v_truncsats32to16x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0) ^ v46);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v102 << 64) | v102) >> 16) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 52) = v62;
                        }
                        v103 = v_truncsats32to16x4(extract128_256(v100, 128));
                        v104 = v_truncsats32to16x4((((uint128_t)v103 << 64) | v103) ^ v46);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v104 << 64) | v104) >> 24) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 48) = v62;
                        }
                        v105 = or256(v95, *(v256_u *)&g_145f437a0);
                        v106 = v_sgt64x2(trunc128_256(v105) ^ u128(0x8000000000000000, 0x8000000000000000), v93);
                        v107 = v_truncsats32to16x4(v106);
                        v108 = zext256_128((((uint128_t)v107 << 64) | v107) ^ v46);
                        v109 = v_truncsats32to16x8(v91);
                        v110 = concat256_128(v109, v_truncsats32to16x8(v_shuffle64x4(v108, v108, 1, 1, 1, 1)));
                        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 128)) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 44) = v62;
                        }
                        v111 = zext256_128(v_shuffle16x8(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6) ^ v46);
                        v112 = concat256_128(v109, v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)));
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 40) = v62;
                        }
                        v113 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v105, *(v256_u *)&local_290[40]), v92)), v109);
                        v114 = v_shuffle64x4(v113, v113, 0, 2, 1, 3);
                        v115 = concat256_128(v109, v_truncsats32to16x8(xor256(v114, *(v256_u *)&g_145fc7000)));
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 128)) >> 16) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 36) = v62;
                        }
                        v116 = concat256_128(v109, v_truncsats32to16x8(xor256(v114, *(v256_u *)&g_145fc7000)));
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 128)) >> 24) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 32) = v62;
                        }
                        v117 = or256(v95, *(v256_u *)&g_145fc3d00);
                        v118 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v117) ^ u128(0x8000000000000000, 0x8000000000000000), v93));
                        v119 = v_truncsats32to16x4((((uint128_t)v118 << 64) | v118) ^ v46);
                        v120 = v_truncsats16to8x8(((uint128_t)v119 << 64) | v119);
                        if (((uint8_t)(v120 >> 32) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 28) = v62;
                        }
                        if (((uint8_t)(v120 >> 40) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 24) = v62;
                        }
                        v121 = v_sgt64x4(xor256(v117, *(v256_u *)&local_290[40]), v92);
                        v122 = extract32_256(v_shuffle16x16(v121, v121, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                        v123 = v_truncsats32to16x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0) ^ v46);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v123 << 64) | v123) >> 48) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 20) = v62;
                        }
                        v124 = v_truncsats32to16x4(extract128_256(v121, 128));
                        v125 = v_truncsats32to16x4((((uint128_t)v124 << 64) | v124) ^ v46);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v125 << 64) | v125) >> 56) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 16) = v62;
                        }
                        v126 = or256(v95, *(v256_u *)&g_145fc3ce0);
                        v127 = v_sgt64x2(trunc128_256(v126) ^ u128(0x8000000000000000, 0x8000000000000000), v93);
                        v128 = v_truncsats32to16x4(v127);
                        v129 = zext256_128((((uint128_t)v128 << 64) | v128) ^ v46);
                        v130 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v129, v129, 1, 1, 1, 1)), v109);
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 12) = v62;
                        }
                        v131 = zext256_128(v_shuffle16x8(v127, v127, 0, 1, 2, 3, 4, 5, 4, 6) ^ v46);
                        v132 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v131, v131, 1, 1, 1, 1)), v109);
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 8) = v62;
                        }
                        v133 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v126, *(v256_u *)&local_290[40]), v92)), v109);
                        v134 = v_shuffle64x4(v133, v133, 0, 2, 1, 3);
                        v135 = concat256_128(v_truncsats32to16x8(xor256(v134, *(v256_u *)&g_145fc7000)), v109);
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v135, v135, 0, 2, 1, 3), 128)) >> 48) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2) - 4) = v62;
                        }
                        v136 = concat256_128(v_truncsats32to16x8(xor256(v134, *(v256_u *)&g_145fc7000)), v109);
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), 128)) >> 56) & 1) != 0) {
                            *(uint16_u *)(((char *)(v88)) + (v94 << 2)) = v62;
                        }
                        v94 = v94 + 16;
                    } while (v90 != v94);
                }
            }
        L_b60:
            v47 = (struct s_14521a560_40 *)v45->f0x170_64;
            v137 = (uint32_t)v11 + 1;
            if (v47 == NULL) {
                v11 = v137;
            } else if ((int16_t)v137 >= (int16_t)v10) {
                v11 = v137;
            } else {
                v138 = (void *)v47->f0x158_64;
                v11 = (int16_t)v137;
                for (;;) {
                    v139 = *(uint16_u *)(((char *)(v138)) + (uint64_t)(uint32_t)v11 * 24 + 8);
                    if (v139 != -1) {
                        if (*(uint16_u *)(v47->f0x180_64 + ((uint64_t)(uint32_t)v139 << 1)) != 0xffff) break;
                    }
                    v11 = v11 + 1;
                    if ((uint16_t)v10 == (uint16_t)v11) {
                        v140 = v10;
                        local_298 = v140;
                        goto L_b43;
                    }
                }
            }
            if ((int16_t)v11 >= (int16_t)v10) break;
        }
        local_298 = v11;
    }
L_b43:
    if (*(uint64_u *)&local_290[8] != 0) {
        sub_1405e9f40(((struct s_1405e9f40_0 *)(&local_290[8])));
    }
    if (*(uint64_u *)local_290 != 0) {
        sub_14098cf70(local_290);
    }
    *(ptr_u *)(a1->f0x100_64 + 48) = v4;
    a1 = (struct s_14521a560_0 *)sub_14036da40(a1);
    return (uint64_t)a1;
}

uint64_t class_146535930::vf139(uint8_t a2)
{
    struct s_14036e160_1 *v1;
    uint8_t v2;

    v1 = (struct s_14036e160_1 *)this->f0x48_64;
    if ((this->f0x154_8 & 1) == 0) {
        v2 = 1;
    } else {
        v2 = v1 == NULL;
    }
    if (v2 == 0) {
        return sub_14521b3c0(v1, a2);
    }
    return 0;
}

uint64_t sub_14521b3c0(struct s_14036e160_1 *a1, uint8_t a2)
{
    void *v1;
    struct s_14036e160_0 *v2;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_14036e160_0 *)sub_144e8f430(v1, *(uint32_u *)&g_148fe0f4c);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return sub_14036e160(v2, a1, a2);
    }
    return 0;
}

__regs_t sub_14521b400(struct s_14521b400_0 *a1)
{
    struct s_14521b400_32 *v1, *v4;
    struct s_14521b400_33 *v2;
    uint64_t v3, v5, v11, v17;
    uint32_t v6;
    uint8_t v7, v10;
    void *v8;
    struct s_14521b400_35 *v9;
    uint128_t v12, v13, v14, v18, v19;
    float v15, v16;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (struct s_14521b400_32 *)a1->f0x0_64;
    v2 = (struct s_14521b400_33 *)v1->f0x20_64;
    if (v2 != NULL && (v2->f0x26e_8 & 2) != 0) {
        v3 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
        v4 = (struct s_14521b400_32 *)a1->f0x0_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x10_32;
            v5 = v6 + (v6 == 0);
        }
        v7 = (uint8_t)sub_145022f60(v2, ((uint64_t)(uint16_t)v3 << 32) | v5 | 0xffff000000000000);
        if (v7 != 255) {
            v8 = *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v7 << 3) + 1048);
            if (v8 != NULL) {
                v9 = ((struct s_14002cc50_32 *)(((char *)(v8)) + 16));
                goto L_b2;
            }
        }
    }
    v9 = (struct s_14521b400_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
L_b2:
    v10 = v9->f0x8c_8;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        if (v10 != 2) {
            if (v10 != 1) {
                v11 = v10;
                return __regs(  v11,   0);
            }
            ((void (*)(FD_ANYARGS))sub_14036d750)(a1, &local_38,   &v11);
            v12 = local_38;
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            return __regs(  v11,   insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32));
        }
        v11 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14036dd10)(a1, local_48)));
        v17 = (uint64_t)local_48;
    } else {
        ((void (*)(FD_ANYARGS))sub_14036d750)(a1, local_28,   &v11);
        v17 = (uint64_t)local_28;
    }
    v18 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v17, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    return __regs(  v11,   v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
}

void sub_14521b580(struct s_14521b580_0 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1, v6, v7, v9, v14, v17, v18, v21, v23, v24, v27, v28;
    uint32_t v2, v3, v5, v10, v12;
    void *v4, *v19, *v20, *v25, *v26;
    struct s_14521b580_32 *v8;
    struct s_14521b580_33 *v11, *v13, *v15;
    int32_t v16, v22;

    v1 = a2;
    a1->f0x4_32 = 0;
    if (a2 != 0) {
        v2 = a2;
        if (__builtin_expect(!!(a1->f0x0_32 >= v2), 0)) {
            v3 = 0;
            v4 = (void *)a1->f0x8_64;
        } else {
            v4 = (void *)sub_144d9c140(2, v1 << 2);
            v5 = a1->f0x4_32;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                memcpy(v4, ((void *)(a1->f0x8_64)), (uint64_t)v5 << 2);
            }
            v6 = a1->f0x8_64;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                sub_144d9c130(v6);
            }
            a1->f0x8_64 = (uint64_t)v4;
            a1->f0x0_32 = v2;
            v3 = a1->f0x4_32;
        }
        if (v3 != v2) {
            v7 = (uint64_t)v3 << 2;
            v8 = ((struct s_140397780_0 *)(((char *)(v4)) + v7));
            v9 = (v1 << 2) - v7;
            do {
                if (v8 != NULL) {
                    v8->f0x0_8 = 255;
                    v8->f0x2_16 = 0xfffe;
                }
                v8 = ((struct s_140397780_0 *)(((char *)((void *)v8)) + 4));
                v9 = v9 - 4;
            } while (v9 != 0);
        }
    }
    a1->f0x4_32 = a2;
    a1->f0x14_32 = 0;
    v10 = a3;
    if (__builtin_expect(!!(a1->f0x10_32 >= v10), 1)) {
        return;
    }
    v11 = (struct s_14521b580_33 *)sub_144d9c140(16, (uint64_t)a3 * 432);
    v12 = a1->f0x14_32;
    if (v12 != 0) {
        v13 = (struct s_14521b580_33 *)a1->f0x18_64;
        v14 = (uint64_t)v12 * 432 + (uint64_t)v13;
        v15 = v11;
        do {
            if (v15 == NULL) goto continue_b25;
            v15->f0x10_64 = v13->f0x10_64;
            *(uint128_t *)v15 = *(uint128_t *)v13;
            v16 = v13->f0x78_32;
            v15->f0x78_32 = v16;
            if (v16 != 0) {
                v17 = ((int64_t)v16 << 2) + ((int64_t)v16 << 3);
                v18 = 0;
                do {
                    v19 = ((char *)((void *)v13)) + v18;
                    v20 = ((char *)((void *)v15)) + v18;
                    *(uint32_u *)(((char *)(v20)) + 32) = *(uint32_u *)(((char *)(v19)) + 32);
                    *(uint64_u *)(((char *)(v20)) + 24) = *(uint64_u *)(((char *)(v19)) + 24);
                    v18 = v18 + 12;
                } while (v17 != v18);
            }
            v15->f0x7c_32 = v13->f0x7c_32;
            v21 = v13->f0x80_64;
            v15->f0x85_64 = v13->f0x85_64;
            v15->f0x80_64 = v21;
            *(uint128_t *)(((char *)((void *)v15)) + 144) = *(uint128_t *)(((char *)((void *)v13)) + 144);
            v15->f0xa0_64 = v13->f0xa0_64;
            v22 = v13->f0x108_32;
            v15->f0x108_32 = v22;
            if (v22 != 0) {
                v23 = ((int64_t)v22 << 2) + ((int64_t)v22 << 3);
                v24 = 0;
                do {
                    v25 = ((char *)((void *)v13)) + v24;
                    v26 = ((char *)((void *)v15)) + v24;
                    *(uint32_u *)(((char *)(v26)) + 176) = *(uint32_u *)(((char *)(v25)) + 176);
                    *(uint64_u *)(((char *)(v26)) + 168) = *(uint64_u *)(((char *)(v25)) + 168);
                    v24 = v24 + 12;
                } while (v23 != v24);
            }
            v15->f0x10c_32 = v13->f0x10c_32;
            v27 = v13->f0x115_64;
            v15->f0x110_64 = v13->f0x110_64;
            v15->f0x115_64 = v27;
            memcpy(((char *)((void *)v15)) + 288, ((char *)((void *)v13)) + 288, 142);
        continue_b25:
            v13 = ((struct s_14036e490_2 *)(((char *)((void *)v13)) + 432));
            v15 = ((struct s_14036e490_2 *)(((char *)((void *)v15)) + 432));
        } while ((uint64_t)v13 != v14);
    }
    v28 = a1->f0x18_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x18_64 = (uint64_t)v11;
    a1->f0x10_32 = v10;
    return;
}
