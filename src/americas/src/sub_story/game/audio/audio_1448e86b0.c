#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448e86b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/script/script_14021e9c0.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"

void sub_1448e86b0(struct s_144e62380_0 *a1, struct s_1448e86b0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14021e9c0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_14021e9c0_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_14021e9c0(v1, local_9);
        }
    }
    return;
}
