#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423ce1b0.h"
#include "americas/src/sub_story/game/task/ai_140ac4280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ce4c8 *sub_1423ce1b0(void)
{
    struct class_1461ce4c8 *v1;

    v1 = (struct class_1461ce4c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461ce4c8;
        v1->f0xa8_64 = 0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        v1->f0x28_64 = 0;
        *(uint128_u *)((void *)v1 + 116) = 0;
        v1->f0x98_32 = 0;
        *(uint128_u *)((void *)v1 + 136) = 0;
    }
    return v1;
}
