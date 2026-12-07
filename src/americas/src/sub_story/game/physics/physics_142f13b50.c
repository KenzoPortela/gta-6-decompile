#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142f13b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aab70 *sub_142f13b50(void)
{
    struct class_1463aab70 *v1;

    v1 = (struct class_1463aab70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463aab70;
    }
    return v1;
}

void sub_142f13b80(uint64_t a1, struct class_1463aab70 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463aab70;
    }
    return;
}
