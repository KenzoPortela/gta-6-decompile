#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144326850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/script/script_1436488e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144326820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/scene/scene_14591b870.h"

int8_t class_1465c5330::vf1(struct s_14004dc20_0 *a2, struct s_1436488e0_2 *a3)
{
    float v1, v6;
    struct s_144326850_32 *v2, *v3, *v4;
    struct s_144326850_33 *v5;

    v1 = *(float_u *)&g_149aa28b0;
    v2 = (struct s_144326850_32 *)sub_144e6ea00(a2, 0);
    if (v2 != NULL) {
        v3 = (struct s_144326850_32 *)sub_14520f7a0(v2->f0x9c_32);
        if (v3 != NULL) {
            if (this->f0x8_8 != 1) {
                v4 = (struct s_144326850_32 *)v3->f0x3a8_64;
            } else {
                v5 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
                v4 = (struct s_144326850_32 *)sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x140_64)), v5->f0x148_16, v3->f0x1c18_32);
            }
            if (v4 != NULL) {
                v6 = v4->f0x10_f32;
                if (v6 >= 0.0f) {
                    v1 = v6;
                }
            }
        }
    }
    a3->f0x0_f32 = v1;
    a3->f0x18_32 = 0x1000000;
    return 1;
}

struct class_1465c5310 *sub_1443268f0(void)
{
    struct class_1465c5310 *v1;

    v1 = (struct class_1465c5310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465c5310 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_1465c5310::vf1(struct s_14002dec0_36 *a2, struct s_1400beae0_2 *a3)
{
    uint128_t v1;
    struct s_144326920_32 *v2;
    struct s_144326920_33 *v3;
    struct s_144326920_34 *v4, *v7, *v19;
    uint32_t v5, v9, v15;
    struct s_144326920_35 *v6;
    struct s_144326920_38 *v8;
    void *v10, *v16;
    uint64_t v11, v12, v17, v18;
    struct s_144326920_37 *v13;
    struct s_144326920_36 *v14;
    float v20;

    v1 = *(uint32_u *)&g_149aa2898;
    v2 = (struct s_144326920_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v2 != NULL) {
        v3 = (struct s_144326920_33 *)sub_14520f7a0(v2->f0x9c_32);
        if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0) {
            v1 = *(uint32_u *)&g_149aa289c;
        }
    }
    v4 = (struct s_144326920_34 *)sub_144f96a30(a2->f0x80_64);
    if (v4 == NULL) {
        v5 = v1;
    } else {
        v6 = (struct s_144326920_35 *)v4->f0x18_64;
        if (v6 == NULL) {
            v7 = (struct s_144326920_34 *)v4->f0x10_64;
            if (v7 == NULL) {
                v5 = v1;
                goto L_b28;
            }
            v8 = (struct s_144326920_38 *)v7->f0x20_64;
            for (;;) {
                v9 = v8->f0xc_32;
                if (v9 == 0) goto continue_b21;
                v10 = (void *)v8->f0x10_64;
                v11 = (uint64_t)v9 << 3;
                v12 = 0;
                do {
                    v13 = ((struct s_144326920_37 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                    if (v13 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0x9515e90a)   != 0) goto break_b23;
                    }
                    v12 = v12 + 8;
                } while (v11 != v12);
            continue_b21:
                v8 = (struct s_144326920_38 *)v8->f0x28_64;
                if (v8 == NULL) {
                    v5 = v1;
                    goto L_b28;
                }
            }
        } else {
            v14 = (struct s_144326920_36 *)v6->f0x20_64;
            for (;;) {
                v15 = v14->f0xc_32;
                if (v15 == 0) goto continue_b12;
                v16 = (void *)v14->f0x10_64;
                v17 = (uint64_t)v15 << 3;
                v18 = 0;
                do {
                    v13 = ((struct s_144326920_37 *)(*(ptr_u *)(((char *)(v16)) + v18)));
                    if (v13 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0x9515e90a)   != 0) goto break_b23;
                    }
                    v18 = v18 + 8;
                } while (v17 != v18);
            continue_b12:
                v14 = (struct s_144326920_36 *)v14->f0x28_64;
                if (v14 == NULL) {
                    v5 = v1;
                    goto L_b28;
                }
            }
        }
    break_b23:
        v19 = (struct s_144326920_34 *)v13->f0x30_64;
        if (v19 != NULL) {
            v20 = v19->f0x10_f32;
            if (v20 >= 0.0f) {
                v1 = (uint128_t)as_u32(v20);
            }
        }
        if (this->f0x8_8 != 1) {
            v5 = v1;
        } else {
            sub_144326a90(((struct s_140135120_38 *)(v13)), v1);
            v5 = v1;
        }
    }
L_b28:
    a3->f0x0_32 = v5;
    a3->f0x18_32 = 0x1000000;
    return 1;
}

struct class_14659e650 *class_1465c5310__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbdfe0));
}

void sub_144326a90(struct s_144326a90_0 *a1, float a2)
{
    a1->f0x50_32 = as_u32(a2);
    a1->f0x54_32 = *(uint32_u *)&g_14abbef40;
    return;
}
