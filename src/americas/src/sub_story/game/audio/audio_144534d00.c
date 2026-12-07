#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144534d00.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_14213e420.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_144534d00(struct s_144534d00_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 1116;
    if (sub_144da31b0(v1) != 0) {
        if (a1->f0x271_8 == 1) {
            sub_1409519a0(sub_144da31b0(v1), 1, 0x7585d45d);
            a1->f0x271_8 = 0;
        }
    }
    return;
}
