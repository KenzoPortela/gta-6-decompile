#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f1f330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"
#include "americas/src/sub_story/game/text/text_140f1f280.h"
#include "americas/src/sub_story/game/text/text_142234a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

uint64_t sub_140f1f330(uint32_t a1)
{
    return sub_140f1f340(a1);
}

void *sub_140f1f340(uint64_t a1)
{
    uint32_t v1, v2, v3, v7, v10, v12, v15;
    uint64_t v4, v5, v13, v14;
    void *v6, *v9, *v11;
    uint8_t v8;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v1 = *(uint32_u *)&g_147453e00;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            a1 = (uint32_t)a1;
            sub_1455db8cc(&g_147453e10);
            if (*(uint32_u *)&g_147453e10 == -1) {
                *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
                *(uint64_u *)&g_147453df0 = 0;
                *(uint32_u *)&g_147453df8 = 0;
                *(uint128_u *)&g_147453e00 = 0;
                sub_14582b0b0();
                atexit(sub_142234b80);
                sub_1455db934(&g_147453e10);
            }
        }
        v2 = *(uint32_u *)&g_147453e00;
        if (v2 == 0) {
            __trap("bp");
        }
        v3 = v2 - 1;
        v4 = *(uint64_u *)&g_147453e08;
        v5 = v3 & (uint32_t)a1;
        v6 = (void *)(v4 + v5 * 192);
        v7 = *(uint32_u *)v6;
        v8 = v7 != 0;
        if (((v7 == (uint32_t)a1) | (v7 == 0)) == 0) {
            v9 = (void *)(v4 + 192);
            for (;;) {
                v5 = ((uint32_t)((v5 * 192 + (uint64_t)v9 - v4) >> 6) * 0xaaaaaaab) & v3;
                v6 = (void *)(v4 + v5 * 192);
                v10 = *(uint32_u *)v6;
                v8 = v10 != 0;
                if (v10 == 0) break;
                if (v10 == (uint32_t)a1) break;
            }
        }
        if (v8 != 0) {
            return v6 + 8;
        }
        v1 = v2;
    }
    if (v1 == 0) {
        __trap("bp");
    }
    v11 = *(ptr_u *)&g_147453e08;
    v12 = v1 - 1;
    v13 = v12 & 0x8659ed8;
    for (;;) {
        v14 = v13 * 192;
        v6 = v11 + v14;
        v15 = *(uint32_u *)v6;
        if (v15 == 0x8659ed8) {
            return v6 + 8;
        }
        if (v15 == 0) {
            __trap("bp");
        }
        v13 = ((uint32_t)((v14 + 192) >> 6) * 0xaaaaaaab) & v12;
    }
}
