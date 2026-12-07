#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373d3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/control/control_1409ebac0.h"
#include "americas/src/sub_story/game/scene/scene_142cea520.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int8_t class_146358360::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373d3b0_32 *v1;
    struct s_14373d3b0_33 *v2;
    struct s_14373d3b0_34 *v3;
    struct s_14373d3b0_35 *v4;
    uint8_t v5;

    v1 = (struct s_14373d3b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373d3b0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        v2 = (struct s_14373d3b0_33 *)sub_1409ebac0(v1);
        if (v2 == NULL || v2->f0x30_8 != 2) {
            return 0;
        }
    }
    v3 = (struct s_14373d3b0_34 *)sub_144fe39f0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_14373d3b0_35 *)sub_144eb7510(((struct class_146628a10 *)(v3->f0x78_64)), 477);
        v5 = 1;
        if (v4 == NULL) {
            return v5;
        }
        if ((v4->f0xd0_32 & 0x1fc0000) == 0x200000) {
            return v5;
        }
    }
    return 0;
}
