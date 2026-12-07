#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14491f360.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"

void sub_14491f360(struct s_144e62380_0 *a1, struct s_14491f360_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14491f360_32 *v1;
    uint8_t local_9;

    v1 = (struct s_14491f360_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            v1->f0xec_8 = (v1->f0xec_8 & 0xfd) | (local_9 << 1);
        }
    }
    return;
}
