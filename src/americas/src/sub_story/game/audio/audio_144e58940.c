#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

void *sub_144e58940(uint32_t a1)
{
    struct s_144e58940_32 *v1;
    void *v2;

    v1 = (struct s_144e58940_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144e58980(a1);
        if (v2 == NULL) {
            v2 = (void *)v1->f0x578_64;
        }
    }
    return v2;
}
