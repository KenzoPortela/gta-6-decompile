#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd18d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

void sub_141cd18d0(struct s_141cd18d0_0 *a1, uint32_t a2)
{
    struct s_1419b8030_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1419b8030_0 *)sub_144e9dbe0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1419b8030(v1, 4, a2, 1); return;
        }
    }
    return;
}
