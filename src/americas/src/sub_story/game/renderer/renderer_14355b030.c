#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b070.h"

int32_t sub_14355b030(struct s_14355b030_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xb00_32;
    if (v1 == 0 || a1->f0xb08_32 == -1) {
        return 0;
    }
    return sub_14517b0a0(v1, (void *)a1 + 2672);
}
