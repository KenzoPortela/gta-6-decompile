#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d320.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/peds/peds_1451b40d0.h"

int32_t sub_144f4d320(void *a1)
{
    if (*(uint64_u *)&g_14ab760c8 == (uint64_t)a1) {
        return sub_1451b40d0();
    }
    return 0;
}
