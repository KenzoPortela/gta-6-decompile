#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371c400.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_14371c370.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

int32_t class_1464f6350::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371c400_32 *v1;
    uint8_t v2;
    struct s_14371c400_33 *v3;
    struct s_14371c400_34 *v4;

    v1 = (struct s_14371c400_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_8;
    if (v2 != 2) {
        if (v2 != 3) {
            return 0;
        }
        v3 = (struct s_14371c400_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v1 = (struct s_14371c400_32 *)v3->f0x898_64;
        if (v1 == NULL) {
            if (this->f0x14_8 != 0) {
                return 0;
            }
            v1 = (struct s_14371c400_32 *)v3->f0x8a8_64;
            if (v1 == NULL) {
                return 0;
            }
        }
    }
    v4 = (struct s_14371c400_34 *)sub_144f855e0(v1->f0x9c_32);
    if (v4 != NULL) {
        return sub_144ec11c0((uint16_t)v4->f0x10_32, v4->f0x48_32);
    }
    return 0;
}
