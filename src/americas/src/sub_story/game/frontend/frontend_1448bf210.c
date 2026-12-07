#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146694318 *sub_1448bf210(void)
{
    struct class_146694318 *v1;

    v1 = (struct class_146694318 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146694318;
        v1->f0x8_64 = (uint64_t)&g_14671dfe8;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
