#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e5df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1435e5df0(uint32_t a1, uint8_t a2)
{
    if (a1 != 0) {
        sub_1435e5e00(a1, a2); return;
    }
    return;
}

void sub_1435e5e00(uint32_t a1, uint8_t a2)
{
    uint32_t v1;
    uint16_t v2, v6, v9, v12, v15;
    void *v3, *v7, *v10, *v13, *v16;
    uint64_t v4, v8, v11, v14, v17;
    struct s_1435e5e00_32 *v5;

    sub_140004b40(&g_14ab5ce68);
    v1 = (uint32_t)a2 - 1;
    if (v1 > 4) {
        sub_144d9dab0(&g_14ab5ce68); return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(uint16_u *)&g_14ab5ce90;
        if (v2 == 0) {
            sub_144d9dab0(&g_14ab5ce68); return;
        }
        v3 = *(ptr_u *)&g_14ab5ce88;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5->f0x20_32 == a1) goto L_b27;
            v4 = v4 + 1;
            if (v2 == v4) break;
        }
        break;
    case 1:
        v6 = *(uint16_u *)&g_14ab5cea0;
        if (v6 == 0) {
            sub_144d9dab0(&g_14ab5ce68); return;
        }
        v7 = *(ptr_u *)&g_14ab5ce98;
        v8 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v7 + (v8 << 3));
            if (v5->f0x20_32 == a1) goto L_b27;
            v8 = v8 + 1;
            if (v6 == v8) break;
        }
        break;
    case 2:
        v9 = *(uint16_u *)&g_14ab5ceb0;
        if (v9 == 0) {
            sub_144d9dab0(&g_14ab5ce68); return;
        }
        v10 = *(ptr_u *)&g_14ab5cea8;
        v11 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v10 + (v11 << 3));
            if (v5->f0x20_32 == a1) goto L_b27;
            v11 = v11 + 1;
            if (v9 == v11) break;
        }
        break;
    case 3:
        v12 = *(uint16_u *)&g_14ab5cec0;
        if (v12 == 0) {
            sub_144d9dab0(&g_14ab5ce68); return;
        }
        v13 = *(ptr_u *)&g_14ab5ceb8;
        v14 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v13 + (v14 << 3));
            if (v5->f0x20_32 == a1) goto L_b27;
            v14 = v14 + 1;
            if (v12 == v14) break;
        }
        break;
    case 4:
        v15 = *(uint16_u *)&g_14ab5ced0;
        if (v15 == 0) {
            sub_144d9dab0(&g_14ab5ce68); return;
        }
        v16 = *(ptr_u *)&g_14ab5cec8;
        v17 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v16 + (v17 << 3));
            if (v5->f0x20_32 == a1) goto L_b27;
            v17 = v17 + 1;
            if (v15 == v17) break;
        }
        break;
    default:
        __unreachable();
    }
    sub_144d9dab0(&g_14ab5ce68); return;
L_b27:
    if (v5->f0x1c_32 != 1) {
        sub_144d9dab0(&g_14ab5ce68); return;
    }
    v5->f0x1c_32 = 4;
    v5->f0x18_32 = *(uint32_u *)&g_14abbef40;
    sub_144d9dab0(&g_14ab5ce68); return;
}
