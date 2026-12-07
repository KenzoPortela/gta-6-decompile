#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143740ec0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/physics/physics_14267ea60.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

int8_t class_1465eed80::vf4(struct s_143740ec0_1 *a2)
{
    uint64_t rbx;
    struct s_143740ec0_32 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;

    v1 = (struct s_143740ec0_32 *)a2->f0x60_64;
    if (v1 != NULL) {
        v2 = v1->f0x20_64;
        v3 = (uint32_t)((rbx & 0xffffffffffffff00) | v1->f0x1c_8);
        if (sub_144f92180(v3, v2) != 0) {
            v4 = this->f0x10_32;
            v5 = sub_14267ea90(sub_144f92180(v3, v2), v4);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
