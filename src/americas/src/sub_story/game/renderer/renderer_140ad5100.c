#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad5100.h"
#include "americas/src/sub_story/game/script/script_14089b770.h"

void sub_140ad5100(uint64_t a1)
{
    void *v1, *v2, *v4, *v13, *v14, *v17;
    uint32_t v3, v5, v10, v11, v12;
    uint64_t v6, v7, v8, v16;
    uint16_t v9, v15;

    v1 = *(ptr_u *)&g_14908f020;
    v2 = v1 + (uint64_t)(uint16_t)a1 * 20;
    v3 = *(uint32_u *)v2;
    v4 = v2 + 12;
    v5 = *(uint32_u *)v4;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        if (__builtin_expect(!!((uint64_t)insert128(insert128(v_shuffle16x8((uint128_t)v3, (uint128_t)v3, 1, 1, 0, 3, 4, 5, 6, 7), *(uint16_u *)(v2 + 6), 16, 16), *(uint16_u *)(v2 + 4), 48, 16) == -1), 1)) {
            return;
        }
    }
    v6 = sub_140ad52d0((uint16_t)(v3 >> 16));
    v7 = sub_140ad52d0((uint16_t)v3);
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        sub_140ad52f0((uint16_t)(v3 >> 16), (uint16_t)a1);
        if ((uint8_t)v7 == 0) {
            return;
        }
        v8 = (uint16_t)(v3 >> 16);
    } else {
        if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
            v9 = *(uint16_u *)&g_14908f02e;
            v10 = *(uint32_u *)&g_14908f01c;
            if (v10 <= v9) {
                v11 = v9;
            } else {
                v11 = v9;
                while (*(uint32_u *)(v1 + (uint64_t)(uint16_t)v11 * 20 + 12) != 0) {
                    v12 = v11 + 1;
                    if (v10 <= (uint16_t)v12) {
                        v11 = v12;
                        break;
                    }
                    v11 = v12;
                }
            }
            if ((uint16_t)v11 == *(uint16_u *)&g_14908f030) {
                __trap("bp");
            }
            v13 = v1 + (uint64_t)(uint16_t)v11 * 20;
            *(uint32_u *)(v13 + 12) = v5;
            *(uint32_u *)(v13 + 8) = *(uint32_u *)(v2 + 8);
            *(uint32_u *)v4 = 0;
            *(uint32_u *)v2 = 0xffffffff;
            *(uint32_u *)v13 = v3;
            v14 = v13 + 2;
            *(uint16_u *)(v1 + (uint64_t)(uint32_t)*(int16_u *)v14 * 20) = v11;
            *(uint16_u *)(v1 + (uint64_t)(uint32_t)*(int16_u *)v13 * 20 + 2) = v11;
            v15 = *(uint16_u *)v14;
            for (;;) {
                if (v15 >= v9) break;
                v15 = *(uint16_u *)(v1 + (uint64_t)v15 * 20 + 2);
            }
            *(uint16_u *)(v13 + 6) = v15;
            v16 = (uint64_t)v1 + (uint64_t)v15 * 20 + 4;
            v17 = v13 + 4;
            *(uint16_u *)v16 = v11;
            *(uint16_u *)v17 = *(uint16_u *)v16;
            *(uint16_u *)(v1 + (uint64_t)(uint32_t)*(int16_u *)v17 * 20 + 6) = v11;
            return;
        }
        v8 = (uint32_t)a1;
    }
    sub_140ad52f0(v8, (uint16_t)v3); return;
}

int32_t sub_140ad52d0(uint16_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint16_u *)&g_14908f02e > a1 || *(uint16_u *)&g_14908f030 == a1), 1)) {
        v1 = 0;
    } else {
        v1 = *(uint16_u *)&g_14908f032 != a1;
    }
    return v1;
}

void sub_140ad52f0(uint16_t a1, uint16_t a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v8, *v9;
    uint16_t v2;
    int16_t v7, v10, v11;

    v1 = *(ptr_u *)&g_14908f020;
    v2 = *(uint16_u *)&g_14908f02e;
    v4 = v1 + (uint64_t)a2 * 20;
    v3 = v1 + (uint64_t)a1 * 20;
    if (__builtin_expect(!!(v2 > a1), 0)) {
        v5 = v3 + 12;
        v6 = v4 + 12;
        *(uint32_u *)v6 = *(uint32_u *)v6 + *(uint32_u *)v5;
        *(uint32_u *)(v4 + 8) = *(uint32_u *)(v3 + 8);
        *(uint32_u *)v5 = 0;
        v7 = *(uint16_u *)(v3 + 2);
        *(uint16_u *)(v4 + 2) = v7;
        *(uint16_u *)(v1 + (uint64_t)(uint32_t)v7 * 20) = a2;
        v4 = v3;
    } else {
        v8 = v4 + 12;
        v9 = v3 + 12;
        *(uint32_u *)v8 = 0;
        *(uint32_u *)v9 = *(uint32_u *)v9 + *(uint32_u *)v8;
        v10 = *(uint16_u *)v4;
        *(uint16_u *)v3 = v10;
        *(uint16_u *)(v1 + (uint64_t)(uint32_t)v10 * 20 + 2) = a1;
        if (v2 <= a2) {
            v11 = *(uint16_u *)(v4 + 4);
            *(uint16_u *)(v3 + 4) = v11;
            *(uint16_u *)(v1 + (uint64_t)(uint32_t)v11 * 20 + 6) = a1;
        }
    }
    *(uint64_u *)v4 = 0xffffffffffffffff;
    return;
}
