#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a58960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/script/script_14154c9b0.h"
#include "americas/src/sub_story/game/system/system_14165e610.h"
#include "americas/src/sub_story/game/animation/animation_1417eb120.h"

void class_146398d60::vf31(struct s_141a58960_1 *a2)
{
    uint32_t v1, v4, v5, v9, v11;
    struct s_141a58960_33 *v2;
    struct s_141a58960_32 *v3;
    void *v6;
    struct s_141a58960_34 *v7;
    struct s_141a58960_35 *v8;
    struct s_14154d1b0_0 *v10;

    v1 = a2->f0x58_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141a58960_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (void *)this->f0x2ab8_64;
    if (v6 != NULL) {
        v7 = (struct s_141a58960_34 *)sub_141a58ab0(v6, a2->f0x40_32, a2->f0x84_32);
        if (v2 != NULL && v7 != NULL) {
            if ((uint8_t)sub_141a58ac0(((struct s_140003c30_33 *)(v7->f0x20_64))) == 0) goto L_b8;
            v8 = (struct s_141a58960_35 *)sub_141460980(v2->f0x9c_32);
            if (v8 == NULL) goto L_b8;
            v8->f0x11_8 = v8->f0x11_8 | 0x80;
            goto L_b8;
        }
    }
    if (v2 == NULL) {
        this->f0x2c23_8 = this->f0x2c23_8 | 0x40;
        return;
    }
L_b8:
    v9 = this->f0x2b50_32;
    if (v9 == 0) {
        this->f0x2c23_8 = this->f0x2c23_8 | 0x40;
        return;
    }
    v10 = (struct s_14154d1b0_0 *)sub_140c7ff90(v2->f0x9c_32);
    if (v10 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, v2->f0xc0_16, 53, 1, 1, 1, 1, 5);
        v10 = (struct s_14154d1b0_0 *)sub_140c7ff90(v2->f0x9c_32);
        if (v10 == NULL) {
            this->f0x2c23_8 = this->f0x2c23_8 | 0x40;
            return;
        }
        v11 = this->f0x2b50_32;
    } else {
        v11 = v9;
    }
    sub_1417eb120(v10, v11);
    this->f0x2c23_8 = this->f0x2c23_8 | 0x40;
    return;
}

uint64_t sub_141a58ab0(void *a1, uint32_t a2, uint32_t a3)
{
    return ((uint64_t)(sub_14165e650(a1, a3, a2)));
}

int8_t sub_141a58ac0(struct s_141a58ac0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x10_8 >> 7;
}
