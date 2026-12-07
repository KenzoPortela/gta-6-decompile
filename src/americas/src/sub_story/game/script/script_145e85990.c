#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e85990.h"
#include "americas/src/sub_story/game/renderer/renderer_14493fa50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2640 *sub_145e85990(void)
{
    struct class_1466a2640 *v1;

    v1 = (struct class_1466a2640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a2640;
    }
    return v1;
}
