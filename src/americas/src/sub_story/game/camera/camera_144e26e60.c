#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_14002cb70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e27530.h"
#include "americas/src/sub_story/game/physics/physics_144e27600.h"
#include "americas/src/sub_story/game/peds/peds_144e27620.h"
#include "americas/src/sub_story/game/vfx/vfx_144e277c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint128_t sub_144e26e60(struct s_144e25680_0 *a1, int32_t a2, uint8_t a3)
{
    struct s_144e26e60_33 *v1;
    uint64_t v2, v3, v5, v9, v11, v13, v24, v28, v32, v34, v35, v38, v42, v44, v46;
    struct s_144e26e60_34 *v4;
    struct s_144e26e60_35 *v6;
    uint16_t v7, v19, v21, v30, v41;
    uint8_t v8, v16, v26, v27, v40, v49;
    struct s_144e26e60_44 *v10;
    void *v12, *v23, *v29, *v37;
    struct s_144e26e60_37 *v14, *v33, *v45;
    struct s_144e26e60_45 *v15;
    struct s_144e26e60_46 *v17;
    struct s_144e26e60_47 *v18;
    struct s_144e26e60_48 *v20;
    struct s_144e26e60_52 *v22;
    struct s_144e26e60_39 *v25;
    struct s_144e26e60_50 *v31;
    struct s_144e26e60_40 *v36;
    uint32_t v39, v43, v47;
    struct s_14002cb70_1 *v48;
    uint128_t v50, v54, v55, v56, v58;
    float v51, v52, v53, v57;
    uint8_t local_f8[22];
    uint32_t local_dc;
    uint8_t local_d8[33];
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)&local_d8[16] = 0xffffffff;
    *(uint64_u *)&local_d8[24] = 0xffffffff00000000;
    *(uint8_t *)&local_d8[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, local_d8) == 0 || *(uint8_t *)&local_d8[32] != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbf348;
    v2 = *(uint64_u *)&local_d8[24];
    *(uint32_u *)&local_f8[12] = 0xffffffff;
    *(uint16_u *)&local_f8[20] = 0;
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_a8 = 0x3f800000;
    *(uint32_u *)&local_a8[20] = 0x3f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    v3 = v1->f0x28_64 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)) {
        v4 = *(ptr_u *)v3;
        *(ptr_u *)local_f8 = v4;
        if (v4 != NULL) {
            v5 = v2 >> 32;
            if ((uint16_t)(v2 >> 32) != 0xfffe) {
                v6 = (struct s_144e26e60_35 *)v4->f0x30_64;
                if (v6 != NULL) {
                    v7 = (uint16_t)sub_1403dc2f0(v4, v5);
                    if (v7 <= 0xfffd) {
                        v8 = *(uint8_t *)(v6->f0x8_64 + ((uint64_t)v7 << 2));
                        *(uint8_t *)&local_f8[8] = v8;
                        if (v8 != 255) {
                            *(uint8_t *)&local_f8[16] = 1;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                if (*(uint16_u *)v9 == 0) {
                                    sub_1400716e0(&g_14a95deb8);
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
                                v10 = (struct s_144e26e60_44 *)v4->f0x38_64;
                                if (v10 == NULL) {
                                    v11 = 0xffffffff;
                                } else {
                                    v12 = (void *)*(uint64_t __seg_gs *)0x58;
                                    v13 = v10->f0xa8_64;
                                    v14 = *(ptr_u *)v12;
                                    v15 = *(ptr_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v16 = v15->f0x8_8;
                                    v11 = 0;
                                    v17 = (void *)v14 + 4848;
                                    for (;;) {
                                        if (v16 == 0) {
                                            sub_1455db994();
                                            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v16 = v18->f0x8_8;
                                        }
                                        v19 = v14->f0x12ea_16;
                                        if (v11 >= v19) break;
                                        if (v16 == 0) {
                                            sub_1455db994();
                                            v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v16 = v20->f0x8_8;
                                        }
                                        if (v17->f0x0_64 == v13) {
                                            v17->f0x8_16 = v17->f0x8_16 + 1;
                                            *(uint32_u *)&local_f8[12] = v11;
                                            goto L_b11;
                                        }
                                        v11 = v11 + 1;
                                        v17 = (void *)v17 + 16;
                                    }
                                    if (v16 == 0) {
                                        sub_1455db994();
                                        v21 = v14->f0x12ea_16;
                                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        *(uint32_u *)&local_f8[12] = v21;
                                        v14->f0x12ea_16 = (uint64_t)v21 + 1;
                                        if (v22->f0x8_8 != 0) {
                                            v11 = v21;
                                        } else {
                                            sub_1455db994();
                                            v11 = v21;
                                        }
                                    } else {
                                        *(uint32_u *)&local_f8[12] = v19;
                                        v14->f0x12ea_16 = v19 + 1;
                                        v11 = v19;
                                    }
                                    v23 = (void *)v10->f0xa8_64;
                                    v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v11 << 4);
                                    *(ptr_u *)(v24 + 4848) = v23;
                                    *(uint16_u *)(v24 + 4856) = 1;
                                    sub_1400716e0(v23 + 8);
                                }
                            } else {
                                v11 = 0xffffffff;
                            }
                        L_b11:
                            sub_144e277c0(local_f8, local_a8);
                            *(uint8_t *)&local_f8[16] = 0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) != 0) goto L_b27;
                            v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v26 = v25->f0x8_8;
                            if ((int32_t)v11 < 0) {
                                v27 = v26;
                            } else {
                                if (v26 == 0) {
                                    sub_1455db994();
                                }
                                v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v11 << 4);
                                v29 = (void *)(v28 + 4856);
                                v30 = *(uint16_u *)v29;
                                *(uint16_u *)v29 = v30 - 1;
                                if (v30 == 1) {
                                    v31 = *(ptr_u *)(v28 + 4848);
                                    v32 = v31->f0x20_64;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        v33 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                        v33->f0x1440_8 = 1;
                                        v34 = sub_1400063f0();
                                        v33->f0x1438_64 = v34;
                                    } else {
                                        v34 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                    }
                                    if (v34 != v32) {
                                        sub_1402c59f0((void *)v31 + 8);
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                    *(uint16_u *)v35 = *(uint16_u *)v35 - 1;
                                }
                                *(uint32_u *)&local_f8[12] = 0xffffffff;
                                v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v27 = v36->f0x8_8;
                            }
                            if (v27 == 0) {
                                sub_1455db994();
                                v37 = (void *)*(uint64_t __seg_gs *)0x58;
                                v38 = *(uint64_u *)v37 + 4976;
                                v39 = (uint32_t)*(uint16_u *)v38 - 1;
                                v40 = *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint16_u *)v38 = v39;
                                if (v40 != 0) {
                                    v41 = v39;
                                } else {
                                    sub_1455db994();
                                    v41 = *(uint16_u *)v38;
                                }
                            } else {
                                v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                v43 = (uint32_t)*(uint16_u *)v42 - 1;
                                *(uint16_u *)v42 = v43;
                                v41 = v43;
                            }
                            if (v41 != 0) goto L_b27;
                            v44 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v45 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v45->f0x1440_8 = 1;
                                v46 = sub_1400063f0();
                                v45->f0x1438_64 = v46;
                            } else {
                                v46 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v46 == v44) goto L_b27;
                            sub_1402c59f0(&g_14a95deb8);
                            goto L_b27;
                        }
                    }
                }
            }
        }
    }
    v47 = *(uint32_u *)&local_d8[16];
    v48 = *(ptr_u *)local_d8;
    *(uint64_u *)local_f8 = 0;
    *(uint8_t *)&local_f8[8] = 255;
    *(uint16_u *)&local_f8[20] = 0;
    sub_14002cb70(local_a8, v48, v47);
