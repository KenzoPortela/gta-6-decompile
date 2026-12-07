#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142d237b0.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463760d0 *sub_142d237b0(void)
{
    struct class_1463760d0 *v1;

    v1 = (struct class_1463760d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        sub_1418b7700((void *)v1 + 16);
        v1->f0xa0_32 = 0;
        v1->vt = (void *)&g_1463760d0;
    }
    return v1;
}

void sub_142d23800(uint64_t a1, struct class_1463760d0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        sub_1418b7700((void *)a2 + 16);
        a2->f0xa0_32 = 0;
        a2->vt = (void *)&g_1463760d0;
    }
    return;
}
