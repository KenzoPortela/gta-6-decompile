#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144618020.h"
#include "americas/src/sub_story/game/weapons/weapons_144216b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648c30 *sub_144618020(void)
{
    struct class_146648c30 *v1;

    v1 = (struct class_146648c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146648c30;
        v1->f0x8_64 = 0;
    }
    return v1;
}
