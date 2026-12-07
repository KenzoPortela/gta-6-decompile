#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488ecf0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_14488ecf0(struct s_14488ecf0_0 *a1)
{
    struct s_1450fe3e0_0 *v1;
    uint32_t v2;

    v1 = (struct s_1450fe3e0_0 *)a1->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450fe3e0(v1) != 0) {
        v2 = a1->f0x84_32;
        if (v2 == 0xdcc70dda || v2 == 0xac126d4e) {
            return a1->f0x221_8;
        }
    }
    return 0;
}
