#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95b30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/system/system_143909240.h"
#include "americas/src/sub_story/game/system/system_1439093a0.h"

void sub_143e95b30(uint32_t a1, void *a2)
{
    struct s_143e95b30_32 *v1;
    void *v2;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_149dc5d20;
    v2 = (void *)sub_143909240(v1->f0x0_64, v1->f0x8_16, a1);
    if (v2 != NULL) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a2, *(uint128_u *)(v2 + 0xbd090))) & 3) != 0) {
            local_18 = *(uint128_t *)a2;
            sub_1439093a0(v2, &local_18);
        }
    }
    return;
}
