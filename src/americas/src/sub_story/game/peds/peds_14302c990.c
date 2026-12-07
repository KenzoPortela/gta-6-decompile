#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302c990.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"

struct s_14302c990_16 *sub_14302c990(struct s_14302c990_0 *a1)
{
    struct s_14302c990_16 *v1;

    v1 = (struct s_14302c990_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x160_32 = a1->f0x0_32;
    }
    return v1;
}
