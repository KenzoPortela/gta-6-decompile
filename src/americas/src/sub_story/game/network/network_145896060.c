#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145896060.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/stats/stats_141ba5390.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t sub_145896060(struct s_1458960b0_0 *a1)
{
    sub_145896090(a1);
    return sub_145402560((void *)a1 + 0x2a10);
}

void sub_145896090(struct s_1458960b0_0 *a1)
{
    sub_1458960b0(a1); return;
}

void sub_1458960a0(struct s_141ba5390_0 *a1, struct s_1458960a0_1 *a2)
{
    sub_141ba5390(a1, a2->f0x0_32, a2->f0x8_64); return;
}

__regs_t sub_1458960b0(struct s_1458960b0_0 *a1)
{
    uint128_t v1;
    uint64_t v2;

    ((int32_t (*)(FD_ANYARGS))sub_14177d110)(a1, 0,   &v1);
    a1->f0x2948_8 = a1->f0x2948_8 | 0x80;
    if (a1->f0x230c_32 != 0) {
        v2 = sub_142f91c90(a1, __noarg, __noarg, __noarg);
        if ((uint8_t)v2 == 0) {
            return __regs(  v2,   v1);
        }
    }
    return __tailcall(sub_14159f760(a1, 1));
}
