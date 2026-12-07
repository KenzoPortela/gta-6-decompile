#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143a25d50(void *a1)
{
    uint32_t v1;
    struct s_143a25d50_35 *v2;
    uint64_t v3;
    struct s_143a25d50_36 *v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)a1;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = *(uint32_u *)&g_14a943a0c;
    if (v2->f0xc_8 != 1) {
        return;
    }
    v4 = *(ptr_u *)(g_14a943a38 + (v3 << 3));
    v4->f0x38_8 = 1;
    *(uint8_t *)(v4->f0x48_64 + v1) = 1;
    v2->f0x121a4_8 = 1;
    sub_142482ae0(v2, v4, v1); return;
}
