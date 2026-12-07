#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1425150f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461fc680 *sub_1425150f0(void)
{
    struct class_1461fc680 *v1;

    v1 = (struct class_1461fc680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461fc680;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_142515120(uint64_t a1, struct class_1461fc680 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461fc680;
        a2->f0x18_32 = 0;
    }
    return;
}
