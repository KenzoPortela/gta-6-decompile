#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2b000.h"
#include "americas/src/sub_story/game/frontend/frontend_141cd5580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b0000 *sub_145a2b000(void)
{
    struct class_1463b0000 *v1;

    v1 = (struct class_1463b0000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        ((struct class_1463b0000 *)(v1))->ctor();
    }
    return v1;
}
