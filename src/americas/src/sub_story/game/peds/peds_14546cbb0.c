#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546cbb0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"

int8_t sub_14546cbb0(uint32_t a1)
{
    struct s_14546cbb0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14546cbb0_32 *)sub_14546cbe0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x14_32 != 0xde5f8b5b) & v1->f0x2c_8;
    }
    return v2;
}

void *sub_14546cbe0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144dd30d0(a1);
    return (void *)(v1 != 0 ? v1 + 124 : v1);
}
