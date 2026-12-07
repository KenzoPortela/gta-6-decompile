#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408a98a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_145403d10.h"

uint64_t sub_1408a98a0(struct s_144dc9cb0_0 *a1, struct s_1408a98a0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_144dc9ca0(a1, a3, a5, &local_14);
    if ((uint8_t)v1 != 0) {
        return sub_145403d10(a2->f0x40_64, a4, local_14);
    }
    return v1;
}
