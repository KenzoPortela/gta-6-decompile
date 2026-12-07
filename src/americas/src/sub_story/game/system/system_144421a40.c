#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144421a40.h"
#include "americas/src/sub_story/game/system/system_1420eb2e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146606350 *sub_144421a40(void)
{
    struct class_146606350 *v1;

    v1 = (struct class_146606350 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146606350;
    }
    return v1;
}
