#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442f3630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ec70.h"

struct class_1465d5730 *sub_1442f3630(void)
{
    struct class_1465d5730 *v1;

    v1 = (struct class_1465d5730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d5730;
        sub_145a9ec70((void *)v1 + 8);
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x20_8 = 1;
    }
    return v1;
}
