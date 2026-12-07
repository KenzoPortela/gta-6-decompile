#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142020f00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2b00.h"

void sub_142020f00(void *a1, void *a2, struct s_1402a2b00_0 *a3, uint32_t a4)
{
    uint128_t v1;
    uint8_t local_28[12];

    sub_1402a2b00(a3, local_28, *(uint32_u *)(a1 + ((uint64_t)a4 << 2) + 368));
    v1 = *(uint32_u *)&local_28[8];
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}
