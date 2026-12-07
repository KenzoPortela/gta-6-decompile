#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437339f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464eca30 *sub_1437339f0(void)
{
    struct class_1464eca30 *v1;

    v1 = (struct class_1464eca30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464eca30;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
