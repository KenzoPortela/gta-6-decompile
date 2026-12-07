#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f9ed0.h"
#include "americas/src/sub_story/game/audio/audio_140323840.h"

uint64_t sub_1428f9ed0(int32_t a1, void *a2)
{
    uint64_t v1;

    v1 = (int64_t)a1 << 4;
    *(uint128_u *)(g_147b95940 + v1) = *(uint128_u *)a2;
    return v1;
}
