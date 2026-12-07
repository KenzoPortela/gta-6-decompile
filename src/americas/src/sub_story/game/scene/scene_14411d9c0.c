#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411d9c0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"

int8_t sub_14411d9c0(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = *(uint32_u *)&g_14abbef44;
        return (v1 < a1 + 3) & (v1 >= a1);
    }
    return 0;
}
