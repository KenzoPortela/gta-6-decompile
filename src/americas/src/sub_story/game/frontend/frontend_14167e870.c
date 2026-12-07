#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e900.h"

int32_t sub_14167e870(struct s_14167e870_0 *a1, uint128_t a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint128_t local_48;

    v1 = a5;
    local_48 = *(uint128_t *)a3;
    ((void (*)(FD_ANYARGS))sub_14167e900)(*(uint32_u *)(a1->f0x20_64 + 612),   &v2);
    return sub_140aaa870(a1, a2, v2, &local_48, a4, v1, 0xbf800000, local_50, local_58);
}
