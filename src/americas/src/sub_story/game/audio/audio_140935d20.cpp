#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140935d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/animation/animation_14036da40.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2550.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146535930::vf109(struct s_140936030_1 *a2, struct s_140095710_34 *a3)
{
    int32_t v1;
    struct s_140935d20_32 *v2;

    ((struct class_146208640 *)((struct class_146208640 *)this))->vf109(a2, a3);
    v1 = (uint32_t)this->f0x155_8 - 3;
    if (v1 < 2 || (this->f0x154_8 & 1) == 0) {
        v2 = (struct s_140935d20_32 *)(uint64_t)v1;
    } else {
        v2 = (struct s_140935d20_32 *)this->f0x48_64;
        if (v2 != NULL) {
            v2 = (struct s_140935d20_32 *)sub_1450bb780(v2->f0x9c_32);
            if (v2 != NULL) {
                return VCALL(v2, 31)(v2, this, a2, a3);
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t class_146535450::vf31()
{
    uint64_t v1, v3;
    uint8_t v2;
    uint32_t v4, v6;
    void *v5;
    uint32_t local_c;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48);
    v3 = sub_144dd12a0(v2, *(uint32_u *)(v1 + 156), &local_c);
    if ((uint8_t)v3 != 0) {
        v4 = local_c;
        v3 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 16);
        v5 = (void *)(v3 + ((uint64_t)(v4 >> 5) << 2));
        v6 = atomic_or32((uint64_t)v5, (uint32_t)1 << ((uint8_t)v4 & 0x1f));
    }
    return v3;
}

void class_146208640::vf109(struct s_140936030_1 *a2, struct s_140095710_34 *a3)
{
    struct s_145022920_0 *v1;

    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf109();
    if ((*(uint8_t *)(this->f0x1a8_64 + 185) & 1) != 0) {
        this->f0x18_8 = this->f0x18_8 | 0x40;
    }
    if ((this->f0x1a_8 & 0x20) != 0) {
        if ((this->f0x1c_8 & 8) == 0) {
            this->f0x1ba_8 = this->f0x1ba_8 | 2;
        }
    }
    if (__builtin_expect(!!(this->f0x155_8 == 3), 0)) {
        sub_140936030(((struct s_14002cd70_0 *)(this)), a2, (__clobbered_r8 & 0xffffffffffffff00) | a3->f0x1f_8);
    }
    v1 = (struct s_145022920_0 *)this->f0x170_64;
    if (v1 != NULL) {
        sub_145022920(v1, 1); return;
    }
    return;
}

void class_14651ccc0::vf109()
{
    uint64_t v1, v6, v9, v10, v12, v16, v20;
    uint16_t v2;
    uint32_t v3, v14;
    struct s_140935e70_34 *v4, *v17;
    void *v5, *v15, *v19;
    struct s_140935e70_37 *v7;
    uint8_t v8;
    struct s_140935e70_38 *v11;
    struct s_140935e70_39 *v13;
    struct s_140935e70_35 *v18;
    uint8_t local_48[24];

    this->f0x18_8 = this->f0x18_8 | 2;
    *(uint32_u *)local_48 = 0xffffffff;
    *(uint8_t *)&local_48[4] = 1;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0), 0)) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v2 = *(uint16_u *)v1;
        if (v2 != 0) {
            v3 = v2;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v3 = *(uint16_u *)v1;
        }
        *(uint16_u *)v1 = v3 + 1;
        v4 = (struct s_140935e70_34 *)this->f0x38_64;
        if (v4 != NULL) {
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(uint64_u *)v5 + 4842;
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = v7->f0x8_8;
            if (*(uint16_u *)v6 == 0) {
                v9 = 0;
            } else {
                v10 = v4->f0xa8_64;
                v11 = (struct s_140935e70_38 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v12 = 0;
                do {
                    if (v8 == 0) {
                        sub_1455db994();
                        v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v8 = v13->f0x8_8;
                    }
                    if (v11->f0x0_64 == v10) {
                        *(uint32_u *)local_48 = v12;
                        v11->f0x8_16 = v11->f0x8_16 + 1;
                        goto L_b23;
                    }
                    v9 = *(uint16_u *)v6;
                    v12 = v12 + 1;
                    v11 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 16));
                } while (v12 < v9);
            }
            *(uint16_u *)v6 = v9 + 1;
            v14 = (uint16_t)v9;
            *(uint32_u *)local_48 = v14;
            if (v8 == 0) {
                sub_1455db994();
            }
            v15 = (void *)v4->f0xa8_64;
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v14 << 4);
            *(ptr_u *)(v16 + 4848) = v15;
            *(uint16_u *)(v16 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v15)) + 8)));
        L_b23:;
        }
    }
    *(ptr_u *)&local_48[8] = this;
    v17 = (struct s_140935e70_34 *)this->f0x38_64;
    *(ptr_u *)&local_48[16] = v17;
    if (v17 == NULL) {
        sub_140735f40(((struct s_1400554e0_0 *)(local_48)));
        return;
    }
    v18 = (struct s_140935e70_35 *)v17->f0xa0_64;
    for (;;) {
        v19 = (void *)v17->f0x98_64;
        if (v19 != NULL) break;
        v17 = (struct s_140935e70_34 *)v17->f0x88_64;
        if (v17 == NULL) {
            v19 = NULL;
            break;
        }
    }
    while (v18 != v19) {
        v20 = v18->f0x80_64 + 24;
        *(uint8_t *)v20 = *(uint8_t *)v20 | 2;
        v18 = (struct s_140935e70_35 *)v18->f0xa0_64;
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_48)));
    return;
}

