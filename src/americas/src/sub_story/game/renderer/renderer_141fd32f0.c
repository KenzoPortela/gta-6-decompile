#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd32f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

int8_t sub_141fd32f0(struct s_144ef6160_0 *a1, struct s_141fd32f0_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
            v1 = sub_144ef6160(a1);
            if ((uint8_t)v1 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
