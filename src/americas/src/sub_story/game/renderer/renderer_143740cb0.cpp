#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143740cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e62a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int8_t class_1465eec00::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143740cb0_32 *v1;
    void *v2, *v3;
    uint64_t v4;

    if (this->f0x14_32 == 0) {
        return 0;
    }
    v1 = (struct s_143740cb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (void *)sub_144e23bb0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145130f70(v2, 0);
            if (v3 != NULL) {
                v4 = sub_1433e62a0(v3, this->f0x14_32);
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
