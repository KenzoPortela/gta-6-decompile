#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445fe570.h"
#include "americas/src/sub_story/game/peds/peds_140ca6fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b125b0.h"

struct class_146648120 *sub_1445fe570(void)
{
    struct class_146648120 *v1;

    v1 = (struct class_146648120 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146648120 *)(v1))->ctor();
    }
    return v1;
}
