#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14404d5e0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81140.h"
#include "americas/src/sub_story/game/renderer/renderer_141044080.h"

void sub_14404d5e0(void)
{
    struct s_14404d5e0_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v3;
    void *v4;

    v1 = *(ptr_u *)&g_14999e6b8;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
    continue_b11:
        if ((uint32_t)v3 == v2) {
            return;
        }
        sub_141044080(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3 + 8);
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        v10 = v9 - 1;
        for (;;) {
            if (v10 == (uint32_t)v3) break;
            v11 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v11 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v11;
                goto continue_b11;
            }
            v3 = v11;
        }
        v3 = v9;
    }
}
