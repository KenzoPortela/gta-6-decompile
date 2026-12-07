#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c14b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/scene/scene_140344780.h"
#include "americas/src/sub_story/game/script/script_14088c220.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/stats/stats_145292eb0.h"

int8_t sub_140c14b20(void)
{
    sub_140c14b30();
    return 1;
}

void sub_140c14b30(void)
{
    uint8_t v1, v2;
    uint32_t v3, v9, v10, v11, v12;
    uint64_t v4, v5, v6, v14;
    uint128_t v7, v8;
    void *v13;
    struct s_140c14b30_32 *v15;
    uint128_t local_28;

    sub_144fab4b0(1);
    ((void (*)(FD_ANYARGS))sub_14088c220)(1);
    if ((*(uint8_t *)&g_14ab44325 & 0x10) != 0) {
        v1 = 10;
    } else {
        v2 = *(uint8_t *)&g_149f360fc;
        if (v2 == 0) goto L_140c14bfe;
        v1 = v2;
    }
    *(uint8_t *)&g_149f360fc = v1 - 1;
    if (*(uint32_u *)&g_149f160f4 >= 820) {
        v3 = *(uint32_u *)&g_149f160f4;
        if (v3 == 0) {
            v4 = (uint64_t)&g_149f160f8;
        } else {
            v5 = (uint64_t)&g_149f160f8;
            v4 = ((uint64_t)v3 << 4) + (uint64_t)&g_149f160f8;
            for (;;) {
                if (!(*(float_u *)(v5 + 8) >= 7.0f)) {
                    v6 = v4;
                    for (;;) {
                        v4 = v6 - 16;
                        if (v4 == v5) {
                            v4 = v5;
                            goto break_b16;
                        }
                        if (*(float_u *)(v6 - 8) >= 7.0f) {
                            v7 = *(uint128_u *)v5;
                            v8 = *(uint128_u *)v4;
                            local_28 = v7;
                            *(uint128_u *)v5 = v8;
                            v5 = v5 + 16;
                            *(uint128_u *)v4 = v7;
                            if (v5 != v4) break;
                            v4 = v5;
                            goto break_b16;
                        }
                        v6 = v4;
                    }
                } else {
                    v5 = v5 + 16;
                    if (v5 == v4) break;
                }
            }
        }
    break_b16:
        v9 = (uint32_t)((v4 + 0xfffffffeb60e9f08) >> 4);
        v10 = v9 > 819 ? v9 : 819;
        *(uint32_u *)&g_149f360f8 = v10;
        v11 = v10;
        goto L_b17;
    }
L_140c14bfe:
    v12 = *(uint32_u *)&g_149f160f4;
    *(uint32_u *)&g_149f360f8 = v12;
    if (v12 == 0) {
        sub_144da28d0(1); return;
    }
    v11 = v12;
L_b17:
    v13 = (void *)&g_149f160f8;
    v14 = 0;
    for (;;) {
        v15 = *(ptr_u *)v13;
        if (v15->f0x28_64 == 0) {
            sub_145292eb0(v15);
            v11 = *(uint32_u *)&g_149f360f8;
        }
        v14 = v14 + 1;
        if (v14 >= v11) {
            sub_144da28d0(1); return;
        }
        v13 = v13 + 16;
    }
}
