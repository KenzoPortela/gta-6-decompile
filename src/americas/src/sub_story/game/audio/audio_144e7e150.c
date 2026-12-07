#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e7e1b0.h"

uint64_t sub_144e7e150(struct s_144e7e150_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t local_10;
    uint32_t local_c;

    if ((uint8_t)sub_144e7e1b0(a1, a2, &local_c, &local_10, a3, a4) == 0) {
        return 0;
    }
    return sub_144dd34d0(a1, local_10 + *(uint64_u *)(a1->f0x58_64 + (uint64_t)local_c * 248 + 16));
}
