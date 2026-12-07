#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411dd0d0.h"
#include "americas/src/sub_story/game/task/ai_1411dd110.h"

int32_t sub_1411dd0d0(uint64_t a1, struct s_1411dd0d0_1 *a2, void *a3)
{
    uint8_t v1;

    v1 = ((a2->f0x395_8 & 8) | (a2->f0x396_8 & 4)) == 0;
    return sub_1411dd110(a2->f0x120_64, a2, a3, 1, v1, v1);
}
