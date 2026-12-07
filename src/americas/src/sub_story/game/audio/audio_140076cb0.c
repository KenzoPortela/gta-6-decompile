#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140076cb0.h"

float sub_140076cb0(int32_t a1)
{
    if (a1 > 6) {
        return 1.0f;
    }
    return *(float_u *)(g_149274020 + ((uint64_t)(uint32_t)a1 << 2));
}
