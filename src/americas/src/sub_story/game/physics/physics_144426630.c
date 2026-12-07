#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144426630.h"
#include "americas/src/sub_story/game/task/ai_1420ebe90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146604250 *sub_144426630(void)
{
    struct class_146604250 *v1;

    v1 = (struct class_146604250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146604250;
    }
    return v1;
}
