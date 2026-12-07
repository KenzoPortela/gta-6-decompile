#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb49e0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void sub_142bb49e0(void *a1, int64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v14;
    int64_t v2, v3, v4, v5, v13;
    struct s_142bb49e0_32 *v7;
    struct s_142bb49e0_33 *v8;
    uint64_t v9, v17;
    uint8_t v10, v11, v18;
    int32_t v12;
    struct s_142bb49e0_34 *v15;
    struct s_142bb49e0_35 *v16;

    v1 = (void *)a5;
    v2 = a3 - 1;
    v3 = v2 >> 1;
    if (v3 <= a2) {
        v4 = a2;
    } else {
        v5 = a2;
        do {
            v6 = a1 + (v5 << 4);
            v7 = *(ptr_u *)(v6 + 16);
            v8 = *(ptr_u *)(v6 + 8);
            v9 = VCALL(v7, 1)(v7);
            if ((uint8_t)v9 != ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8)) {
                v10 = *(uint8_t *)(v1 + ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7));
                v11 = v10 < *(uint8_t *)(v1 + ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8));
            } else {
                v12 = v7->f0x8_32;
                v11 = v12 < (int32_t)v8->f0x8_32;
            }
            if (v11 != 0) {
                v4 = (v5 << 1) + 1;
            } else {
                v4 = (v5 << 1) + 2;
            }
            *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v4 << 3));
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)a3 & 1) == 0 && v4 == v3) {
        *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)(a1 + (a3 << 3) - 8);
        v4 = v2;
    }
    if (v4 <= a2) {
        v13 = v4;
        *(uint64_u *)(a1 + (v13 << 3)) = *(uint64_u *)a4;
        return;
    }
    do {
        v13 = (v4 - 1) >> 1;
        v14 = a1 + (v13 << 3);
        v15 = *(ptr_u *)v14;
        v16 = *(ptr_u *)a4;
        v17 = VCALL(v15, 1)(v15);
        if ((uint8_t)v17 != ((uint8_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16)) {
            v18 = *(uint8_t *)(v1 + ((uint8_t (*)(FD_ANYARGS))VCALL(v15, 1))(v15));
            if (v18 >= *(uint8_t *)(v1 + ((uint8_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16))) {
                v13 = v4;
                *(uint64_u *)(a1 + (v13 << 3)) = *(uint64_u *)a4;
                return;
            }
        } else if ((int32_t)v15->f0x8_32 >= (int32_t)v16->f0x8_32) {
            v13 = v4;
            *(uint64_u *)(a1 + (v13 << 3)) = *(uint64_u *)a4;
            return;
        }
        *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)v14;
        v4 = v13;
    } while (v4 > a2);
    *(uint64_u *)(a1 + (v13 << 3)) = *(uint64_u *)a4;
    return;
}
