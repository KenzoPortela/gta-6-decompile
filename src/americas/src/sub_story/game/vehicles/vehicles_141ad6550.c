#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6550.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/camera/camera_140f5dea0.h"

struct s_141ad6550_0 *sub_141ad6550(struct s_141ad6550_0 *a1)
{
    a1->f0x14_64 = 0;
    return a1;
}

void sub_141ad6560(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149975b08 = 0;
    *(uint32_u *)&g_149975b0c = 0;
    v1 = 0;
    do {
        *(uint32_u *)(g_149975b10 + (v1 << 2)) = v1;
        *(uint64_u *)(g_149976310 + (v1 << 3)) = 0;
        v1 = v1 + 1;
    } while (v1 != 512);
    return;
}
