#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b4990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_143695ac0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1464b08e0::vf50()
{
    struct s_1436b4990_32 *v1;
    uint32_t v2, v4;
    struct s_1436b4990_33 *v3;
    struct s_1436b4990_34 *v5;

    v1 = (struct s_1436b4990_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return 33;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1436b4990_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        v4 = 77;
    } else {
        v5 = (struct s_1436b4990_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 102);
        if (v5 == NULL) {
            v4 = 65;
        } else if ((uint32_t)(((int32_t)(v5->f0xd0_32 << 7) >> 25) - 1) > 1) {
            v4 = 325;
        } else if ((uint8_t)sub_144da28f0(v2) == 0) {
            v4 = 33;
        } else {
            v4 = 1.0f > v5->f0xd8_f32 ? (uint32_t)287 : 1;
        }
    }
    return v4;
}
