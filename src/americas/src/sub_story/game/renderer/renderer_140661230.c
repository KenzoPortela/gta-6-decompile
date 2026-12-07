#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140661230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void *sub_140661230(void)
{
    struct s_140661230_32 *v1;
    struct s_140661230_33 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_140661230_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            return (void *)v2->f0x1090_64;
        }
    }
    return NULL;
}
