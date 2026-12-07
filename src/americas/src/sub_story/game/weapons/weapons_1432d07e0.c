#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d07e0.h"
#include "americas/src/sub_story/game/task/ai_140ed1640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e8e50 *sub_1432d07e0(void)
{
    struct class_1463e8e50 *v1;

    v1 = (struct class_1463e8e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e8e50;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x18_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
