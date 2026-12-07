#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144397b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cf80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465efc20 *sub_144397b60(void)
{
    struct class_1465efc20 *v1;

    v1 = (struct class_1465efc20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465efc20;
    }
    return v1;
}
