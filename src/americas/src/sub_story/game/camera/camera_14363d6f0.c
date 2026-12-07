#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14363d6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484250 *sub_14363d6f0(void)
{
    struct class_146484250 *v1;

    v1 = (struct class_146484250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146484250;
    }
    return v1;
}

void sub_14363d720(uint64_t a1, struct class_146484250 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146484250;
    }
    return;
}
