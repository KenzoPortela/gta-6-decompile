#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141420840.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

void sub_141420840(struct s_144dc9cb0_0 *a1, struct s_141420840_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141420840_32 *v1;
    uint32_t local_c;

    v1 = (struct s_141420840_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0) {
            v1->f0x1c0_32 = local_c;
            return;
        }
    }
    return;
}
