#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14367ad80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488b30 *sub_14367ad80(void)
{
    struct class_146488b30 *v1;

    v1 = (struct class_146488b30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146488b30;
    }
    return v1;
}

void sub_14367adb0(uint64_t a1, struct class_146488b30 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146488b30;
    }
    return;
}
