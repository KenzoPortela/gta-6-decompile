#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444edda0.h"
#include "americas/src/sub_story/game/peds/peds_14025cfb0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140d8a760.h"
#include "americas/src/sub_story/game/stats/stats_140d8a770.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e02c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/renderer/renderer_145542460.h"

void sub_1444edda0(uint128_t a1, uint128_t a2, uint128_t a3, uint16_t a4)
{
    struct s_1428251f0_0 *v1;
    struct s_1422e0350_0 *v2;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[18];
    uint8_t local_a8[76];

    sub_144ec8b40();
    v1 = (struct s_1428251f0_0 *)sub_145542460();
    if (v1 == NULL) {
        v2 = (struct s_1422e0350_0 *)sub_140d8a760();
        local_e8 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
        sub_1422e06e0(v2, &local_e8, a3, 0);
    } else {
        *(ptr_u *)local_c8 = (void *)&g_146625d80;
        *(uint16_u *)&local_c8[16] = 0;
        sub_145071840(local_a8);
        *(uint64_u *)&local_a8[64] = 0;
        *(uint32_u *)&local_a8[72] = 0;
        sub_14025cfb0(local_c8);
        local_d8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a3, 0, 1, 4, 3), a1, 0, 1, 2, 4);
        sub_145338810(local_a8, &local_d8);
        *(uint16_u *)&local_c8[16] = a4;
        sub_1428251f0(v1, local_c8, 1);
    }
    return;
}
