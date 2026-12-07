#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"

int32_t sub_14000a670(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a2;
    return sub_1430f21b0(a1 + ((v1 << 4) - (v1 << 1)), a3, 0, 0);
}
