#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cac860.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459473a0.h"

struct class_14671a460 *sub_144cac860(void)
{
    struct class_14671a460 *v1;

    v1 = (struct class_14671a460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671a460 *)(v1))->ctor();
    }
    return v1;
}
