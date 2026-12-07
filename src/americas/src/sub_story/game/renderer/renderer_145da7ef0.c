#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da7ef0.h"
#include "americas/src/sub_story/game/network/network_141a61a60.h"
#include "americas/src/sub_story/game/script/script_143b97be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465350c0 *sub_145da7ef0(void)
{
    struct class_1465350c0 *v1;

    v1 = (struct class_1465350c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465350c0;
    }
    return v1;
}
