#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d89bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"

void *sub_144d89bc0(struct s_144d89bc0_0 *a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    struct s_144d89bc0_32 *v1;
    uint64_t v2, v4, v6, v9;
    uint128_t v3;
    void *v5, *v8, *v14;
    uint32_t v7, v10, v11, v12, v13, v15, v16;

    v1 = (struct s_144d89bc0_32 *)a1->f0x8_64;
    v2 = (int64_t)a3 << 7;
    v3 = 0x3b9ac9e8 / (uint128_t)v2;
    if ((uint128_t)(uint64_t)v3 != v3) __trap("de");
    v4 = 0x3b9ac9e8 % (uint128_t)v2;
    if (v2 >= 0x3b9ac9e9) {
        v5 = (void *)a1->f0x0_64;
        *(uint32_u *)(v5 + 40) = 70;
        VTCALL(v5, 0)(a1, v4, v2);
    }
    v6 = a2;
    v7 = (int32_t)v3 >= (int32_t)a4 ? a4 : (uint32_t)v3;
    v1->f0x94_32 = v7;
    v8 = (void *)sub_141962aa0(a1, v6, (uint64_t)a4 << 3);
    if (a4 == 0) {
        return v8;
    }
    v9 = (uint64_t)(uint32_t)a3 << 7;
    v10 = v7;
    v11 = 0;
    do {
        v12 = a4 - v11;
        v13 = v10 < v12 ? v10 : v12;
        v14 = (void *)sub_141962c30(a1, v6, v9 * v13);
        if (v13 == 0) goto continue_b7;
        v15 = v13;
        for (;;) {
            v16 = v11 + 1;
            *(ptr_u *)(v8 + ((uint64_t)v11 << 3)) = v14;
            if (v15 != 1) {
                v11 = v16;
                v14 = v14 + v9;
                v15 = v15 - 1;
            } else {
                v11 = v16;
                break;
            }
        }
    continue_b7:
        v10 = v13;
    } while (v11 < a4);
    return v8;
}
