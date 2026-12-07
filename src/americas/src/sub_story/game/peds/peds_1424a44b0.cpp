#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a44b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141618230.h"
#include "americas/src/sub_story/game/frontend/frontend_1416182a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f5d10 *sub_1424a44b0(void)
{
    struct class_1461f5d10 *v1;

    v1 = (struct class_1461f5d10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(680, 8);
    if (v1 != NULL) {
        ((struct class_1461f5d10 *)(v1))->ctor();
    }
    return v1;
}
