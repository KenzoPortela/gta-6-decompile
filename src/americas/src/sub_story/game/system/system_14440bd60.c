#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14440bd60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146610250 *sub_14440bd60(void)
{
    struct class_146610250 *v1;

    v1 = (struct class_146610250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146610250;
    }
    return v1;
}
