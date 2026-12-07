#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14360fa20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464793c0 *sub_14360fa20(void)
{
    struct class_1464793c0 *v1;

    v1 = (struct class_1464793c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1464793c0;
    }
    return v1;
}
