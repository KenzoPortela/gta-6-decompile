#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14003a600.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

struct s_14003a600_1 *sub_14003a600(struct s_14003a600_0 *a1, struct s_14003a600_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144f62e80(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 8));
    v2 = *(uint32_u *)(v1 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 76);
    a2->f0x0_64 = a1->f0x8_64;
    a2->f0x8_32 = v2;
    return a2;
}
