#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d370.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464fe210 *sub_14370d370(void)
{
    struct class_1464fe210 *v1;

    v1 = (struct class_1464fe210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464fe210;
        v1->f0x18_64 = 0;
    }
    return v1;
}
