#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e69a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"

int32_t sub_145e69a00(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2;
    struct s_145e69a00_33 *v4;
    struct s_145e69a00_34 *v5;

    v1 = sub_144eb1320(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a2 >> 16)) {
        return 0;
    }
    v4 = *(ptr_u *)v3;
    if (v4 != NULL && (v4->f0x154_8 & 1) != 0) {
        v5 = (struct s_145e69a00_34 *)v4->f0x48_64;
        if (v5 != NULL && v5->f0x30_8 == 2) {
            if ((uint8_t)sub_140512e20(*(uint32_u *)(v5->f0x20_64 + 92)) != 0) {
                return v2;
            }
        }
    }
    return 0;
}
