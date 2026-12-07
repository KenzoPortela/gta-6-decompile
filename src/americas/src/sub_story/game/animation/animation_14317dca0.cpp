#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14317dca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25d30.h"

struct class_1463cf080 *sub_14317dca0(void)
{
    struct class_1463cf080 *v1;

    v1 = (struct class_1463cf080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463cf080 *)(v1))->ctor();
    }
    return v1;
}
