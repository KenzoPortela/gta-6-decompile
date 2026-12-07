#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d5dde0.h"
#include "americas/src/sub_story/game/peds/peds_140c8eef0.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"

void sub_145d5dde0(struct s_145d5dde0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_140c8eef0(&local_14, a1->f0x4_32, __noarg, a4);
    a1->f0x10_32 = local_14;
    sub_140c8eef0(&local_18, a1->f0x8_32, __noarg, __noarg);
    a1->f0x14_32 = local_18;
    sub_140c8eef0(&local_1c, a1->f0xc_32, __noarg, __noarg);
    a1->f0x18_32 = local_1c;
    return;
}
