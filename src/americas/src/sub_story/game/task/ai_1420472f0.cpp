#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420472f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1420472b0.h"
#include "americas/src/sub_story/game/scene/scene_14296bea0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

int32_t class_1464f8210::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_1420472f0_32 *v1;
    struct s_1420472f0_33 *v2;
    uint32_t v3;
    struct s_1420472f0_34 *v4;
    struct s_1420472f0_35 *v5;

    v1 = (struct s_1420472f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420472f0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x11_8 & 8) == 0) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x14_8 != 1) {
        return v3;
    }
    v4 = (struct s_1420472f0_34 *)v2->f0x8e8_64;
    if (v4 != NULL) {
        v5 = (struct s_1420472f0_35 *)sub_144f03110(v4->f0x9c_32);
        if (v5 != NULL) {
            if ((uint8_t)sub_14296bea0(v5->f0x8_64) != 0) {
                return v3;
            }
        }
    }
    return 0;
}
