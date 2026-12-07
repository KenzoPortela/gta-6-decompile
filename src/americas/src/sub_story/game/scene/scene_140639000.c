#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/audio/audio_140091630.h"

void sub_140639000(struct s_140639000_0 *a1, uint128_t a2)
{
    a1->f0x0_64 = ~insert128(a2, (uint64_t)-(int32_t)(as_f64((uint64_t)a2) < 0.0), 0, 64) & insert128(0x4059000000000000, as_u64(f64_min_x86(100.0, as_f64((uint64_t)a2))), 0, 64);
    a1->f0x8_32 = 1;
    return;
}
