#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145270ed0.h"
#include "americas/src/sub_story/game/audio/audio_14043b580.h"

float sub_145270ed0(uint64_t a1, uint32_t a2)
{
    if ((uint16_t)((uint32_t)a1 & 0xfffe) != 16) {
        return 0.0f;
    }
    return sub_14043b580(a2);
}
