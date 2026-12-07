#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144614000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146649630 *sub_144614000(void)
{
    struct class_146649630 *v1;

    v1 = (struct class_146649630 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146649630;
    }
    return v1;
}
