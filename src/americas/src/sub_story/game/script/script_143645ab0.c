#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143645ab0.h"
#include "americas/src/sub_story/game/network/network_1412247f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483c30 *sub_143645ab0(void)
{
    struct class_146483c30 *v1;

    v1 = (struct class_146483c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146483c30;
    }
    return v1;
}
