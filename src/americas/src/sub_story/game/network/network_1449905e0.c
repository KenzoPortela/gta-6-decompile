#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449905e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1443c2100.h"

int32_t class_1466a57b0__vf19(uint64_t a1, struct s_1443c2100_0 *a2, struct s_1449905e0_2 *a3, struct s_1449905e0_3 *a4)
{
    a3->f0x21_8 = 1;
    a3->f0x15_8 = !((*(uint32_u *)(a4->f0x10_64 + 844) >> 28) & 1);
    return sub_1443c2100(a2, a3);
}
