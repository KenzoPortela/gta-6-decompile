#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd0a0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_1419b0140(void *a1, struct s_1419b0140_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1419b0140_32 *v1;
    struct s_1419b0140_33 *v2;
    void *v3;
    uint8_t v4;
    uint64_t v5, v6, v7, v8;
    uint8_t local_a0[15];
    uint8_t local_91[89];

    v1 = (struct s_1419b0140_32 *)a7;
    v2 = (struct s_1419b0140_33 *)a6;
    v3 = (void *)sub_1450ab0d0(a2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_1404dd0a0(v3) != 0) {
            v4 = a5;
            *(uint128_u *)&local_91[65] = 0;
            *(uint64_u *)&local_91[81] = 0;
            sub_1404dd290(a1, a2, a3, a4, 1, v4, local_a0, v2, v1);
            v5 = *(uint64_u *)&local_91[81];
            if (v5 == 0) goto L_b7;
            ((fn_t)v5)((uint64_t)local_91 & 0xfffffffffffffff0);
            goto L_b7;
        }
    }
    v6 = v1->f0x20_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
L_b7:
    v7 = v2->f0x30_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
    }
    v8 = v1->f0x30_64;
    if (v8 != 0) {
        ((fn_t)v8)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    return;
}
