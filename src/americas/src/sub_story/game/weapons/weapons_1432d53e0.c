#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d53e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e6020 *sub_1432d53e0(void)
{
    struct class_1463e6020 *v1;

    v1 = (struct class_1463e6020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e6020;
        v1->f0x18_64 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
