#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441f0e0.h"
#include "americas/src/sub_story/game/network/network_1420e9ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146607c10 *sub_14441f0e0(void)
{
    struct class_146607c10 *v1;

    v1 = (struct class_146607c10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146607c10;
    }
    return v1;
}
