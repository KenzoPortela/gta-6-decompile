#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1432c4f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1d80.h"

struct class_1463ea100 *sub_1432c4f00(void)
{
    struct class_1463ea100 *v1;

    v1 = (struct class_1463ea100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463ea100;
        sub_1453d1d80((void *)v1 + 8);
    }
    return v1;
}
