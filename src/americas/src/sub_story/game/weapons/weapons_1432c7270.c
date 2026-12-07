#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e9b80 *sub_1432c7270(void)
{
    struct class_1463e9b80 *v1;

    v1 = (struct class_1463e9b80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->vt = (void *)&g_1463e9b80;
        v1->f0x20_32 = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
    }
    return v1;
}
