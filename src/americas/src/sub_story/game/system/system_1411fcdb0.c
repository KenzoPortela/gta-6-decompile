#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1411fcdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"

void sub_1411fcdb0(struct s_1411fcdb0_0 *a1, struct s_1411fcdb0_1 *a2)
{
    void *v1, *v10;
    int32_t v2;
    uint64_t v3, v4, v9;
    uint32_t v5, v8, v11;
    struct s_1411fcdb0_32 *v6, *v7;

    v1 = (void *)a1 + 80;
    v2 = a2->f0x40_32;
    if ((uint32_t)v2 == a1->f0x90_32) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)a2)) & 3) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 96), *(uint128_u *)((void *)a2 + 16))) & 3) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 112), *(uint128_u *)((void *)a2 + 32))) & 3) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 128), *(uint128_u *)((void *)a2 + 48))) & 3) == 0) {
                        return;
                    }
                }
            }
        }
    }
    a1->f0x4c_32 = *(uint32_u *)&g_14a9437ac;
    if (v1 != a2) {
        a1->f0x90_32 = v2;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 4;
            v4 = 0;
            do {
                *(uint128_t *)(v1 + v4) = *(uint128_t *)((void *)a2 + v4);
                v4 = v4 + 16;
            } while (v3 != v4);
        }
    }
    v5 = a1->f0x198c4_32;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_1411fcdb0_32 *)a1->f0x198c8_64;
    v7 = v6;
    v8 = v5;
    for (;;) {
        if (v6->f0xc_32 == 0) {
            v6 = (void *)v6 + 32;
        } else {
            v9 = v6->f0x10_64;
            if (v9 != 0) {
                sub_140bfb010(v9);
                v6->f0x10_64 = 0;
                v8 = a1->f0x198c4_32;
                v7 = (struct s_1411fcdb0_32 *)a1->f0x198c8_64;
            }
            v6->f0x0_32 = 0;
            v10 = (void *)v6 + 32;
            memmove(v6, v10, (void *)v7 + ((uint64_t)v8 << 5) - (uint64_t)v10);
            v11 = a1->f0x198c4_32 - 1;
            a1->f0x198c4_32 = v11;
            v8 = v11;
            v7 = (struct s_1411fcdb0_32 *)a1->f0x198c8_64;
        }
        if ((uint64_t)v6 == ((uint64_t)v8 << 5) + (uint64_t)v7) {
            return;
        }
    }
}
