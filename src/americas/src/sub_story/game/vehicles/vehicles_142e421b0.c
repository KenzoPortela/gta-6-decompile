#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e421b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0250.h"
#include "americas/src/sub_story/game/scene/scene_142e06fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0cfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1c400.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"

void sub_142e421b0(uint32_t a1)
{
    if (a1 == 8) {
        sub_142e421c0(); return;
    }
    return;
}

int32_t sub_142e421c0(void)
{
    uint32_t v1, v6, v10;
    struct s_1412274b0_0 *v2;
    uint64_t v3, v4, v5, v8, v11;
    struct class_146384d80 *v7;
    struct class_146384d40 *v9;

    v1 = *(uint32_u *)&g_14a01e7ec;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a01e7f0;
        v3 = ((uint64_t)v1 << 9) + ((uint64_t)v1 << 10);
        do {
            sub_1412274b0(v2);
            v2 = (void *)v2 + 1536;
            v3 = v3 - 1536;
        } while (v3 != 0);
    }
    *(uint32_u *)&g_14a01e7ec = 0;
    if (*(uint32_u *)&g_14a01e7fc != 0) {
        v4 = 0;
        v5 = 0;
        do {
            sub_142e233c0(*(uint64_u *)&g_14a01e800 + v4);
            v6 = *(uint32_u *)&g_14a01e7fc;
            v5 = v5 + 1;
            v4 = v4 + 56;
        } while (v5 < v6);
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_14a01e800;
            v8 = (uint64_t)v6 * 56;
            do {
                v7->vt->vf0_deleting_dtor(v7, 0);
                v7 = (void *)v7 + 56;
                v8 = v8 - 56;
            } while (v8 != 0);
        }
    }
    *(uint32_u *)&g_14a01e7fc = 0;
    *(uint32_u *)&g_14a01f2f4 = 0;
    v9 = *(ptr_u *)&g_14a01e7e0;
    v10 = *(uint32_u *)&g_14a01e7dc;
    if (v10 != 0) {
        v11 = (uint64_t)v10 * 3648;
        do {
            v9->vt->vf0_deleting_dtor(v9, 0);
            v9 = (void *)v9 + 3648;
            v11 = v11 - 3648;
        } while (v11 != 0);
        v9 = *(ptr_u *)&g_14a01e7e0;
    }
    *(uint32_u *)&g_14a01e7dc = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    *(uint64_u *)&g_14a01e7e0 = 0;
    *(uint32_u *)&g_14a01e7d8 = 0;
    if (*(uint32_u *)&g_14a01f158 != 13) {
        sub_142e1c400(&g_14a01e820);
    }
    sub_14576b6b0(&g_14ab6a710, &g_147c73d48);
    sub_14576b6b0(&g_14ab6a750, &g_147c73d98);
    sub_14576b6b0(&g_14ab5e720, &g_147c73cd0);
    sub_14576b6b0(&g_14ab5e760, &g_147c73cf8);
    sub_14576b6b0(&g_14ab5dcb8, &g_147c73d20);
    sub_14576b6b0(&g_14ab5dcf8, &g_147c73d70);
    sub_14576b6b0(&g_14ab5e848, &g_147c73dc0);
    sub_14576b6b0(&g_14ab5e888, &g_147c73de8);
    *(uint8_t *)&g_149e2566c = 0;
    *(uint8_t *)&g_149e2566e = 0;
    *(uint8_t *)&g_149e2566d = 0;
    *(uint8_t *)&g_149e2566f = 0;
    return 0;
}
