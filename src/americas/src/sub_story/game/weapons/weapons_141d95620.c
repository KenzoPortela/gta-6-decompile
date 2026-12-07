#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95620.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/renderer/renderer_141bc5950.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145793e30.h"
#include "americas/src/sub_story/game/weapons/weapons_1458ac440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15c40.h"

void sub_141d95620(struct s_141d95620_0 *a1)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v5, v8;
    struct s_141bc5950_0 *v7;

    sub_145d15c40((uint8_t)a1->f0x20_32);
    v1 = a1->f0x58_64;
    *(uint32_u *)&g_14a91d3b0 = a1->f0x60_32;
    *(uint64_u *)&g_14a91d3a8 = v1;
    sub_145793e30(&g_14a91cfb0);
    if (*(uint32_u *)&g_14a91d3ac == 0) {
        v2 = sub_142e79a10(*(uint32_u *)&g_14a91d3a8);
        if ((uint32_t)v2 >= 2) goto L_b2;
    }
    sub_145793e30(&g_14a91d040);
    if (*(uint32_u *)&g_14a91d3ac <= 1) {
        v2 = sub_142e79a10(*(uint32_u *)&g_14a91d3a8);
    L_b2:
        if ((uint32_t)v2 >= 3) goto L_b3;
    }
    sub_145793e30(&g_14a91d0d0);
    if (*(uint32_u *)&g_14a91d3ac <= 2) {
        v2 = sub_142e79a10(*(uint32_u *)&g_14a91d3a8);
    L_b3:
        if ((uint32_t)v2 >= 4) goto L_b4;
    }
    sub_145793e30(&g_14a91d160);
    if (*(uint32_u *)&g_14a91d3ac <= 3) {
        v2 = sub_142e79a10(*(uint32_u *)&g_14a91d3a8);
    L_b4:
        if ((uint32_t)v2 >= 5) goto L_b5;
    }
    sub_145793e30(&g_14a91d1f0);
    if (*(uint32_u *)&g_14a91d3ac <= 4) {
        v2 = sub_142e79a10(*(uint32_u *)&g_14a91d3a8);
    L_b5:
        if ((uint32_t)v2 >= 6) goto L_141d95697;
    }
    sub_145793e30(&g_14a91d280);
L_141d95697:
    v3 = 0;
    do {
        sub_1458ac440((uint64_t)v3 * 240 + 0x14a91d450);
        v4 = v3 + 1;
        v3 = v4;
    } while (v3 <= *(uint32_u *)&g_14a91d3ac);
    v5 = *(uint32_u *)&g_14a91d3a8;
    if (v5 <= 2) {
        v6 = (uint64_t)v5 + 1;
        v7 = (void *)&g_14a91d3b8 + (uint64_t)v5 * 48;
        v8 = v6;
        for (;;) {
            sub_141bc5950(v7, 54);
            v6 = v6 + 1;
            if (v8 != 3) {
                v7 = (void *)v7 + 48;
                v8 = v6;
            } else {
                break;
            }
        }
    }
    return;
}
