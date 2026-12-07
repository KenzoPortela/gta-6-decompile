#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142cc9300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146364290 *sub_142cc9300(void)
{
    struct class_146364290 *v1;

    v1 = (struct class_146364290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146364290;
        v1->f0xc_32 = 0;
    }
    return v1;
}
