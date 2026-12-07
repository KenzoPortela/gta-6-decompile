#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e85930.h"
#include "americas/src/sub_story/game/renderer/renderer_14493fa30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2680 *sub_145e85930(void)
{
    struct class_1466a2680 *v1;

    v1 = (struct class_1466a2680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a2680;
    }
    return v1;
}
