#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3b60.h"
#include "americas/src/sub_story/game/network/network_141917f50.h"
#include "americas/src/sub_story/game/network/network_141918180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668cc10 *sub_1448d3b60(void)
{
    struct class_14668cc10 *v1;

    v1 = (struct class_14668cc10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_14668cc10 *)(v1))->ctor();
    }
    return v1;
}
