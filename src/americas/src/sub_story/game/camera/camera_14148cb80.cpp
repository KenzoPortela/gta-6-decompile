#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/text/text_14042ab30.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/renderer/renderer_140e16570.h"
#include "americas/src/sub_story/game/camera/camera_140e1ee10.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/camera/camera_144a501d0.h"
#include "americas/src/sub_story/game/physics/physics_144c8c560.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/stats/stats_145762d80.h"

int32_t class_1466ff390::vf15()
{
    uint64_t rdx;
    void *v1, *v4, *v14, *v15;
    uint64_t v2, v7, v13, v18, v19, v20, v21;
    uint32_t v3, v6, v8, v10, v12, v22, v23, v25, v27, v28, v31, v32;
    struct s_14148cb80_32 *v5;
    uint8_t v9, v16;
    struct s_14148cb80_36 *v11;
    struct s_14148cb80_37 *v17;
    struct s_14148cb80_38 *v24;
    struct s_14148d000_0 *v26;
    struct s_14148d000_0 *v29;
    struct s_14148cb80_33 *v30;
    uint8_t local_60[8];
    uint8_t local_58[32];

    v1 = (void *)this->f0x98_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = sub_14148d6e0(((struct s_140069d60_32 *)(this)));
    } else {
        v2 = VCALL(v1, 2)(v1, rdx, this);
    }
    v3 = v2;
    if ((uint8_t)sub_14148cef0(((void *)(this->f0x98_64))) == 0) {
        return v3;
    }
    v4 = ((char *)((void *)this)) + 80;
    v5 = (struct s_14148cb80_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(v4)));
    if (__builtin_expect(!!((uint32_t)v2 == 5 || v5 == NULL), 0)) {
        return v3;
    }
    v6 = v5->f0x9c_32;
    v7 = sub_14506d5a0(v6);
    v8 = this->f0xa8_32;
    if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
        if (((uint8_t)v8 & 1) != 0) {
            v9 = v8;
        } else {
            sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 2);
            sub_145100600(((struct s_1403805c0_0 *)(v4)), local_60);
            sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_60)), this);
            v10 = v5->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_14506d5a0(v10) == 0), 0)) {
                v11 = (struct s_14148cb80_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v5, 0x2001a, 0, 1, 5);
                if (__builtin_expect(!!(v11 == NULL), 1)) {
                    v12 = 0x1ffff;
                } else {
                    v13 = v11->f0x70_64;
                    v14 = (void *)(((uint64_t)v11 + 31) & 0xfffffffffffffff0);
                    if (v13 != 0) {
                        ((fn_t)v13)(v14);
                    }
                    if (v14 != NULL) {
                        *(ptr_u *)v14 = this;
                        *(ptr_u *)(((char *)(v14)) + 8) = v5;
                    }
                    v11->f0x60_64 = (uint64_t)sub_144c8d950;
                    v11->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v15 = (void *)(((uint64_t)v11 + 135) & 0xfffffffffffffff0);
                    v11->f0x70_64 = (uint64_t)sub_140004380;
                    v16 = v5->f0x30_8;
                    v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
                    v18 = (uint64_t)v5 - v17->f0x0_64;
                    v19 = v17->f0x8_32;
                    v20 = v18 % v19;
                    v21 = v11->f0xb8_64;
                    v22 = (uint32_t)(v18 / v19) & 0x1ffff;
                    v23 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2));
                    if (v21 != 0) {
                        ((fn_t)v21)(v15, v20, v19);
                    }
                    if (v15 != NULL) {
                        *(ptr_u *)v15 = this;
                        *(uint32_u *)(((char *)(v15)) + 8) = v22 | (((uint32_t)v16 & 0x1f) << 17) | ((v23 << 5) & 0xffc00000);
                    }
                    v11->f0xa8_64 = (uint64_t)sub_144c8da00;
                    v11->f0xb0_64 = (uint64_t)sub_1408d04c0;
                    v11->f0xb8_64 = (uint64_t)sub_140004380;
                    v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
                    v25 = (uint32_t)(((uint64_t)v11 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                    v12 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                }
            } else {
                v26 = (struct s_14148d000_0 *)sub_144fdf400(v10);
                sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), local_60);
                sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(*(uint64_u *)local_60 + 3620) * 40)));
                v27 = this->f0xa8_32;
                if (((uint8_t)v27 & 2) == 0) {
                    this->f0xa8_32 = v27 | 2;
                    sub_14148d000(v26);
                }
                this->f0xac_32 = 0x1ffff;
                sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), local_60);
                sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(*(uint64_u *)local_60 + 3620) * 40)));
                v12 = 0x1ffff;
            }
            this->f0xac_32 = v12;
            v28 = this->f0xa8_32 | 1;
            this->f0xa8_32 = v28;
            v9 = v28;
            v3 = 2;
        }
    } else if (((uint8_t)v8 & 2) == 0) {
        v29 = (struct s_14148d000_0 *)sub_144fdf400(v6);
        if (v29 == NULL) {
            v9 = v8;
        } else {
            this->f0xa8_32 = v8 | 2;
            sub_14148d000(v29);
            v9 = this->f0xa8_32;
        }
    } else {
        v9 = v8;
    }
    if ((v9 & 4) == 0) {
        v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v31 = (uint32_t)(((uint64_t)v5 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000;
        *(ptr_u *)local_58 = local_60;
        *(uint32_u *)local_60 = v32 | v31;
        *(ptr_u *)&local_58[8] = (void *)sub_144c8da10;
        *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_140242550(local_58);
        this->f0xa8_8 = this->f0xa8_8 | 4;
    }
    return v3;
}

uint64_t sub_14148cef0(void *a1)
{
    uint64_t rax;

    if (a1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(a1, 8)(a1);
}

int32_t class_14670d8b0::vf2(uint64_t a2, struct s_14148cf00_2 *a3)
{
    struct s_14148cf00_32 *v1;
    void *v2, *v4;
    struct s_14148cf00_33 *v3;
    struct s_14148cf00_35 *v5;
    struct s_14148cf00_37 *v6;
    struct s_144a501d0_0 *v7;
    uint64_t local_28;

    sub_145100c00(((struct class_1463cda20 *)(a3->f0x48_64)), &local_28);
    v1 = (struct s_14148cf00_32 *)local_28;
    if (v1 == NULL) {
        return ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf2(((void *)(a2)), ((struct s_140069d60_32 *)(a3)));
    }
    v2 = (void *)v1->f0x8_64;
    v3 = (struct s_14148cf00_33 *)VCALL(v2, 2)(v2, &local_28);
    if (__builtin_expect(!!(v3->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146dd6420 + 104)), 0)) {
        v4 = (void *)v1->f0x8_64;
        v5 = (struct s_14148cf00_35 *)VCALL(v4, 2)(v4);
        if (v5->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146dd6498 + 104)) {
            return ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf2(((void *)(a2)), ((struct s_140069d60_32 *)(a3)));
        }
        v6 = (struct s_14148cf00_37 *)sub_1404afe70(v1->f0x9f8_32, v1->f0x9fc_32);
        if (v6 != NULL && ((uint32_t)v1->f0x88_64 & 4) != 0 && *(uint64_u *)(v6->f0x210_64 + 80) != 0) {
            return ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf2(((void *)(a2)), ((struct s_140069d60_32 *)(a3)));
        }
    } else {
        v7 = (struct s_144a501d0_0 *)sub_145227ef0(((struct class_1466cb1e0 *)(v1->f0x160_64)));
        if (v7 != NULL && ((uint32_t)v1->f0x88_64 & 4) != 0) {
            if ((uint8_t)sub_144a501d0(v7) != 0) {
                return ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf2(((void *)(a2)), ((struct s_140069d60_32 *)(a3)));
            }
        }
    }
    return 1;
}

struct class_14659e650 *class_146690ec0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6420));
}

void sub_14148d000(struct s_14148d000_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x18_32, 1);
    return;
}
