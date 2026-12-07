#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442b3a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e9c0.h"

struct class_1465cfff0 *sub_1442b3a90(void)
{
    struct class_1465cfff0 *v1;

    v1 = (struct class_1465cfff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1465cfff0 *)(v1))->ctor();
    }
    return v1;
}
