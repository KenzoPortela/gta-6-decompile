#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583b920.h"
#include "americas/src/sub_story/game/script/script_1416a70b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14583b950.h"

struct class_146380000 *sub_14583b920(void)
{
    struct class_146380000 *v1;

    v1 = (struct class_146380000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_146380000 *)(v1))->ctor();
    }
    return v1;
}
