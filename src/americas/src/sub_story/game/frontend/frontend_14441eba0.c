#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441eba0.h"
#include "americas/src/sub_story/game/network/network_1420e9a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146607d30 *sub_14441eba0(void)
{
    struct class_146607d30 *v1;

    v1 = (struct class_146607d30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146607d30;
    }
    return v1;
}
