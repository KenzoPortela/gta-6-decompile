#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fb16d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/scene/scene_144fb11b0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/scene/scene_144fb1ad0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144fb16d0(struct s_144fb16d0_0 *a1)
{
    struct s_144fb16d0_32 *rsi;
    uint32_t v1, v10, v13, v35, v39;
    uint64_t v2, v6, v8, v17, v18, v24, v28, v30, v31, v34, v38, v40, v42;
    struct s_144fb16d0_35 *v3;
    struct s_144fb16d0_36 *v4;
    struct s_144fb16d0_32 *v5;
    int64_t v7;
    void *v9, *v25, *v32, *v33;
    struct s_144fb16d0_40 *v11;
    uint8_t v12, v21, v22, v36;
    bool v14;
    float v15;
    uint16_t v16, v26, v37;
    int32_t v19, v23;
    struct s_144fb16d0_41 *v20;
    struct s_144fb16d0_44 *v27;
    struct s_144fb16d0_39 *v29, *v41;
    uint8_t local_58[17];
    uint64_t local_40;

    v1 = a1->f0x58_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
    }
    v4 = (struct s_144fb16d0_36 *)a1->f0x28_64;
    if (v4->f0x30_8 == 2) {
        v5 = (struct s_144fb16d0_32 *)sub_144f1bf10(v4->f0x9c_32);
        if (v5 != NULL) {
            if ((int32_t)v5->f0x24_32 < 1) {
                rsi = v5;
            } else {
                if (v3 == NULL) {
                    rsi = NULL;
                    return (uint64_t)rsi;
                }
                v6 = 0;
                v7 = 0;
                do {
                    v8 = v5->f0x30_64 + v6;
                    v9 = (void *)(v8 + 8);
                    v10 = *(uint32_u *)(*(uint64_u *)v9 + 48);
                    if (v10 != (uint32_t)sub_144fb1a90(v3, a1->f0x5c_16)) goto continue_144fb175b;
                    v11 = *(ptr_u *)v9;
                    rsi = (struct s_144fb16d0_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
                    v12 = v11->f0x18_8;
                    if ((v12 & 1) != 0) {
                        return (uint64_t)rsi;
                    }
                    v13 = *(uint32_u *)(v8 + 88);
                    if ((v13 & 0x40000) != 0) {
                        return (uint64_t)rsi;
                    }
                    v14 = (v12 & 2) == 0;
                    if (!v14 && (v12 & 4) == 0 && (v13 & 0x400000) == 0) goto L_b10;
                    if (v14) {
                        return (uint64_t)rsi;
                    }
                    v15 = v11->f0x8_f32;
                    if (((uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v15), 0) & v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32), 0x3c23d70a)) & 1) != 0) {
                        return (uint64_t)rsi;
                    }
                    goto L_b10;
                continue_144fb175b:
                    v7 = v7 + 1;
                    v6 = v6 + 192;
                } while (v7 < (int32_t)v5->f0x24_32);
                rsi = v5;
            }
        }
    }
    if (v3 == NULL) {
        rsi = NULL;
        return (uint64_t)rsi;
    }
L_b10:
    v16 = a1->f0x5c_16;
    v17 = sub_144e3f970(v3->f0x170_64, v16);
    rsi = (struct s_144fb16d0_32 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
    if ((uint8_t)v17 != 0) {
        return (uint64_t)rsi;
    }
    sub_144e25b10(v3, &local_40, v16);
    sub_144fb1ad0(local_58, local_40);
    v18 = *(uint64_u *)local_58;
    if (*(uint8_t *)&local_58[16] != 1) {
        if (v18 != 0) {
            return (uint64_t)rsi;
        }
        rsi = NULL;
        return (uint64_t)rsi;
    }
    *(uint8_t *)&local_58[16] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) != 0) {
        if (v18 != 0) {
            return (uint64_t)rsi;
        }
        rsi = NULL;
        return (uint64_t)rsi;
    }
    v19 = *(uint32_u *)&local_58[12];
    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v21 = v20->f0x8_8;
    if (v19 < 0) {
        v22 = v21;
    } else {
        if (v21 != 0) {
            v23 = v19;
        } else {
            sub_1455db994();
            v23 = *(uint32_u *)&local_58[12];
        }
        v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v23 << 4);
        v25 = (void *)(v24 + 4856);
        v26 = *(uint16_u *)v25;
        *(uint16_u *)v25 = v26 - 1;
        if (v26 == 1) {
            v27 = *(ptr_u *)(v24 + 4848);
            v28 = v27->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v29 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v29->f0x1440_8 = 1;
                v30 = sub_1400063f0();
                v29->f0x1438_64 = v30;
            } else {
                v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v30 != v28) {
                sub_1402c59f0((void *)v27 + 8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
        }
        *(uint32_u *)&local_58[12] = 0xffffffff;
        v32 = (void *)*(uint64_t __seg_gs *)0x58;
        v22 = *(uint8_t *)(*(uint64_u *)(v32 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (v22 == 0) {
        sub_1455db994();
        v33 = (void *)*(uint64_t __seg_gs *)0x58;
        v34 = *(uint64_u *)v33 + 4976;
        v35 = (uint32_t)*(uint16_u *)v34 - 1;
        v36 = *(uint8_t *)(*(uint64_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v34 = v35;
        if (v36 != 0) {
            v37 = v35;
        } else {
            sub_1455db994();
            v37 = *(uint16_u *)v34;
        }
    } else {
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v39 = (uint32_t)*(uint16_u *)v38 - 1;
        *(uint16_u *)v38 = v39;
        v37 = v39;
    }
    if (v37 != 0) {
        if (v18 != 0) {
            return (uint64_t)rsi;
        }
        rsi = NULL;
        return (uint64_t)rsi;
    }
    v40 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v41 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v41->f0x1440_8 = 1;
        v42 = sub_1400063f0();
        v41->f0x1438_64 = v42;
    } else {
        v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v42 != v40) {
        sub_1402c59f0(&g_14a95deb8);
    }
    if (v18 != 0) {
        return (uint64_t)rsi;
    }
    rsi = NULL;
    return (uint64_t)rsi;
}
