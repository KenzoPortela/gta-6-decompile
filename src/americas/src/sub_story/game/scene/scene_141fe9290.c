#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe9290.h"
#include "americas/src/sub_story/game/scene/scene_1418f2ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aa770 *sub_141fe9290(void)
{
    struct class_1463aa770 *v1;

    v1 = (struct class_1463aa770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463aa770;
        v1->f0x8_32 = 0;
    }
    return v1;
}
