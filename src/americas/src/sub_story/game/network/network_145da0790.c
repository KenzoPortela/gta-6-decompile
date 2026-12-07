#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145da0790.h"
#include "americas/src/sub_story/game/script/script_1416a7670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146540bd0 *sub_145da0790(void)
{
    struct class_146540bd0 *v1;

    v1 = (struct class_146540bd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146540bd0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_8 = 0;
    }
    return v1;
}
