#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f71b60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417874e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd0b70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_142f71b60(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v7;
    struct s_142f71b60_32 *v3;
    uint8_t v5;

    sub_140004b40(&g_147eff128);
    v1 = *(uint32_u *)&g_147efeeb8;
    if (v1 >= 30) {
        __trap("bp");
    }
    v2 = (uint64_t)v1 << 4;
    if (v1 != 0) {
        v3 = (struct s_142f71b60_32 *)g_147efeebc;
        v4 = v2;
        do {
            if (v3->f0x0_32 != a1) goto continue_142f71bae;
            v5 = v3->f0xc_8;
            v3->f0xc_8 = v5 + 1;
            if (v5 != 255) {
                return sub_144d9dab0(&g_147eff128);
            }
            v6 = v1 - 1;
            v7 = (v6 << 4) + (uint64_t)g_147efeebc;
            if (v7 != (uint64_t)v3) {
                *(uint128_u *)v3 = *(uint128_u *)v7;
                v6 = *(uint32_u *)&g_147efeeb8 - 1;
            }
            *(uint32_u *)&g_147efeeb8 = v6;
            return sub_144d9dab0(&g_147eff128);
        continue_142f71bae:
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    *(uint32_u *)&g_147efeeb8 = v1 + 1;
    *(uint32_u *)(g_147efeebc + v2) = a1;
    *(uint32_u *)(g_147efeec0 + v2) = a2;
    *(uint32_u *)(g_147efeec4 + v2) = a3;
    *(uint8_t *)(g_147efeec8 + v2) = 1;
    return sub_144d9dab0(&g_147eff128);
}

void sub_142f71c20(uint32_t a1)
{
    uint8_t local_18[13];

    if ((uint8_t)sub_1417874e0() == 0) {
        *(uint32_u *)local_18 = a1;
        *(uint64_u *)&local_18[4] = 0;
        *(uint8_t *)&local_18[12] = 255;
        sub_141dd0b70(local_18);
    }
    return;
}

uint64_t sub_142f71c50(void)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v7;
    struct s_142f71c50_32 *v3;
    uint8_t v5;

    sub_140004b40(&g_147eff128);
    v1 = *(uint32_u *)&g_147efeeb8;
    if (v1 >= 30) {
        __trap("bp");
    }
    v2 = (uint64_t)v1 << 4;
    if (v1 != 0) {
        v3 = (struct s_142f71c50_32 *)g_147efeebc;
        v4 = v2;
        do {
            if (v3->f0x0_32 != 0x4af9b458) goto continue_142f71c98;
            v5 = v3->f0xc_8;
            v3->f0xc_8 = v5 - 1;
            if (v5 != 1) {
                return sub_144d9dab0(&g_147eff128);
            }
            v6 = v1 - 1;
            v7 = (v6 << 4) + (uint64_t)g_147efeebc;
            if (v7 != (uint64_t)v3) {
                *(uint128_u *)v3 = *(uint128_u *)v7;
                v6 = *(uint32_u *)&g_147efeeb8 - 1;
            }
            *(uint32_u *)&g_147efeeb8 = v6;
            return sub_144d9dab0(&g_147eff128);
        continue_142f71c98:
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    *(uint32_u *)&g_147efeeb8 = v1 + 1;
    *(uint64_u *)(g_147efeebc + v2) = 0x4af9b458;
    *(uint32_u *)(g_147efeec4 + v2) = 0;
    *(uint8_t *)(g_147efeec8 + v2) = 255;
    return sub_144d9dab0(&g_147eff128);
}
