#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14464e9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"

void sub_14464e9c0(struct class_1466605f0 *a1, struct s_1437b45a0_0 *a2, struct s_1437b45a0_0 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14464e9c0_32 *v1;

    v1 = (struct s_14464e9c0_32 *)a5;
    if (v1->f0x3_8 != 1 || (a1->f0xa9c_8 & 2) == 0) {
        if ((uint8_t)sub_1437b45a0(a2, a3, a4, v1) != 0) {
            a1->f0xa9c_8 = a1->f0xa9c_8 | 2;
            a1->f0x468_8 = a1->f0x468_8 + 1;
            if (a4 == 1) {
                a1->f0x480_8 = a1->f0x480_8 + 1;
            }
        }
    }
    return;
}
