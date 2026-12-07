#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140323710.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_140323750.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

void sub_140323710(struct s_144dc9cb0_0 *a1, struct s_140323710_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140323750_0 *v1;
    uint32_t local_c;

    v1 = (struct s_140323750_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0) {
            sub_140323750(v1, local_c);
        }
    }
    return;
}
