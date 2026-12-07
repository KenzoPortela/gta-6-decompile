#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14404e9a0.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/network/network_145f02550.h"

void sub_14404e9a0(void)
{
    struct s_14501e9e0_0 *v1;
    uint32_t v2, v4, v6;
    uint64_t v3, v5, v9, v10, v11, v12;
    struct s_14404e9a0_32 *v7, *v8;
    uint16_t v13;

    v1 = *(ptr_u *)&g_1499a3288;
    v2 = *(uint32_u *)&g_1499a3284;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_14501e9e0(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_1499a3288;
    }
    *(uint32_u *)&g_1499a3284 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1499a3280 = 0;
    *(uint64_u *)&g_1499a3288 = 0;
    v4 = *(uint32_u *)&g_1499a3270;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = *(ptr_u *)(*(uint64_u *)&g_1499a3268 + (v5 << 3));
            if (v7 == NULL) goto continue_b20;
            do {
                v8 = (struct s_14404e9a0_32 *)v7->f0xb0_64;
                if (v7->f0x3a_16 != 0) {
                    v9 = v7->f0x30_64;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                if (v7->f0x2a_16 != 0) {
                    v10 = v7->f0x20_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                }
                if (v7->f0x1a_16 == 0) goto continue_b18;
                v11 = v7->f0x10_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            continue_b18:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 192);
                v7 = v8;
            } while (v7 != NULL);
            v6 = *(uint32_u *)&g_1499a3270;
        continue_b20:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    v12 = *(uint64_u *)&g_1499a3268;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_1499a3268 = 0;
    *(uint32_u *)&g_1499a3278 = 0;
    *(uint32_u *)&g_1499a3270 = 0;
    v13 = *(uint16_u *)&g_1499a3262;
    if (v13 != 0) {
        sub_145f02550(*(uint64_u *)&g_1499a3258, v13); return;
    }
    return;
}
