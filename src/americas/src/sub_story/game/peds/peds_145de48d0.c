#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145de48d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"

int8_t sub_145de48d0(uint64_t a1)
{
    uint64_t v1;
    struct s_145de48d0_32 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_145de48d0_32 *)sub_144e34260(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            return (v2->f0x50_8 & 4) >> 2;
        }
    }
    return 0;
}
