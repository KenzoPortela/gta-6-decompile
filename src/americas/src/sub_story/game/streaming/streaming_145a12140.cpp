#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12140.h"
#include "americas/src/sub_story/game/stats/stats_141cc64d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143605f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a0a0 *sub_145a12140(void)
{
    struct class_14647a0a0 *v1;

    v1 = (struct class_14647a0a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_146485380 *)((struct class_146485380 *)v1))->ctor();
        v1->vt = ((struct class_14647a0a0_vtbl *)((void *)&g_14647a0a0));
    }
    return v1;
}
