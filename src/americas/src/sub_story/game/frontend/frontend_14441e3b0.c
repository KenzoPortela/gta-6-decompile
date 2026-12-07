#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441e3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146608210 *sub_14441e3b0(void)
{
    struct class_146608210 *v1;

    v1 = (struct class_146608210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146608210;
    }
    return v1;
}
