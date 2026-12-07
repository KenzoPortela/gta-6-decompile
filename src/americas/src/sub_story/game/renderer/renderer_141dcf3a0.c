#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcf3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3c00.h"

void sub_141dcf3a0(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_141dcf3a0_32 *v4;

    v1 = *(uint32_u *)&g_14ab45e94;
    if (v1 >= a1) {
        *(uint32_u *)&g_14ab45e94 = a1;
        return;
    }
    if (*(uint32_u *)&g_14ab45e90 >= a1) {
        v2 = v1;
    } else {
        sub_145bd3c00(a1);
        v2 = *(uint32_u *)&g_14ab45e94;
    }
    if (v2 == a1) {
        *(uint32_u *)&g_14ab45e94 = a1;
        return;
    }
    v3 = (uint64_t)v2 * 368;
    v4 = (struct s_141dcf3a0_32 *)(*(uint64_u *)&g_14ab45e98 + v3);
    v5 = (uint64_t)a1 * 368 - v3;
    do {
        if (v4 != NULL) {
            v4->f0x0_32 = 0;
            *(uint64_u *)((void *)v4 + 308) = 0x3f8000003f800000;
            *(uint64_u *)((void *)v4 + 316) = 0x3f8000003f800000;
            v4->f0x144_64 = 0x3f8000003f800000;
            v4->f0x168_64 = 0xffffffff00000000;
            *(uint128_u *)((void *)v4 + 332) = 0;
            v4->f0x15c_32 = 0;
        }
        v4 = (void *)v4 + 368;
        v5 = v5 - 368;
    } while (v5 != 0);
    *(uint32_u *)&g_14ab45e94 = a1;
    return;
}
