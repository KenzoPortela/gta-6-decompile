#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_14015d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d4d0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_140450c70.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1414c04e0.h"
#include "americas/src/sub_story/game/camera/camera_143867d20.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

uint64_t sub_141805410(struct s_141805410_0 *a1, struct s_141805410_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = ((struct class_146545c10 *)((struct class_146545c10 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

void sub_141805460(struct s_141805460_0 *a1, uint64_t a2)
{
    struct s_141805460_33 *v1;
    struct s_141805460_34 *v2;
    struct s_141805460_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 222) {
        return;
    }
    v1 = ((struct s_141805460_33 *)(*(ptr_u *)(a1->f0x8_64 + 1768)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141805460_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadd8));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_141805460_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

uint64_t class_146545c10::vf2()
{
    uint64_t v1;
    struct s_141805520_32 *v2;
    struct class_146546490 *v3;
    struct class_146545c08 *v4;
    struct class_146546448 *v5;
    struct class_146546488 *v6;

    sub_141805600(this);
    v1 = this->f0x8_64;
    v2 = (struct s_141805520_32 *)sub_1414c06b0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    v2->f0x20_8 = (this->f0x121_8 >> 6) & 1;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = (struct s_141805520_32 *)this->vt->vf4(this);
    }
    v3 = (struct class_146546490 *)this->f0x88_64;
    if (v3 != NULL) {
        v2 = (struct s_141805520_32 *)v3->vt->vf0_deleting_dtor(v3, 1);
        this->f0x88_64 = 0;
    }
    v4 = (struct class_146545c08 *)this->f0xb0_64;
    if (v4 != NULL) {
        v2 = (struct s_141805520_32 *)v4->vt->vf0_deleting_dtor(v4, 1);
        this->f0xb0_64 = 0;
    }
    v5 = (struct class_146546448 *)this->f0xd8_64;
    if (v5 != NULL) {
        v2 = (struct s_141805520_32 *)v5->vt->vf0_deleting_dtor(v5, 1);
        this->f0xd8_64 = 0;
    }
    v6 = (struct class_146546488 *)this->f0x100_64;
    if (v6 != NULL) {
        v2 = (struct s_141805520_32 *)v6->vt->vf0_deleting_dtor(v6, 1);
        this->f0x100_64 = 0;
    }
    return (uint64_t)v2;
}

void sub_141805600(struct s_141805600_0 *a1)
{
    struct s_141805600_32 *v1;
    uint32_t v2, v5, v8;
    void *v3;
    uint64_t v4, v7;
    struct s_141805600_35 *v6;
    struct s_141805600_34 *v9;
    struct s_14015d4d0_0 *v10;

    v1 = (struct s_141805600_32 *)sub_144db6340(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = a1->f0x114_32;
    if ((v1->f0x6a0_8 & 0xc) == 0) {
        if (v2 == 0) {
            return;
        }
        if (((uint8_t)v1->f0x6a4_32 & 1) != 0) {
            v3 = ((char *)((void *)a1)) + 280;
        } else {
            v4 = 0;
            v5 = v2;
            for (;;) {
                v6 = ((struct s_141805600_35 *)(*(ptr_u *)(a1->f0x118_64 + (v4 << 3))));
                if (v6->f0x48_64 != 0) {
                    sub_143867d20(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v6);
                    v5 = a1->f0x114_32;
                }
                v4 = v4 + 1;
                if (v4 >= v5) {
                    return;
                }
            }
        }
    } else {
        if (v2 == 0) {
            return;
        }
        v3 = ((char *)((void *)a1)) + 280;
    }
    v7 = 0;
    v8 = v2;
    for (;;) {
        v9 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v3 + (v7 << 3)) + 72)));
        if (v9 == NULL) goto continue_b7;
        v10 = (struct s_14015d4d0_0 *)sub_144dc3fe0(v9->f0x9c_32);
        if (v10 != NULL) {
            sub_14015d4d0(v10);
            v8 = a1->f0x114_32;
        }
    continue_b7:
        v7 = v7 + 1;
        if (v7 >= v8) {
            return;
        }
    }
}
