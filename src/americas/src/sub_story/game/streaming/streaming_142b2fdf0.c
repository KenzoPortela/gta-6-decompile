#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b2fdf0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"

void sub_142b2fdf0(uint8_t a1, struct s_14192d780_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    uint32_t v5, v6;

    if (*(uint32_u *)&g_14a922dcc == *(uint32_u *)&g_14a922dc8) {
        __trap("bp");
    }
    v1 = *(ptr_u *)&g_14a922dd8;
    v2 = *(uint32_u *)&g_14a922dd4;
    if (v1 != NULL) {
        v3 = v1 + v2 * 80;
        v4 = v3 + 32;
        *(uint64_u *)(v3 + 16) = 0;
        *(uint128_u *)v3 = 0;
        *(uint16_u *)(v3 + 24) = 0x8000;
        *(uint8_t *)(v3 + 73) = 0;
        *(uint64_u *)v4 = 0;
        *(uint8_t *)(v3 + 40) = 0;
        *(uint128_u *)(v3 + 48) = 0;
        sub_140d957a0(v4);
        sub_14192d780(v4, a2);
        *(uint8_t *)(v3 + 72) = a1;
        *(uint64_u *)(v3 + 64) = a3;
        v2 = *(uint32_u *)&g_14a922dd4;
    }
    v5 = *(uint32_u *)&g_14a922dc8;
    v6 = (uint32_t)v2 + 1;
    *(uint32_u *)&g_14a922dd4 = v6 - (v6 >= v5 ? v5 : 0);
    *(uint32_u *)&g_14a922dcc = *(uint32_u *)&g_14a922dcc + 1;
    return;
}
