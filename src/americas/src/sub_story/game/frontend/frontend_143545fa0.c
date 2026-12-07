#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143545fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/peds/peds_141705810.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void sub_143545fa0(struct s_143545fa0_0 *a1)
{
    uint32_t v1;
    struct s_141705810_0 *v2;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_141705810_0 *)sub_144dd79f0(v1);
        if (v2 != NULL) {
            sub_141705810(v2, sub_1406d8a90(v1)); return;
        }
    }
    return;
}
