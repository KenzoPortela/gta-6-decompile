#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d88b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/peds/peds_14526aa00.h"

void sub_1403d88b0(uint32_t a1)
{
    uint64_t v1;
    struct s_1403d88b0_32 *v2;

    sub_140433420(*(uint64_u *)&g_14909ec28);
    v1 = *(uint64_u *)&g_14909ec08 + (uint64_t)a1 * 24;
    v2 = *(ptr_u *)(v1 + 16);
    if (v2 != NULL) {
        v2->f0x1d4_32 = 0xffffffff;
    }
    *(uint128_u *)(v1 + 8) = 0;
    *(uint32_u *)v1 = 0xffffffff;
    sub_14526aa00(*(uint64_u *)&g_14909ec28); return;
}
