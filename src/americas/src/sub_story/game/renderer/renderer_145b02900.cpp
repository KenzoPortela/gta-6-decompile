#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02900.h"
#include "americas/src/sub_story/game/peds/peds_141d475d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b2680 *sub_145b02900(void)
{
    struct class_1465b2680 *v1;

    v1 = (struct class_1465b2680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465b2680 *)(v1))->ctor();
    }
    return v1;
}
