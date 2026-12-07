#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/control/control_1409cfde0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

void sub_1405510d0(struct class_1465ad3a0 *a1, struct s_1405511d0_0 *a2, struct s_1405511d0_1 *a3)
{
    uint32_t local_24;

    if (a1->f0x4c4_8 == 0) {
        sub_140551130(a1, &local_24);
        if ((uint8_t)sub_140551150(local_24) != 0) {
            if ((uint8_t)sub_1405511d0(a2, a3) == 0) {
                a1->f0x4c4_8 = 1;
            }
        }
    }
    return;
}

void sub_140551130(struct s_140551130_0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x4c0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = a1->f0x4bc_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

int8_t sub_140551150(uint32_t a1)
{
    uint16_t v1, v4, v6;
    struct s_140551150_32 *v2;
    uint64_t v3, v5, v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1499fd228;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499fd220;
        v3 = v1;
        do {
            if (v2->f0x0_32 == a1) {
                return v2->f0xc1_8;
            }
            v2 = (void *)v2 + 208;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = *(uint16_u *)&g_1499fd238;
    if (v4 != 0) {
        v2 = *(ptr_u *)&g_1499fd230;
        v5 = v4;
        do {
            if (v2->f0x0_32 == a1) {
                return v2->f0xc1_8;
            }
            v2 = (void *)v2 + 208;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v6 = *(uint16_u *)&g_1499fd248;
    if (v6 != 0) {
        v2 = *(ptr_u *)&g_1499fd240;
        v7 = v6;
        do {
            if (v2->f0x0_32 == a1) {
                return v2->f0xc1_8;
            }
            v2 = (void *)v2 + 208;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    return 0;
}

int8_t sub_1405511d0(struct s_1405511d0_0 *a1, struct s_1405511d0_1 *a2)
{
    uint32_t v1, v4, v7, v8;
    struct s_1405511d0_32 *v2;
    struct s_1405511d0_33 *v3;
    void *v5;
    struct s_1405511d0_34 *v6;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if ((uint8_t)sub_144ef6160(a1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1405511d0_32 *)sub_144e59150(v1);
    if (v2 != NULL) {
        v3 = (struct s_1405511d0_33 *)v2->f0x88_64;
        if (v3 != NULL) {
            v4 = v3->f0x4c_32;
            v5 = (void *)v3->f0x50_64;
            if ((uint8_t)sub_1402f4220(v4, v5, 0xd1f6fd68) != 0) {
                return 0;
            }
            if ((uint8_t)sub_1402f4220(v4, v5, 0x334be81d) != 0) {
                return 0;
            }
            if ((uint8_t)sub_1402f4220(v4, v5, 0xbd595a9a) != 0) {
                return 0;
            }
        }
    }
    v6 = (struct s_1405511d0_34 *)sub_144ef6110(v1);
    if (v6 != NULL) {
        v7 = v6->f0x158_32 - 2;
        if (v7 <= 10) {
            if (((uint32_t)1543 >> (v7 & 0x1f)) & 1) {
                return 0;
            }
        }
        if (sub_144f81f90(v6->f0x128_32) != 0) {
            return 0;
        }
        v8 = a1->f0x9c_32;
    } else {
        v8 = v1;
    }
    sub_14050ee90(&local_2c, v8);
    if (local_2c != 0xe67af088) {
        sub_1409cfde0(&local_30, a1->f0x9c_32);
        sub_1409cfde0(&local_34, a2->f0x9c_32);
        return (local_34 != 0x11ca4541) & (local_30 != 0x11ca4541);
    }
    return 0;
}
