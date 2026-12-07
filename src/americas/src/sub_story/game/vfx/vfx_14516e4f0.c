#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e4f0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/script/script_1408a98a0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

void sub_14516e4f0(struct s_144dc9cb0_0 *a1, struct s_14516e4f0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t local_c;

    if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0) {
        sub_1402a3840(a2->f0x40_64, local_c, 1, 0); return;
    }
    return;
}
