#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aad140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8f70.h"
#include "americas/src/sub_story/game/camera/camera_141fcdab0.h"

int8_t sub_141aad140(void)
{
    sub_141aad150();
    return 1;
}

void sub_141aad150(void)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v15, v17;
    struct s_141aad150_32 *v2;
    void *v4, *v13, *v16;
    uint64_t v12, v18, v19;
    uint16_t v14;
    struct s_141aad150_33 *v20;

    v1 = *(uint32_u *)&g_1469c5204;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    v7 = v1 & 0xfffe0000;
    v8 = v6 & 0x7fe0000;
    if (v8 != v7) {
        return;
    }
    if (!(*(float_u *)&g_147c1efc4 > *(float_u *)&g_1469c520c) || v8 != v7) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v9 = *(uint32_u *)&g_1469c5208;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = *(uint32_u *)(v4 + ((uint64_t)(v9 & 0x1ffff) << 2));
    v11 = ~v10 & v5;
    if (v11 != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        return;
    }
    v12 = v2->f0x0_64 + v3 * v2->f0x8_32;
    v13 = (void *)(v12 + 192);
    v14 = *(uint16_u *)v13;
    if ((uint8_t)sub_1409d3e70(0x54d99b25, ((uint64_t)v11 & 0xffffffffffffff00) | 1) == 0) {
        if (v14 == 10) goto L_b19;
    } else if (*(uint16_u *)v13 == 10 || (*(uint8_t *)(v12 + 256) & 7) != 0) goto L_b19;
    v15 = *(uint32_u *)&g_147c1cf9c;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_147c1cfa0;
        v17 = *(uint32_u *)&g_1469c5204;
        v18 = (uint64_t)v15 << 5;
        v19 = 0;
        do {
            if (*(uint32_u *)(v16 + v19) == v17) goto L_b19;
            v19 = v19 + 32;
        } while (v18 != v19);
    }
    v20 = (struct s_141aad150_33 *)sub_141fcdab0();
    v20->f0x0_32 = *(uint32_u *)&g_1469c5204;
    v20->f0x4_32 = 1;
    *(uint8_t *)&g_147c1efee = 1;
L_b19:
    *(uint32_u *)&g_147c1efc4 = 0;
    *(uint32_u *)&g_1469c520c = 0x7f7fffff;
    *(uint32_u *)&g_1469c5204 = 0x1ffff;
    *(uint32_u *)&g_1469c5208 = 0x1ffff;
    return;
}
