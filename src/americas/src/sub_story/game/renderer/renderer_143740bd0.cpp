#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143740bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465eeae0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143740bd0_32 *v1;
    struct s_143740bd0_33 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_143740bd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143740bd0_33 *)sub_144e23bb0(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v2 = (struct s_143740bd0_33 *)sub_140d6b8e0(((struct s_140117d30_32 *)(v2)));
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v4 = v2->f0xc_32;
        if (((uint8_t)v4 & 0x40) != 0) {
            v2 = NULL;
            v3 = 1;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v2 = (struct s_143740bd0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        if (((int8_t)v4 <= -1 && this->f0x14_8 != 0) || ((v4 >> 8) & 1 && this->f0x15_8 != 0)) {
            v3 = 1;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        if ((v4 >> 9) & 1) {
            if (this->f0x16_8 != 0) {
                v3 = 1;
                return (uint8_t)(uint64_t)v2 & v3;
            }
        }
        v3 = 0;
        return (uint8_t)(uint64_t)v2 & v3;
    }
    return 0;
}
