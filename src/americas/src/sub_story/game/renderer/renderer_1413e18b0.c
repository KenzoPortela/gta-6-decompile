#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e18b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1457582d0.h"
#include "americas/src/sub_story/game/animation/animation_145759a20.h"

void sub_1413e18b0(void)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v13;
    void *v2;
    uint64_t v6, v14;
    struct s_1413e18b0_32 *v7;
    struct s_145758750_0 *v9;

    v1 = *(uint32_u *)&g_149e40d58;
    v2 = *(ptr_u *)&g_149e40d60;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    do {
        if ((uint8_t)sub_145758750(v7->f0x8_64) == 0) {
            v9 = (struct s_145758750_0 *)v7->f0x8_64;
            if (v9 != NULL) {
                sub_1457587c0(v9);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48);
            }
            v7->f0x8_64 = 0;
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v10 = v4 + 1;
                    if (v8 == v10) {
                        v4 = v8;
                        break;
                    }
                    v4 = v10;
                }
            }
            sub_145759a20(v4);
            v2 = *(ptr_u *)&g_149e40d60;
            v11 = *(uint32_u *)&g_149e40d58 << 4;
            if (v4 == v11) {
                v8 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v8 = v11;
                        break;
                    }
                    v12 = v4 + 1;
                    if (v11 == v12) {
                        v8 = v11;
                        v4 = v8;
                        break;
                    }
                    v4 = v12;
                }
            }
        } else if (v4 == v8) {
            v8 = v4;
        } else {
            for (;;) {
                v13 = v4 + 1;
                if (v13 >= v8) {
                    if (v13 == v8) break;
                    v4 = v13;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) {
                        v4 = v13;
                        goto continue_b20;
                    }
                    v4 = v13;
                }
            }
            v4 = v8;
        }
    continue_b20:
        v14 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_1413e18b0_32 *)(v14 + 16);
    } while (v14 != (uint64_t)(*(uint32_u *)&g_149e40d58 & 0xfffffff) * 272 + *(uint64_u *)&g_149e40d60);
    return;
}