L_b27:
    v49 = *(uint8_t *)(*(uint64_u *)&local_d8[8] + 140);
    if (v49 != 0) {
        if (v49 != 2) {
            v50 = 0;
        } else {
            local_68 = *(uint128_t *)&local_a8[48];
            v50 = sub_144e27600(&local_68);
        }
    } else {
        local_58 = *(uint128_t *)local_a8;
        v50 = sub_144e27620(&local_58);
    }
    sub_144e27530(local_d8, local_f8, &local_dc);
    v51 = as_f32(local_dc);
    v52 = *(float_u *)local_f8;
    if (as_f32((uint32_t)v50) > v51 || v51 == v52) {
        if (a3 != 0) {
            v50 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(as_f32((uint32_t)v50) < v52), 0, 32), (uint128_t)as_u32(v52), (uint128_t)as_u32(f32_min_x86(v51, as_f32((uint32_t)v50))));
        }
        if (v51 == v52) {
            return 0x3f800000;
        }
        v53 = v51 - v52;
        v54 = insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < as_f32(as_u32(v53) & 0x7fffffff)), 0, 32);
        v55 = insert128(v50, as_u32((as_f32((uint32_t)v50) - v52) / v53), 0, 32);
    } else {
        if (a3 != 0) {
            v56 = (uint128_t)as_u32(v52);
        } else {
            v56 = v50;
        }
        v57 = v51 - v52;
        v58 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(as_f32((uint32_t)v50) < v52), 0, 32), v56, v50);
        v54 = insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < as_f32(as_u32(v57) & 0x7fffffff)), 0, 32);
        v55 = insert128(v58, as_u32((as_f32((uint32_t)v58) - v52) / v57), 0, 32);
    }
    return v54 & v55;
}
