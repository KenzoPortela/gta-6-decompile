#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439850f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14065fa70.h"

void sub_1439850f0(struct s_1439850f0_0 *a1, uint32_t a2)
{
    struct s_143985130_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143985130_0 *)sub_14065fa70(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_143985130(v1, a2); return;
        }
    }
    return;
}

uint64_t sub_143985130(struct s_143985130_0 *a1, uint32_t a2)
{
    struct s_143985130_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v11, v12, v13, v15, v20;
    uint128_t v4, v8;
    void *v7, *v10, *v14, *v16, *v19;
    uint64_t v17, v18;

    v1 = (struct s_143985130_32 *)a1->f0xf0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143985130_32 *)v1->f0x8_64;
    v3 = v2 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = (void *)v1 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a2) goto continue_1439851ac;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return (uint64_t)v1;
                }
                v1 = (void *)v1 + (uint64_t)(v13 >> 4) * 400;
                v14 = (void *)v1 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return (uint64_t)v1;
                }
                v16 = *(ptr_u *)(v14 + 32);
                v17 = (uint64_t)v15 << 3;
                v18 = 0;
                for (;;) {
                    v19 = *(ptr_u *)(v16 + v18);
                    if (v19 != NULL) {
                        v1 = (struct s_143985130_32 *)VCALL(v19, 1)(v19, a1->f0x8_64 & 0xfffffffffffffff0);
                    }
                    v18 = v18 + 8;
                    if (v17 == v18) {
                        return (uint64_t)v1;
                    }
                }
            continue_1439851ac:
                v20 = (v11 - 1) & v11;
                v11 = v20;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (uint64_t)v1;
}
