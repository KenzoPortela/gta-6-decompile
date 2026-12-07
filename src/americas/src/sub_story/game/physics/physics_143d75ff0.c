#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d75ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7cfe0.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"

int8_t sub_143d75ff0(void)
{
    struct s_145245a70_0 *v1;
    struct s_143d75ff0_32 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_143d75ff0_32 *)sub_145245a70(v1);
        if (v2 != NULL) {
            sub_141f7cfe0(v2->f0x68_64);
        }
    }
    return 1;
}
