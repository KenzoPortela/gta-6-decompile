#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ae670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1440d5d70.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

uint64_t sub_1420ae670(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v3, v16, v17, v18, v19;
    void *v2, *v4, *v14;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v13;
    struct s_1420ae670_32 *v12;
    struct s_1420ae670_33 *v15;
    uint32_t v20, v21;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)sub_144d9fa40(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3;
    v4 = v2 + v3;
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(v4 + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return (uint64_t)v2;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160);
    if (v12 == NULL) {
        return (uint64_t)v2;
    }
    v13 = *(uint8_t *)(v1 + 48);
    v14 = (void *)(((uint64_t)v12 + 63) & 0xfffffffffffffff0);
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
    v16 = v1 - v15->f0x0_64;
    v17 = v15->f0x8_32;
    v18 = v16 % v17;
    v19 = v12->f0x90_64;
    v20 = (uint32_t)(v16 / v17) & 0x1ffff;
    v21 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v20 << 2));
    if (v19 != 0) {
        ((fn_t)v19)(v14, v18, v17);
    }
    if (v14 != NULL) {
        *(uint64_u *)v14 = v20 | (((uint32_t)v13 & 0x1f) << 17) | ((v21 << 5) & 0xffc00000) | ((uint64_t)a2 << 32);
    }
    v12->f0x80_64 = (uint64_t)sub_1440d5d70;
    v12->f0x88_64 = (uint64_t)sub_1401167b0;
    v12->f0x90_64 = (uint64_t)sub_140004380;
    return (uint64_t)sub_1440d5d70;
}
