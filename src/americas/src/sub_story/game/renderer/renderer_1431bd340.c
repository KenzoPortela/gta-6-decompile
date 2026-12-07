#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431bd340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d8d30 *sub_1431bd340(void)
{
    struct class_1463d8d30 *v1;

    v1 = (struct class_1463d8d30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d8d30;
    }
    return v1;
}
