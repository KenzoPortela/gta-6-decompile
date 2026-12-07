#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe31f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140fe31f0(struct s_140fe31f0_0 *a1)
{
    uint64_t v1, v5, v7, v8, v9, v12;
    uint32_t v2, v4, v6, v10, v11;
    struct s_140fe31f0_0 *v3;

    v1 = *(uint64_u *)&g_14a9e8b18;
    v2 = *(uint32_u *)&g_14a9e8b10;
    v3 = (struct s_140fe31f0_0 *)(v1 + (uint64_t)((v2 - 1) & ((uint32_t)(((uint64_t)a1 - v1 + 24) >> 3) * 0xaaaaaaab)) * 24);
    v4 = v3->f0x0_32;
    if (v4 != 0) {
        v5 = v2;
        v6 = v4;
        do {
            v7 = (uint32_t)v5;
            v8 = v1 + (uint64_t)((uint32_t)(v5 - 1) & v6) * 24;
            if ((uint32_t)(((uint64_t)a1 + ((uint64_t)a1 < v8 ? v7 : 0) * 24 - v8) >> 3) * 0xaaaaaaab < (uint32_t)(((uint64_t)v3 + ((uint64_t)v3 >= v8 ? 0 : v7) * 24 - v8) >> 3) * 0xaaaaaaab) {
                a1->f0x0_32 = v6;
                if (v3 == a1) {
                    a1 = v3;
                    goto continue_b8;
                }
                a1->f0xc_32 = 0;
                v9 = a1->f0x10_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                a1->f0x10_64 = 0;
                a1->f0x8_32 = 0;
                sub_140c4eb90((void *)a1 + 8, (void *)v3 + 8);
                a1 = v3;
            }
        continue_b8:
            v1 = *(uint64_u *)&g_14a9e8b18;
            v10 = *(uint32_u *)&g_14a9e8b10;
            v3 = (struct s_140fe31f0_0 *)(v1 + (uint64_t)((v10 - 1) & ((uint32_t)(((uint64_t)v3 - v1 + 24) >> 3) * 0xaaaaaaab)) * 24);
            v11 = v3->f0x0_32;
            v5 = v10;
            v6 = v11;
        } while (v6 != 0);
    }
    a1->f0x0_32 = 0;
    a1->f0xc_32 = 0;
    v12 = a1->f0x10_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    *(uint32_u *)&g_14a9e8b14 = *(uint32_u *)&g_14a9e8b14 - 1;
    return;
}
