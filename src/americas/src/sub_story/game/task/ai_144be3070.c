#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"

void sub_144be3070(struct s_1424d7fb0_0 *a1, uint32_t a2)
{
    struct s_144be3070_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be3070_32 *)sub_1424d7fb0(a1);
        if (v1 != NULL) {
            v1->f0x18_32 = a2;
        }
    }
    return;
}
