#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145385e00.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/audio/audio_1423df890.h"
#include "americas/src/sub_story/game/stats/stats_1423f4580.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_145385e00(uint32_t a1)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t v6, v10;
    struct s_145385e00_32 *v7;
    uint64_t v8;
    uint32_t v9;
    uint8_t local_88[64];

    v1 = *(uint128_t *)&g_147528f80;
    v2 = *(uint128_t *)&g_14752af90;
    v3 = *(uint128_t *)&g_14752cfa0;
    *(uint64_u *)&g_148551010 = 0;
    *(uint128_t *)local_88 = v1;
    *(uint128_t *)&local_88[16] = v2;
    v4 = *(uint128_t *)&g_14752efb0;
    *(uint128_t *)&local_88[32] = v3;
    *(uint128_t *)&local_88[48] = v4;
    if (a1 == 0) {
        return;
    }
    v5 = *(uint128_t *)&g_147531180;
    v6 = *(uint32_u *)&g_1475311d0;
    v7 = (struct s_145385e00_32 *)&g_148528500;
    v8 = a1;
    do {
        v9 = v7->f0x708_64;
        v10 = (v6 & 1) == 0;
        if (((uint8_t)(v9 >> 17) & v10) == 1 && (v6 & 0x24) == 0) {
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 5, 5), v_shuffle32x4(v5, v5, 2, 2, 7, 7))) != 0) goto continue_b5;
        }
        if ((v9 >> 26) & 1) {
            if ((v10 | !((v9 >> 9) & 1)) != 0) goto continue_b5;
        } else if (!((v9 >> 9) & 1)) goto continue_b5;
        sub_1400adbc0(v7, local_88, &g_148551010, v7->f0x724_16, &g_148550b90);
    continue_b5:
        v7 = (void *)v7 + 2896;
        v8 = v8 - 1;
    } while (v8 != 0);
    return;
}