void sub_140936030(struct s_140936030_0 *a1, struct s_140936030_1 *a2, uint32_t a3)
{
    struct s_140936030_35 *v1;
    struct s_142685530_1 *v2;
    struct s_14014b540_0 *v3;
    bool v4;
    struct s_140936030_32 *v5;
    struct s_140936030_33 *v6;
    struct s_140936030_34 *v7;
    uint8_t local_38[24];

    if ((uint8_t)sub_1406c2550(a1) != 0) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 1) != 0), 0)) {
        if (a1->f0x155_8 == 3) {
            v1 = (struct s_140936030_35 *)a1->f0x170_64;
            if (((a2 == NULL) | (v1 == NULL)) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   != 0) {
                    if (v1->f0x4a0_64 == 0) {
                        v2 = (struct s_142685530_1 *)a2->f0x170_64;
                        if (v2 != NULL) {
                            v3 = (struct s_14014b540_0 *)sub_144e25940(v2, a2->f0x1a0_64);
                            if (v3 != NULL) {
                                v4 = (uint8_t)sub_14014b540(v3, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x1a8_64 + 24) + 24) + 40) + 28)) == 0;
                                if (!v4) {
                                    sub_142685530(v1, ((struct s_140007c20_0 *)(a2->f0x170_64)));
                                    sub_14532beb0(((struct s_140007c20_0 *)(v1->f0x4a0_64)), 0);
                                    sub_14036da40(v1);
                                }
                            }
                        }
                    }
                }
            }
        }
        ((fn_t)*(uint64_u *)&g_149095b90)(&g_149095b78, a1, a2);
    }
    sub_1450f0720(((struct s_1450f0720_0 *)(local_38)), a1);
    v5 = ((struct s_140936030_32 *)(*(ptr_u *)&local_38[16]));
    if (v5 == NULL) {
        sub_140735f40(((struct s_1400554e0_0 *)(local_38)));
        return;
    }
    v6 = (struct s_140936030_33 *)v5->f0x90_64;
    for (; v6 != NULL; v6 = ((struct s_140936030_33 *)(v6->f0x98_64))) {
        v7 = (struct s_140936030_34 *)v6->f0x80_64;
        if ((uint32_t)v7->f0x155_8 - 3 <= 1) {
            sub_140936030(v7, a2, a3);
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_38)));
    return;
}
