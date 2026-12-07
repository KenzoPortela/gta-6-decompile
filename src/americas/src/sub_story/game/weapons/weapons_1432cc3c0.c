#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc3c0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e9190 *sub_1432cc3c0(void)
{
    struct class_1463e9190 *v1;

    v1 = (struct class_1463e9190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_8 = 1;
        v1->vt = (void *)&g_1463e9190;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
