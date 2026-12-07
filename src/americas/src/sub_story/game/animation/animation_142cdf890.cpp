#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cdf890.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635c940 *sub_142cdf890(void)
{
    struct class_14635c940 *v1;

    v1 = (struct class_14635c940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->vt = ((struct class_14635c940_vtbl *)((void *)&g_14635c940));
        v1->f0x48_16 = 0;
    }
    return v1;
}
