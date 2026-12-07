#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143613920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479010 *sub_143613920(void)
{
    struct class_146479010 *v1;

    v1 = (struct class_146479010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146479010;
    }
    return v1;
}

void sub_143613950(uint64_t a1, struct class_146479010 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146479010;
    }
    return;
}
