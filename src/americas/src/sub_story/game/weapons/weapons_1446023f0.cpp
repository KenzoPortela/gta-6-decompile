#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1446023f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1409f0fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47510.h"

struct class_1466467e0 *sub_1446023f0(void)
{
    struct class_1466467e0 *v1;

    v1 = (struct class_1466467e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1466467e0 *)(v1))->ctor();
    }
    return v1;
}
