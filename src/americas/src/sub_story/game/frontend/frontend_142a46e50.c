#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46e50.h"
#include "americas/src/sub_story/game/stats/stats_1416fe280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a46e50_16 *sub_142a46e50(void)
{
    struct s_142a46e50_16 *v1;

    v1 = (struct s_142a46e50_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
