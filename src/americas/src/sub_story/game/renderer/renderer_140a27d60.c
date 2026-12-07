#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a27d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/stats/stats_140a28030.h"
#include "americas/src/sub_story/game/task/ai_1423739d0.h"
#include "americas/src/sub_story/game/task/ai_142373b30.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/peds/peds_145470560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a27d60(void)
{
    uint64_t v1, v4, v5;
    struct s_140a27d60_35 *v2;
    uint8_t v3;
    struct s_140a27e50_0 *v6;

    sub_140a28030();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(*(uint64_u *)v1, 55);
    v2 = *(ptr_u *)&g_14751f5b0;
    v3 = v2->f0x10_8;
    v4 = sub_1400c71d0(v3);
    v5 = sub_145471e90(v3);
    sub_140a27e50(v2->f0x0_64, v2->f0x14_8 & 1, (uint8_t)v4, (uint8_t)v5, 0);
    v6 = (struct s_140a27e50_0 *)v2->f0x8_64;
    if (v6 != NULL) {
        sub_140a27e50(v6, (uint8_t)((v2->f0x14_32 & 2) >> 1), (uint8_t)v4, (uint8_t)v5, v2->f0x0_64);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v1); return;
}

void sub_140a27e50(struct s_140a27e50_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v8, v9;
    uint16_t v2, v6;
    struct s_140a27e50_35 *v4, *v7;
    uint8_t local_168[312];

    if (a1->f0xc8_64 == 0) {
        return;
    }
    v1 = a5;
    *(v256_u *)&local_168[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[44] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[108] = 0;
    *(uint32_u *)&local_168[116] = 0x80000000;
    *(v256_u *)&local_168[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[180] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_168[212] = 0x80000000;
    *(v256_u *)&local_168[248] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[276] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_168[308] = 0x80000000;
    sub_1423739d0(a1, local_168, a3, a4, v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint16_u *)&g_14751f608;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v2 != 0) {
        v4 = *(ptr_u *)v3;
        v5 = (uint32_t)v2 >> 2;
        sub_144d9dcb0(v4, v2, sub_144e51990(v4, v2, local_168, 312, 312, 0));
        *(uint16_u *)((void *)v4 + (v5 << 1) + 0x6200) = 0;
    }
    if (a2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142373b30(a1, sub_144e6b090(*(uint64_u *)v3), __noarg);
    }
    sub_142373cc0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_14751f608;
    if (v6 != 0) {
        v7 = *(ptr_u *)v3;
        v8 = (uint32_t)v6 >> 2;
        v9 = (uint64_t)v7 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != 0) {
            *(uint64_u *)v9 = 0;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v7, v6, 0);
            *(uint16_u *)((void *)v7 + (v8 << 1) + 0x6200) = 0;
        }
    }
    return;
}
