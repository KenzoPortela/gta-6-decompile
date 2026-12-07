#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b00f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/script/script_1412660d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_142b00f10(struct s_142b00f10_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v8;
    void *v3, *v6, *v7, *v9, *v12;
    uint64_t v5, v11;
    uint128_t v10;
    struct s_1450cb0e0_0 *v13;

    v1 = *(uint32_u *)&g_14ab6c794;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_14ab6c798;
    v4 = v1;
    do {
        v5 = v2;
        v6 = v3 + v5 * 48;
        if ((a2 != 0 || a1->f0x8_32 == *(uint32_u *)(v6 + 24)) && a1->f0x4_32 == *(uint32_u *)(v6 + 20)) {
            v7 = v6 + 16;
            if (a1->f0x0_32 == *(uint32_u *)v7) {
                v8 = *(uint32_u *)&g_14ab6c794 - 1;
                if (v8 != v2) {
                    v9 = v3 + (uint64_t)v8 * 48;
                    sub_145302dc0(v6, *(uint64_u *)v9);
                    *(uint64_u *)(v6 + 8) = *(uint64_u *)(v9 + 8);
                    v10 = *(uint128_u *)(v9 + 16);
                    *(uint128_u *)(v6 + 26) = *(uint128_u *)(v9 + 26);
                    *(uint128_u *)v7 = v10;
                    v11 = *(uint32_u *)&g_14ab6c794 - 1;
                    v5 = v11;
                    v3 = *(ptr_u *)&g_14ab6c798;
                } else {
                    v11 = v8;
                }
                *(uint32_u *)&g_14ab6c794 = v5;
                v12 = v3 + v11 * 48;
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    sub_1450cb0e0(v13, v12);
                    v3 = *(ptr_u *)&g_14ab6c798;
                }
                *(uint64_u *)v12 = 0;
                v4 = v4 - 1;
                continue;
            }
        }
        v2 = v2 + 1;
    } while (v2 < v4);
    return;
}
