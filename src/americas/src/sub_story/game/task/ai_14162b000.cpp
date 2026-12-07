#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14162b000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/animation/animation_140e766b0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/task/ai_14162b0f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int32_t class_14640dfd0::vf28()
{
    struct s_14162b000_32 *v1;
    uint32_t v2, v5;
    struct s_14162b000_33 *v3;
    struct s_14162b0f0_0 *v4;
    struct s_14162b000_34 *v6;
    struct s_1414c6d40_3 *v7;
    uint8_t local_28[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14162b000_32 *)sub_1416082c0(this);
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_14162b000_33 *)this->f0x10_64;
    if (v3 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((this->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 2);
    }
    if (v1->f0x4d0_8 == 1) {
        v4 = (struct s_14162b0f0_0 *)sub_144fa1860(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_14162b0f0(v4);
        }
    }
    v5 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v5 <= 12 && ((uint32_t)6656 >> (v5 & 0x1f)) & 1) {
        v6 = (struct s_14162b000_34 *)sub_144dd79f0(v3->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_1414c6d40_3 *)v6->f0x11e8_64;
            if (v7 != NULL) {
                sub_1414c6d40(((struct class_14640da50 *)(this)), ((struct s_1414c6d40_1 *)(local_28)), v6, v7);
            }
        }
    }
    ((struct class_14640da50 *)((struct class_14640da50 *)this))->vf28();
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}
