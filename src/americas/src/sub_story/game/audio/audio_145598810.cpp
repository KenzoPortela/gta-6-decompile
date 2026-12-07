#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145598810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ec520.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146603410::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145598810_32 *v1;
    struct s_145598810_33 *v2;
    uint16_t v3;

    v1 = (struct s_145598810_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145598810_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x10_32;
    if (((uint8_t)v3 & 0x20) == 0 || v2->f0x898_64 == 0) {
        return (v2->f0x8e8_64 == 0) | !((v3 >> 11) & 1);
    }
    return 0;
}
