#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142c1ed90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a467b0.h"

struct class_14634a508 *sub_142c1ed90(void)
{
    struct class_14634a508 *v1;

    v1 = (struct class_14634a508 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14634a508 *)(v1))->ctor();
    }
    return v1;
}
