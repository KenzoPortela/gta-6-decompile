#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b4490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_143695c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1438bff30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1464b1320::vf50()
{
    struct s_1436b4490_32 *v1;
    uint32_t v2;
    struct s_1436b4490_33 *v3;
    struct s_1436b4490_34 *v4;

    v1 = (struct s_1436b4490_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 33;
    } else {
        v3 = (struct s_1436b4490_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 77;
        } else {
            v4 = (struct s_1436b4490_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 102);
            if (v4 != NULL) {
                sub_1438c0b90(((struct s_1400016d0_33 *)(v4->f0x10_64)));
                return sub_1438c0930(v4, 3);
            }
            v2 = 65;
        }
    }
    return v2;
}
