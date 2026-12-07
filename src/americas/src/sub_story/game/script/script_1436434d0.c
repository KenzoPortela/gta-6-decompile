#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1436434d0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483d60 *sub_1436434d0(void)
{
    struct class_146483d60 *v1;

    v1 = (struct class_146483d60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146483d60;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
