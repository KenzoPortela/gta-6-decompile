#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da16a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"

int32_t sub_142da16a0(struct s_144e737f0_0 *a1, struct s_144e737f0_1 *a2, uint32_t a3)
{
    struct s_142da16a0_32 *v1;

    v1 = (struct s_142da16a0_32 *)sub_144e737f0(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xa9_8);
}
