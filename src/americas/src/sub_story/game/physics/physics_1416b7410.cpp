#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b7410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/animation/animation_1413dadd0.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/camera/camera_1426fec60.h"
#include "americas/src/sub_story/game/network/network_142f65c70.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1416b7410(struct s_1416b7410_0 *a1, uint32_t a2, struct s_1416b7410_2 *a3)
{
    uint32_t v1, v8, v9, v11, v12;
    uint64_t v2, v6, v7, v15, v16;
    struct class_1462b03e0 *v3;
    struct s_1416b7410_32 *v4;
    struct s_1416b7410_33 *v5;
    struct s_1416b7410_34 *v10;
    void *v13;
    struct s_1416b7410_35 *v14;
    struct class_1463a0480 *v17;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[232];

    v1 = a1->f0x9c_32;
    v2 = sub_144e72580(v1);
    if (((uint8_t)sub_144da28f0(v1) | (uint8_t)v2) != 1) {
        return;
    }
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1416b7410_32 *)a3->f0x8_64;
    if (v4 == NULL) {
        local_134 = 0;
    } else {
        local_134 = v4->f0x8_32;
    }
    v5 = (struct s_1416b7410_33 *)a3->f0x0_64;
    v6 = sub_1413dadd0(v5);
    v7 = sub_1424b1650(((struct s_140fccfe0_1 *)(v4)));
    v8 = a3->f0x24_32;
    if (v5 == NULL) {
        local_130 = 0;
    } else {
        sub_140a09d40(((struct s_140551590_0 *)(v5)), &local_130);
        v9 = v5->f0x15c_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    v14 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 32)));
                    if (v14 == NULL) {
                        v15 = 0;
                    } else {
                        v15 = v14->f0x60_64;
                    }
                    local_130 = v15;
                }
            }
        }
    }
    v16 = local_130;
    ((struct class_146239ce0 *)((struct class_146239ce0 *)local_128))->ctor(a1, a2, local_134, a3->f0x10_32, a3->f0x1c_32, a3->f0x20_32, a3->f0x18_32, (uint32_t)v6, (uint32_t)v7, v16, a3->f0x14_32, v8, a3->f0x28_32);
    v3->vt->vf1(v3, local_128, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
    if (a3->f0x20_32 == 14) {
        v17 = ((struct class_1463a0480 *)(*(ptr_u *)&g_149dc62b8));
        if (v17 != NULL) {
            sub_142f65c70(v17, v16);
        }
    }
    return;
}
