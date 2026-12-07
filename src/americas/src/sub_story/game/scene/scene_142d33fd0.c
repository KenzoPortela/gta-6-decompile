#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142d33fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463749f0 *sub_142d33fd0(void)
{
    struct class_1463749f0 *v1;

    v1 = (struct class_1463749f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_1463749f0;
    }
    return v1;
}
