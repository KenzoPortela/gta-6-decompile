#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"

int8_t sub_1453c80d0(struct s_1453c80d0_0 *a1, void *a2)
{
    uint64_t v1;

    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        if ((uint8_t)sub_144ef6160(a1) != 0) {
            if (sub_144fcdf30(a1) == 0) {
                return 0;
            }
        }
    }
    v1 = sub_140263e20(a1, a2);
    return (uint8_t)v1 ^ 1;
}
