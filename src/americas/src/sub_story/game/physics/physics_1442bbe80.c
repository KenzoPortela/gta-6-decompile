#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442bbe80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1465ce9d0__vf5(uint64_t a1, uint64_t a2, struct s_1442bbe80_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v7, v13;
    uint64_t v2, v3, v9, v10, v14, v16;
    struct s_1442bbe80_33 *v4;
    struct s_1442bbe80_35 *v5;
    struct s_1442bbe80_36 *v6;
    void *v8, *v11, *v15, *v17;
    struct s_1442bbe80_34 *v12;

    v1 = *(uint32_u *)(sub_144ecff10(a3->f0x8_64) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 != 0) {
        v3 = sub_140066b50(sub_144e6e9f0(v2), 0x3f42a2b30);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return rsi;
        }
    }
    v4 = (struct s_1442bbe80_33 *)a3->f0x40_64;
    if (v4 == NULL) {
        v5 = (struct s_1442bbe80_35 *)a3->f0x38_64;
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v5 == NULL) {
            return rsi;
        }
        v6 = (struct s_1442bbe80_36 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b18;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v8 + v10);
                if (v11 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x29432610)   != 0) {
                        rsi = 0;
                        return rsi;
                    }
                }
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b18:
            v6 = (struct s_1442bbe80_36 *)v6->f0x28_64;
            if (v6 == NULL) {
                return rsi;
            }
        }
    }
    v12 = (struct s_1442bbe80_34 *)v4->f0x20_64;
    for (;;) {
        v13 = v12->f0xc_32;
        if (v13 == 0) {
            v14 = v13;
        } else {
            v15 = (void *)v12->f0x10_64;
            v14 = (uint64_t)v13 << 3;
            v16 = 0;
            do {
                v17 = *(ptr_u *)(v15 + v16);
                if (v17 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 0))(v17, 0x29432610)   != 0) {
                        rsi = 0;
                        return rsi;
                    }
                }
                v16 = v16 + 8;
            } while (v14 != v16);
        }
        v12 = (struct s_1442bbe80_34 *)v12->f0x28_64;
        if (v12 == NULL) {
            rsi = (v14 & 0xffffffffffffff00) | 1;
            return rsi;
        }
    }
}
