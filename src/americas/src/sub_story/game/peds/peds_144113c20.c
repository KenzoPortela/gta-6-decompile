#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144113c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/audio/audio_1440af7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ce0.h"

int32_t sub_144113c20(struct s_144113c20_0 *a1)
{
    struct s_1440af7d0_0 *v1;

    v1 = (struct s_1440af7d0_0 *)sub_144ff0ce0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1440af7d0(v1);
}
