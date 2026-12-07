#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144455c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14651ccc0::vf44(struct s_1400b2080_32 *a2, void *a3)
{
    uint64_t v1, v3, v8, v13, v14, v16, v17, v20, v22, v24, v29, v33, v35, v36, v37, v39, v41;
    uint32_t v2, v5, v26;
    uint16_t v4, v9, v31, v38;
    struct s_144455c50_34 *v6, *v25;
    void *v7, *v15, *v18, *v19, *v23, *v30;
    struct s_144455c50_35 *v10;
    uint8_t v11, v12;
    struct s_144455c50_36 *v21;
    float v27, v28;
    struct s_144455c50_38 *v32;
    struct s_144455c50_33 *v34, *v40;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v1 != 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v4 = *(uint16_u *)v3;
        if (v4 != 0) {
            v5 = v4;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v5 = *(uint16_u *)v3;
        }
        *(uint16_u *)v3 = v5 + 1;
        v6 = (struct s_144455c50_34 *)this->f0x38_64;
        if (v6 == NULL) {
            v2 = 0xffffffff;
        } else {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = *(uint16_u *)v8;
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v11 = v10->f0x8_8;
            v12 = v11;
            if (v9 == 0) {
                v13 = 0;
            } else {
                v14 = v6->f0xa8_64;
                if (v11 != 0) {
                    v15 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v16 = 0;
                    while (*(uint64_u *)v15 != v14) {
                        v16 = v16 + 1;
                        if (v9 == v16) {
                            *(uint16_u *)v8 = v9 + 1;
                            v13 = v9;
                            goto L_b19;
                        }
                        v15 = ((char *)(v15)) + 16;
                    }
                    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v16 << 4) + 4856;
                    *(uint16_u *)v17 = *(uint16_u *)v17 + 1;
                    v2 = (uint16_t)v16;
                    goto L_b22;
                }
                v18 = (void *)*(uint64_t __seg_gs *)0x58;
                local_50 = (uint64_t)a2;
                local_48 = (uint64_t)a3;
                v12 = 0;
                v19 = (void *)(*(uint64_u *)v18 + 4848);
                v20 = 0;
                do {
                    if (v12 == 0) {
                        sub_1455db994();
                        v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v12 = v21->f0x8_8;
                    }
                    if (*(uint64_u *)v19 != v14) goto continue_144455d8e;
                    v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v20 << 4) + 4856;
                    *(uint16_u *)v22 = *(uint16_u *)v22 + 1;
                    v2 = (uint16_t)v20;
                    goto L_b22;
                continue_144455d8e:
                    v13 = *(uint16_u *)v8;
                    v20 = v20 + 1;
                    v19 = ((char *)(v19)) + 16;
                } while (v20 < v13);
            }
            *(uint16_u *)v8 = v13 + 1;
            if (v12 == 0) {
                sub_1455db994();
            }
        L_b19:
            v23 = (void *)v6->f0xa8_64;
            v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v13 << 4);
            *(ptr_u *)(v24 + 4848) = v23;
            *(uint16_u *)(v24 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v23)) + 8)));
            v2 = (uint16_t)v13;
        }
    }
L_b22:
    v25 = (struct s_144455c50_34 *)this->f0x38_64;
    if (v25 == NULL) {
        v26 = 0;
    } else {
        v27 = v25->f0xbc_f32;
        if (!(v27 > 0.0f)) {
            v26 = 0;
        } else {
            v28 = a2->f0x40_f32;
            if (!(v28 > v27)) {
                v26 = 0;
            } else {
                *(float_u *)a3 = v27 / v28;
                v26 = 1;
            }
        }
    }
    if (*(uint16_u *)v1 != 0) {
        return v26;
    }
    if ((int32_t)v2 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v2 << 4);
        v30 = (void *)(v29 + 4856);
        v31 = *(uint16_u *)v30;
        *(uint16_u *)v30 = v31 - 1;
        if (v31 == 1) {
            v32 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v29 + 4848)));
            v33 = v32->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v34 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v34->f0x1440_8 = 1;
                v35 = sub_1400063f0();
                v34->f0x1438_64 = v35;
            } else {
                v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v35 != v33) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v32)) + 8)));
            }
            v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v36 = *(uint16_u *)v36 - 1;
        }
    }
    v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v38 = *(uint16_u *)v37;
    *(uint16_u *)v37 = v38 - 1;
    if (v38 != 1) {
        return v26;
    }
    v39 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v40 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v40->f0x1440_8 = 1;
        v41 = sub_1400063f0();
        v40->f0x1438_64 = v41;
    } else {
        v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v41 != v39) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    return v26;
}
