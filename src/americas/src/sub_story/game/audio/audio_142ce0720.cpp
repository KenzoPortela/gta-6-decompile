#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ce0720.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635c6d0 *sub_142ce0720(void)
{
    struct class_14635c6d0 *v1;

    v1 = (struct class_14635c6d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_14635c6d0_vtbl *)((void *)&g_14635c6d0));
        v1->f0x20_16 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
