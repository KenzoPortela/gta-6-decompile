#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455732b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_1455732b0(struct s_1455732b0_0 *a1)
{
    struct s_1450faf70_0 *v1;
    uint64_t v2;

    if ((a1->f0x4a_8 & 1) != 0) {
        v1 = (struct s_1450faf70_0 *)a1->f0x4b8_64;
        if (v1 != NULL) {
            v2 = sub_1450faf70(v1);
            if ((uint8_t)v2 == 0) {
                return a1->f0x438_8 ^ 1;
            }
        }
    }
    return 0;
}
