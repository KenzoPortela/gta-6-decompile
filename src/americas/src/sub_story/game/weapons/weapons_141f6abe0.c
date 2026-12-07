#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6abe0.h"
#include "americas/src/sub_story/game/script/script_14100cf90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b1b80 *sub_141f6abe0(void)
{
    struct class_1461b1b80 *v1;

    v1 = (struct class_1461b1b80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1461b1b80;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
