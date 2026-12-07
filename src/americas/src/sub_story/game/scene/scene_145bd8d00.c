#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd8d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e900.h"

int32_t sub_145bd8d00(struct s_145bd8d00_0 *a1, uint64_t a2)
{
    uint128_t v1;
    uint8_t local_40[8];
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = 0;
    ((void (*)(FD_ANYARGS))sub_14167e900)(*(uint32_u *)(a1->f0x20_64 + 612),   &v1);
    return sub_140aaa870(a1, *(uint32_u *)&g_14a94ba7c, v1, &local_38, local_28, 0, 0xbf800000, local_40, a2);
}
