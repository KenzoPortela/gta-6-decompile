#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140cfe3e0.h"
#include "americas/src/sub_story/game/script/script_140c20f30.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"

void sub_140cfe3e0(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 <= 19) {
        sub_140cfe4c0(a1, a2, *(uint64_u *)a3); return;
    }
    if (__builtin_expect(!!(a4 == 0), 0)) {
        local_38 = *(uint128_u *)a3;
        sub_140cfe6b0(a1, a2, &local_38);
        local_48 = *(uint128_u *)a3;
        sub_140cfe5d0(a1, a2, &local_48);
    } else {
        local_58 = *(uint128_u *)a3;
        v1 = sub_140cfe520(a1, a2, &local_58);
        v2 = a4 - 1;
        local_68 = *(uint128_u *)a3;
        sub_140cfe3e0(a1, v1, &local_68, v2);
        local_78 = *(uint128_u *)a3;
        sub_140cfe3e0(a1 + (v1 << 1), a2 - v1, &local_78, v2);
    }
    return;
}

void sub_140cfe4c0(void *a1, uint64_t a2, void *a3)
{
    int64_t v1, v4;
    uint16_t v2, v7;
    float v3;
    void *v5, *v6;

    if (a2 < 2) {
        return;
    }
    v1 = 1;
    do {
        v2 = *(uint16_u *)(a1 + (v1 << 1));
        v3 = *(float_u *)(a3 + ((uint64_t)v2 << 2));
        v4 = v1;
        for (;;) {
            v5 = a1 + (v4 << 1);
            v6 = v5 - 2;
            v7 = *(uint16_u *)v6;
            if (!(*(float_u *)(a3 + ((uint64_t)v7 << 2)) > v3)) break;
            *(uint16_u *)v5 = v7;
            *(uint16_u *)v6 = v2;
            if (v4 <= 1) {
                v4 = 0;
                break;
            }
            v4 = v4 - 1;
        }
        v1 = v1 + 1;
        *(uint16_u *)(a1 + (v4 << 1)) = v2;
    } while ((uint64_t)v1 != a2);
    return;
}

uint64_t sub_140cfe520(void *a1, uint64_t a2, void *a3)
{
    void *v1, *v14;
    uint64_t v2, v3, v4, v7, v10, v13;
    uint16_t v5, v8, v11;
    float v6, v9;
    bool v12;
    uint128_t local_28;

    local_28 = *(uint128_u *)a3;
    sub_140c20f30(a1, a2, &local_28);
    v1 = *(ptr_u *)a3;
    v2 = 0;
    v3 = a2 - 2;
    for (;;) {
        v4 = (uint64_t)a1 + (a2 << 1) - 2;
        v5 = *(uint16_u *)v4;
        v6 = *(float_u *)(v1 + ((uint64_t)v5 << 2));
        v7 = v2;
        for (;;) {
            v8 = *(uint16_u *)(a1 + (v7 << 1));
            v2 = v7 + 1;
            v9 = *(float_u *)(v1 + ((uint64_t)v8 << 2));
            if (v7 >= v3 || !(v6 > v9)) {
                v10 = v3;
                break;
            } else {
                v7 = v2;
            }
        }
        do {
            v11 = *(uint16_u *)(a1 + (v10 << 1));
            v3 = v10 - 1;
            v12 = v7 >= v10;
            v10 = v3;
        } while (!v12 && *(float_u *)(v1 + ((uint64_t)v11 << 2)) > v6);
        if (v12) {
            v13 = v7 + (v6 > v9);
            v14 = a1 + (v13 << 1);
            *(uint16_u *)v4 = *(uint16_u *)v14;
            *(uint16_u *)v14 = v5;
            return v13;
        }
        *(uint16_u *)(a1 + (v2 << 1) - 2) = v11;
        *(uint16_u *)(a1 + (v3 << 1) + 2) = v8;
    }
}

void sub_140cfe5d0(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint16_t local_22;

    v1 = a2 - 1;
    do {
        v2 = a1 + (v1 << 1);
        local_22 = *(uint16_u *)v2;
        *(uint16_u *)v2 = *(uint16_u *)a1;
        sub_140cfe630(a1, 0, v1, &local_22, *(uint64_u *)a3);
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

void sub_140cfe630(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;

    v1 = (void *)a5;
    v2 = a3 - 1;
    v3 = v2 >> 1;
    if (__builtin_expect(!!((((uint32_t)a3 & 1) | (v3 ^ a2)) != 0), 0)) {
        if (v3 <= a2) {
            v2 = a2;
            sub_143a6f2b0(a1, v2, a2, a4, v1); return;
        }
        v4 = a2;
        do {
            v5 = a1 + (v4 << 2);
            if (*(float_u *)(v1 + ((uint64_t)*(uint16_u *)(v5 + 2) << 2)) > *(float_u *)(v1 + ((uint64_t)*(uint16_u *)(v5 + 4) << 2))) {
                v2 = (v4 << 1) + 1;
            } else {
                v2 = (v4 << 1) + 2;
            }
            *(uint16_u *)(a1 + (v4 << 1)) = *(uint16_u *)(a1 + (v2 << 1));
            v4 = v2;
        } while (v4 < v3);
    } else {
        *(uint16_u *)(a1 + (a2 << 1)) = *(uint16_u *)(a1 + (a3 << 1) - 2);
    }
    sub_143a6f2b0(a1, v2, a2, a4, v1); return;
}

void sub_140cfe6b0(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint16_t local_2a;

    v1 = (a2 >> 1) - 1;
    do {
        local_2a = *(uint16_u *)(a1 + (v1 << 1));
        sub_140cfe630(a1, v1, a2, &local_2a, *(uint64_u *)a3);
        v1 = v1 - 1;
    } while (v1 != -1);
    return;
}
