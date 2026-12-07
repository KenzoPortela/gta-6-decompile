#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140018120.h"

uint64_t sub_140018120(double a1, uint32_t a2)
{
    return a2 != 0 ? 0 : f64_to_i32_trunc(a1 * 1000.0);
}
