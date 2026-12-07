#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"
#include "americas/src/sub_story/game/text/text_140f1f280.h"
#include "americas/src/sub_story/game/text/text_140f1f330.h"
#include "americas/src/sub_story/game/text/text_142234a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void *sub_141b14080(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1, v7;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;

    if (a3 == NULL || *(uint8_t *)a3 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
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
    v1 = *(uint32_u *)&g_147453e00;
    v2 = *(ptr_u *)&g_147453e08;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
            v4 = v4 + 192;
        }
    }
    if ((uint32_t)v3 == v1) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    for (;;) {
        v5 = v2 + (uint64_t)(uint32_t)v3 * 192;
        v6 = *(ptr_u *)(v5 + 48);
        if (v6 == a3) break;
        if (v6 != NULL) {
            if ((uint32_t)strcmp(v6, a3) == 0) break;
        }
        for (;;) {
            v7 = (uint32_t)v3 + 1;
            if (v7 >= v1) {
                if (v1 == v7) {
                    *(uint32_u *)a2 = 0;
                    return a2;
                }
                v3 = v7;
            } else {
                if (*(uint32_u *)(v2 + (uint64_t)v7 * 192) != 0) break;
                v3 = v7;
            }
        }
        v3 = v7;
    }
    sub_1403df4b0(a2, *(uint32_u *)v5);
    return a2;
}
