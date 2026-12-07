#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214ffe0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29d80.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29d90.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"

void sub_14214ffe0(struct s_144ede720_0 *a1, struct s_14214ffe0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140d29da0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_140d29da0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0), 0)) {
            sub_140d29d90(v1, local_c); return;
        }
    }
    return;
}
