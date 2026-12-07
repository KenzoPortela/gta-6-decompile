#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void *sub_1453d5d80(uint32_t a1)
{
    struct s_1453d5d80_32 *v1;
    void *v2;

    v1 = (struct s_1453d5d80_32 *)sub_144dd0bd0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0x30_8 == 4 ? (void *)v1 : NULL;
    }
    return v2;
}
