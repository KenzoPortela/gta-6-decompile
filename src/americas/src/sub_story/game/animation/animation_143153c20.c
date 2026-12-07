#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143153c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_143153c20(struct s_143153c20_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_143153c20_32 *v1;
    uint64_t v2;

    if (a2 != 0) {
        a1->f0x7c_32 = a2;
        v1 = (struct s_143153c20_32 *)a1->f0x48_64;
        v2 = sub_145228e90(v1->f0x497_8);
        if (a3 != 0) {
            v2 = (uint32_t)v2 + ((v1->f0x494_32 >> 3) & 1);
        }
        a1->f0x80_32 = v2;
        a1->f0x101_8 = a1->f0x101_8 & 0xef;
    }
    return;
}
