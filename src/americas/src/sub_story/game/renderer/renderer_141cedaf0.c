#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedaf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c940.h"

void sub_141cedaf0(struct s_141cedaf0_0 *a1, uint32_t a2)
{
    if (a1->f0xa0_32 != a2) {
        sub_14263c940();
        a1->f0xa0_32 = a2;
    }
    return;
}
