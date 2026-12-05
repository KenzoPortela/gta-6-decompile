#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140009010.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

void sub_140009010(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v6, v8, v10;
    uint64_t v4, v5, v7;
    void *v9;

    v1 = a1 << 4;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 1936 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1936;
    v5 = (uint64_t)(v2 >> 4) * 1936 + (v2 & 0xf) * 120;
    if (v5 == v4) {
        return;
    }
    v6 = *(uint32_u *)&g_149ab14c0;
    v7 = v5 + 16;
    for (;;) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v8 = v6;
        } else {
            sub_1455db994();
            v8 = *(uint32_u *)&g_149ab14c0;
        }
        v9 = a2 + v7;
        *(uint32_u *)(v9 + 48) = v6;
        *(uint64_u *)(v9 + 52) = 0x900000000;
        *(uint32_u *)(v9 + 60) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v6 = v8;
        } else {
            sub_1455db994();
            v6 = *(uint32_u *)&g_149ab14c0;
        }
        *(uint32_u *)(v9 + 64) = v8;
        *(uint64_u *)(v9 + 68) = 0x900000000;
        *(uint32_u *)(v9 + 76) = 0;
        *(uint32_u *)(v9 + 84) = 0;
        if (v2 != v1) {
            v10 = v2 + 1;
            for (;;) {
                if (v10 >= v1) {
                    if (v10 == v1) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v10 >> 4) * 1936 + (v10 & 0xf)))) goto L_b13;
                v10 = v10 + 1;
            }
            v10 = v1;
        } else {
            v10 = v1;
        }
    L_b13:
        v7 = (uint64_t)(v10 >> 4) * 1936 + (v10 & 0xf) * 120 + 16;
        if (v7 == v4 + 16) break;
        v2 = v10;
    }
    return;
}
