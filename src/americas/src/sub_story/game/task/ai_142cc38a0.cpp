#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc38a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_142cc3830.h"
#include "americas/src/sub_story/game/task/ai_14343a750.h"
#include "americas/src/sub_story/game/task/ai_14343a930.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_143458660.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_14541f4d0.h"

void class_1463668d0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc38a0_32 *v1;
    uint32_t v2, v5, v7;
    struct s_142cc38a0_33 *v3;
    struct s_142cc38a0_34 *v4;
    struct s_142cc38a0_35 *v6;
    float v8, v9;

    v1 = (struct s_142cc38a0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142cc38a0_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142cc38a0_34 *)sub_144eb7510(((struct class_146628a10 *)(v3->f0x650_64)), 366);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x320_32;
    v6 = (struct s_142cc38a0_35 *)sub_14541f4d0(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else if (this->f0xd_8 != 1) {
        v7 = (uint32_t)sub_14344b310(v2, ((void *)(v6->f0x60_64)), v6->f0x68_16);
    } else {
        v7 = v6->f0x70_32;
    }
    if (v7 == -1) {
        return;
    }
    if (this->f0xc_8 != 1) {
        sub_143458660(v4, v7);
    } else {
        sub_14343ae30(v4, v7, 0);
    }
    v8 = this->f0x10_f32;
    if (v8 > 0.0f) {
        sub_14343a930(v4, v8);
    }
    v9 = this->f0x14_f32;
    if (v9 > 0.0f) {
        sub_14343a750(v1, v9); return;
    }
    return;
}
