#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143031be0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"

int8_t sub_141a88f90(struct s_141a88f90_0 *a1, struct s_141a88f90_1 *a2)
{
    bool v1;
    uint32_t v2, v10, v11, v12, v13, v14;
    struct s_141a88f90_33 *v3;
    uint64_t v4, v16;
    struct class_146216120 *v5;
    struct s_141a88f90_32 *v6;
    uint8_t v7;
    struct s_141a88f90_34 *v8;
    struct s_141a88f90_35 *v9;
    struct s_140651480_0 *v15;
    void *v17;
    uint8_t local_9d;
    uint8_t local_9c[4];
    uint8_t local_98[8];
    uint8_t local_90[32];
    uint8_t local_70[32];

    v1 = a2 == NULL;
    if ((v1 | (a1 == NULL)) == 0) {
        if ((uint8_t)sub_144ef4040(a1) != 0) {
            VCALL(a2, 0)(a2, 1);
            return 0;
        }
        v2 = a2->f0xd0_32;
        if ((v2 & 0x7ff) == 7) {
            if (a1->f0x30_8 != 3) {
                VCALL(a2, 0)(a2, 1);
                return 0;
            }
            v3 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
            v4 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0x8_64)), v3->f0x10_16, a2->f0x180_32)));
            *(uint32_u *)local_98 = 3;
            *(uint32_u *)local_9c = 472;
            local_9d = 0;
            sub_143031f40(local_98, local_9c, &local_9d, 0, v4);
            if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
                VCALL(a2, 0)(a2, 1);
                return 0;
            }
            v5 = (struct class_146216120 *)sub_140871a00();
            if (v5 == NULL) {
                VCALL(a2, 0)(a2, 1);
                return 0;
            }
            sub_145ca3af0(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v5))->ctor(*(uint32_u *)local_98, a2, (__clobbered_r9 & 0xffffffffffffff00) | local_9d, *(uint32_u *)local_9c, ((uint64_t)(local_70)), 0, 0, 0);
            ((void (*)(FD_ANYARGS))sub_140871790)(a1->f0x9c_32, v5,   &v6);
        } else {
            if ((int32_t)(v2 << 21) >> 21 != 348) {
                VCALL(a2, 0)(a2, 1);
                return 0;
            }
            v7 = a1->f0x30_8;
            if (v7 != 3) {
                if (v7 != 4) {
                    VCALL(a2, 0)(a2, 1);
                    return 0;
                }
                v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v10 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                v11 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                v12 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                v13 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000;
                *(ptr_u *)local_70 = local_98;
                *(uint32_u *)local_98 = v13 | v12;
                *(uint32_u *)&local_98[4] = v11;
                *(ptr_u *)&local_70[8] = (void *)sub_143031e80;
                *(ptr_u *)&local_70[16] = (void *)sub_14236c450;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_70,   &v6);
            } else {
                *(uint32_u *)local_70 = 3;
                *(uint32_u *)local_98 = 472;
                *(uint8_t *)local_9c = 0;
                sub_143031be0(local_70, local_98, local_9c, a2);
                v14 = *(uint32_u *)local_70;
                *(ptr_u *)local_90 = a1;
                *(ptr_u *)&local_90[8] = a2;
                v15 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
                *(uint32_u *)&local_90[16] = v14;
                *(uint8_t *)&local_90[20] = *(uint8_t *)local_9c;
                *(uint32_u *)&local_90[24] = *(uint32_u *)local_98;
                if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
                    v6 = (struct s_141a88f90_32 *)sub_140651480(v15, a1, 0x2001a, 0, 1, 5);
                    if (v6 == NULL) {
                        return 1;
                    }
                    v16 = v6->f0x70_64;
                    v17 = (void *)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
                    if (v16 != 0) {
                        ((fn_t)v16)(v17);
                    }
                    if (v17 != NULL) {
                        *(v256_u *)v17 = *(v256_u *)local_90;
                        *(ptr_u *)(((char *)(v17)) + 32) = a1;
                    }
                    v6->f0x60_64 = (uint64_t)sub_143031e50;
                    v6->f0x68_64 = (uint64_t)sub_1422e66b0;
                    v6->f0x70_64 = (uint64_t)sub_140004380;
                    v6 = (struct s_141a88f90_32 *)sub_143031e50;
                } else {
                    ((void (*)(FD_ANYARGS))sub_143031c20)(local_90,   &v6);
                }
            }
        }
        return 1;
    }
    if (v1) {
        return 0;
    }
    VCALL(a2, 0)(a2, 1);
    return 0;
}
