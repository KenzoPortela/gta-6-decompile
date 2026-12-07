#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95b90.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/system/system_143909240.h"
#include "americas/src/sub_story/game/system/system_143909390.h"

__regs_t sub_143e95b90(uint32_t a1, uint128_t a2)
{
    uint128_t xmm0;
    struct s_143e95b90_32 *v1;
    struct s_143e95b90_33 *v2;
    float v3;

    v1 = *(ptr_u *)&g_149dc5d20;
    v2 = (struct s_143e95b90_33 *)sub_143909240(v1->f0x0_64, v1->f0x8_16, a1);
    if (v2 != NULL) {
        v3 = v2->f0xbd0a4_f32;
        if (f32_lessgreater(v3, as_f32((uint32_t)a2)) || f32_unordered(v3, as_f32((uint32_t)a2))) {
            return __tailcall(sub_143909390(v2, a2));
        }
        xmm0 = (uint128_t)as_u32(v3);
    }
    return __regs(  (uint64_t)v2,   xmm0);
}
