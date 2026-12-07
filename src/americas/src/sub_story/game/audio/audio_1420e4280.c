#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e4280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_146612710__vf4(void)
{
    struct s_144f9fed0_0 *v1;

    v1 = (struct s_144f9fed0_0 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xbaf16a37);
    if (v1 == NULL) {
        v1 = (struct s_144f9fed0_0 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0x86618858);
        if (v1 == NULL) {
            return 0;
        }
    }
    return sub_144f9fed0(v1);
}
