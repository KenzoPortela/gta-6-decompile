#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b658c0.h"
#include "americas/src/sub_story/game/camera/camera_141494c20.h"

void sub_143b658c0(void *a1, int64_t a2, uint64_t a3, struct s_143b658c0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v11;
    uint64_t v5, v7, v10;
    void *v8, *v9, *v12, *v14, *v15;
    struct s_143b658c0_37 *v13;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v3 = v5 + 1;
            v6 = v5 + 2;
            if (!(*(float_u *)(*(uint64_u *)(*(uint64_u *)(a1 + (v3 << 5) + 8) + 16) + 24) > *(float_u *)(*(uint64_u *)(*(uint64_u *)(a1 + (v6 << 5) + 8) + 16) + 24))) {
                v3 = v6;
            }
            v7 = (v3 << 5) + (uint64_t)a1;
            v8 = a1 + (v4 << 5);
            if (v4 != v3) {
                sub_141494c20(v8, *(uint64_u *)(v7 + 8));
            }
            *(uint128_u *)(v8 + 16) = *(uint128_u *)(v7 + 16);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v9 = a1 + (v2 << 5);
        v10 = (v1 << 5) + (uint64_t)a1;
        if (v2 != v1) {
            sub_141494c20(v9, *(uint64_u *)(v10 + 8));
        }
        *(uint128_u *)(v9 + 16) = *(uint128_u *)(v10 + 16);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v11 = (v3 - 1) >> 1;
            v12 = a1 + (v11 << 5);
            v13 = *(ptr_u *)(v12 + 8);
            if (!(*(float_u *)(*(uint64_u *)(a4->f0x8_64 + 16) + 24) > *(float_u *)(v13->f0x10_64 + 24))) break;
            v14 = a1 + (v3 << 5);
            if (v3 != v11) {
                sub_141494c20(v14, v13);
            }
            *(uint128_u *)(v14 + 16) = *(uint128_u *)(v12 + 16);
            if (v11 <= a2) goto L_b19;
            v3 = v11;
        }
    }
    v11 = v3;
L_b19:
    v15 = a1 + (v11 << 5);
    if (v15 != a4) {
        sub_141494c20(v15, a4->f0x8_64);
    }
    *(uint128_u *)(v15 + 16) = *(uint128_u *)((void *)a4 + 16);
    return;
}
