#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cef180.h"
#include "americas/src/sub_story/game/task/ai_142cef140.h"

uint128_t sub_142cef180(uint128_t a1, struct s_142cef180_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0xffffffff;
        a2->f0x20_16 = 0;
        *(uint128_u *)((void *)a2 + 12) = 0;
        *(uint64_u *)((void *)a2 + 36) = 0xffffffff;
        *(uint64_u *)((void *)a2 + 44) = 0;
        a1 = 0;
    }
    return a1;
}
