#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a48b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1402c5990_0 *class_146208640::vf131(struct s_1402c5990_0 *a2, uint64_t a3)
{
    struct s_1415a48b0_32 *v1;
    struct s_144e3f970_0 *v2;
    void *v3, *v6;
    int16_t v4;
    uint64_t v5;
    uint16_t v7, v8;

    if ((uint32_t)a3 == 0) {
        ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf131(a2, a3);
        return a2;
    }
    if ((uint16_t)(a3 >> 32) == 0xfffe) {
        ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf131(a2, a3);
        return a2;
    }
    v1 = (struct s_1415a48b0_32 *)this->f0x1a8_64;
    v2 = (struct s_144e3f970_0 *)this->f0x170_64;
    v3 = (void *)v1->f0x20_64;
    v4 = *(uint16_u *)(v1->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)(a3 >> 32) * 5) << 4) + 72);
    v5 = sub_1454e3ba0(((struct s_14002cd70_38 *)(v2)), (uint16_t)v4);
    v6 = ((char *)(v3)) + (int64_t)v4 * 112;
    if (*(uint16_u *)(((char *)(v6)) + ((int64_t)*(int32_u *)(g_1466c7130 + ((uint64_t)(uint32_t)v5 << 2)) << 1) + 26) == (uint16_t)(a3 >> 32)) {
        v7 = *(uint16_u *)(((char *)(v6)) + 22);
        if (v7 == 0xffff) {
            ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf131(a2, a3);
            return a2;
        }
        if ((uint8_t)sub_144e3f970(v2, v7) != 0) {
            ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf131(a2, a3);
            return a2;
        }
        v8 = v7;
    } else {
        v8 = v4;
    }
    sub_144e25b10(((struct s_14002cd70_0 *)(this)), a2, v8);
    return a2;
}

void *class_14651ccc0::vf131(void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v9, v14, v16, v18, v20, v22, v24, v26, v30, v32, v33, v34, v36, v38;
    uint32_t v3, v6;
    uint16_t v5, v10, v25, v28, v35;
    struct s_1415a4990_34 *v7, *v23;
    void *v8, *v15, *v19, *v21, *v27;
    struct s_1415a4990_35 *v11;
    uint8_t v12, v13;
    struct s_1415a4990_36 *v17;
    struct s_1415a4990_38 *v29;
    struct s_1415a4990_33 *v31, *v37;
    uint64_t local_50;
    uint64_t local_48;

    sub_1451986d0(((struct s_14002cd70_0 *)(this)), ((struct s_1402c5990_0 *)(&local_48)));
    v1 = local_48;
    if ((a3 & 0xffffffffffff) != (v1 & 0xffffffffffff)) {
        *(uint64_u *)a2 = v1;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v2 != 0) {
            v3 = 0xffffffff;
        } else {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v5 = *(uint16_u *)v4;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v6 = *(uint16_u *)v4;
            }
            *(uint16_u *)v4 = v6 + 1;
            v7 = (struct s_1415a4990_34 *)this->f0x38_64;
            if (v7 == NULL) {
                v3 = 0xffffffff;
            } else {
                v8 = (void *)*(uint64_t __seg_gs *)0x58;
                v9 = *(uint64_u *)v8 + 4842;
                v10 = *(uint16_u *)v9;
                v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v12 = v11->f0x8_8;
                v13 = v12;
                if (v10 != 0) {
                    v14 = v7->f0xa8_64;
                    local_50 = (uint64_t)v7;
                    if (v12 == 0) {
                        v13 = 0;
                        v15 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v16 = 0;
                        for (;;) {
                            if (v13 == 0) {
                                sub_1455db994();
                                v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v13 = v17->f0x8_8;
                            }
                            if (*(uint64_u *)v15 == v14) break;
                            v18 = *(uint16_u *)v9;
                            v16 = v16 + 1;
                            if (v16 >= v18) {
                                v7 = (struct s_1415a4990_34 *)local_50;
                                goto L_b19;
                            }
                            v15 = ((char *)(v15)) + 16;
                        }
                    } else {
                        v19 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v16 = 0;
                        while (*(uint64_u *)v19 != v14) {
                            v16 = v16 + 1;
                            if (v10 == v16) {
                                v7 = (struct s_1415a4990_34 *)local_50;
                                *(uint16_u *)v9 = v10 + 1;
                                v18 = v10;
                                goto L_b21;
                            }
                            v19 = ((char *)(v19)) + 16;
                        }
                    }
                    v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v16 << 4) + 4856;
                    *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
                    v3 = (uint16_t)v16;
                    goto L_b23;
                }
                v18 = 0;
            L_b19:
                *(uint16_u *)v9 = v18 + 1;
                if (v13 == 0) {
                    sub_1455db994();
                }
            L_b21:
                v21 = (void *)v7->f0xa8_64;
                v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v18 << 4);
                *(ptr_u *)(v22 + 4848) = v21;
                *(uint16_u *)(v22 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v21)) + 8)));
                v3 = (uint16_t)v18;
            }
        }
    L_b23:
        v23 = (struct s_1415a4990_34 *)this->f0x38_64;
        if (v23 == NULL) {
            v24 = 0xffffffff00000000;
        } else {
            v24 = v23->f0xb0_64;
        }
        v25 = *(uint16_u *)v2;
        *(uint64_u *)a2 = v24;
        if (v25 != 0) {
            return a2;
        }
        if ((int32_t)v3 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3 << 4);
            v27 = (void *)(v26 + 4856);
            v28 = *(uint16_u *)v27;
            *(uint16_u *)v27 = v28 - 1;
            if (v28 == 1) {
                v29 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v26 + 4848)));
                v30 = v29->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v31 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v31->f0x1440_8 = 1;
                    v32 = sub_1400063f0();
                    v31->f0x1438_64 = v32;
                } else {
                    v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v32 != v30) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v29)) + 8)));
                }
                v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
            }
        }
        v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v35 = *(uint16_u *)v34;
        *(uint16_u *)v34 = v35 - 1;
        if (v35 != 1) {
            return a2;
        }
        v36 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v37 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v37->f0x1440_8 = 1;
            v38 = sub_1400063f0();
            v37->f0x1438_64 = v38;
        } else {
            v38 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v38 != v36) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        }
    }
    return a2;
}
