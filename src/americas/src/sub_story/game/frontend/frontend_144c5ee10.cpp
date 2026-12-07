#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144c5ee10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/script/script_1420855d0.h"
#include "americas/src/sub_story/game/scene/scene_142966d30.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_144c5ec00.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"

int32_t class_146713610::vf15(struct s_1420855d0_0 *a2)
{
    void *v1;
    struct s_144c5ee10_32 *v2;
    uint64_t v3, v10;
    struct s_144c5ee10_33 *v4;
    struct s_142966d30_0 *v5;
    struct s_144c5ee10_34 *v6;
    uint32_t v7, v8;
    struct s_14526ac10_0 *v9;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        v2 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_38);
        v2 = (struct s_144c5ee10_32 *)local_38;
    }
    v3 = sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
    if ((uint32_t)v3 != 0) {
        return v3;
    }
    v4 = (struct s_144c5ee10_33 *)sub_144eae890(v2->f0x110_32);
    if (this->f0x98_32 == 0) {
        v5 = (struct s_142966d30_0 *)sub_144f664d0(v4->f0x9c_32);
        if (v5 == NULL) {
            return 5;
        }
        v6 = (struct s_144c5ee10_34 *)sub_142966d30(v5, 0);
        if (v6 == NULL) {
            v7 = this->f0x98_32;
        } else {
            sub_1431ad570(v6->f0x18_32, ((void *)(v6->f0x20_64)), &local_3c, *(uint32_u *)(this->f0x8_64 + 56));
            v8 = local_3c;
            this->f0x98_32 = v8;
            v7 = v8;
        }
        if (v7 == 0) {
            return 5;
        }
        sub_142966ed0(((struct s_14005d3e0_39 *)(v5)));
        this->f0xb0_8 = 1;
        sub_14065de60(((struct s_14065de60_0 *)(v2)), this);
    }
    v9 = (struct s_14526ac10_0 *)this->f0xa0_64;
    if ((uint8_t)sub_144d9db40(v9) == 0) {
        v10 = sub_1420855d0(a2, v4);
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)this)) + 160)), this->f0x98_32, (uint32_t)v10, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
        v9 = (struct s_14526ac10_0 *)this->f0xa0_64;
        if ((uint8_t)sub_144d9db40(v9) == 0) {
            return 5;
        }
    }
    v3 = (uint32_t)((uint8_t)sub_14526ac00(v9) ^ 1) << 1;
    return v3;
}
