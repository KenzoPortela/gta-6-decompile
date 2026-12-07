#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fce20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144332530.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1464d0b70::vf74(void *a2)
{
    uint32_t v1;
    struct s_1436fce20_32 *v2;
    struct s_1436fce20_33 *v3;
    struct s_1436fce20_34 *v4;

    if (this->f0x24_32 != 0x22a954ab) {
        v1 = (uint8_t)sub_144332530(this->f0x990_32) != 0 ? (uint32_t)230 : 1;
        return v1;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v3 = (struct s_1436fce20_33 *)sub_14520f7a0(v2->f0x9c_32);
    if (v3 != NULL) {
        if ((v3->f0x15_8 & 2) != 0) {
            return 230;
        }
    }
    v4 = (struct s_1436fce20_34 *)sub_1405fe460(v2);
    if (v4 != NULL) {
        if ((v4->f0x3ac_8 & 8) != 0) {
            return 230;
        }
        if ((int32_t)v4->f0x57c_32 > -1) {
            return 513;
        }
        if ((uint8_t)sub_144fc2ca0(v4->f0x578_32) == 0) {
            return 513;
        }
    }
    v1 = (uint8_t)sub_144332530(this->f0x990_32) != 0 ? (uint32_t)230 : 1;
    return v1;
}
