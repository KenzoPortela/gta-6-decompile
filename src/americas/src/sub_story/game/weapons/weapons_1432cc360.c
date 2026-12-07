#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc360.h"
#include "americas/src/sub_story/game/weapons/weapons_142010290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e91c0 *sub_1432cc360(void)
{
    struct class_1463e91c0 *v1;

    v1 = (struct class_1463e91c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_8 = 1;
        v1->vt = (void *)&g_1463e91c0;
    }
    return v1;
}
