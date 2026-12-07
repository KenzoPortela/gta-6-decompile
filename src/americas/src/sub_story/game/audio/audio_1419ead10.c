#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ead10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/audio/audio_1419ead30.h"

void sub_1419ead10(struct s_1419ead90_1 *a1, struct s_1419ead10_1 *a2)
{
    struct s_1419ead30_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1419ead30_0 *)a2->f0x28_64;
        if (v1 != NULL) {
            sub_1419ead30(v1, a1); return;
        }
    }
    return;
}
