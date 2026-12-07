#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422ce110.h"
#include "americas/src/sub_story/game/scene/scene_1422ce000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a70f0 *sub_1422ce110(void)
{
    struct class_1461a70f0 *v1;

    v1 = (struct class_1461a70f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a70f0;
        v1->f0x8_64 = 0xffffffff00000000;
    }
    return v1;
}

void sub_1422ce150(uint64_t a1, struct class_1461a70f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a70f0;
        a2->f0x8_64 = 0xffffffff00000000;
    }
    return;
}
