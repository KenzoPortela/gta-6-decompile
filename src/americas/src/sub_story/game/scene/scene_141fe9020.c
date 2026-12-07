#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aa940 *sub_141fe9020(void)
{
    struct class_1463aa940 *v1;

    v1 = (struct class_1463aa940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463aa940;
    }
    return v1;
}
