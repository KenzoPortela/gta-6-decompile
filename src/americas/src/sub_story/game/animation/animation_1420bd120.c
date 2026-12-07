#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bd120.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465d9150__vf4(uint64_t a1, struct s_1420bd120_1 *a2)
{
    struct s_1420bd120_32 *v1;
    uint64_t v2, v9, v10, v15, v16;
    struct s_1420bd120_33 *v3;
    struct s_1420bd120_36 *v4;
    uint32_t v5, v7, v13;
    struct s_1420bd120_37 *v6;
    void *v8, *v14;
    struct s_1420bd120_35 *v11;
    struct s_1420bd120_34 *v12;

    v1 = (struct s_1420bd120_32 *)sub_144f96a30(a2->f0x80_64);
    v2 = sub_144e6ea00(a2, 0);
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = (struct s_1420bd120_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1420bd120_36 *)v1->f0x10_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = (struct s_1420bd120_37 *)v4->f0x20_64;
            do {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b17;
                v8 = (void *)v6->f0x10_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v8 + v10);
                    if (v11 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0xb29ebe07)   != 0) {
                            return ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(v11->f0x20_8 >= v11->f0x21_8);
                        }
                    }
                    v10 = v10 + 8;
                } while (v9 != v10);
            continue_b17:
                v6 = (struct s_1420bd120_37 *)v6->f0x28_64;
            } while (v6 != NULL);
            v5 = 0;
        }
    } else {
        v12 = (struct s_1420bd120_34 *)v3->f0x20_64;
        do {
            v13 = v12->f0xc_32;
            if (v13 == 0) goto continue_b20;
            v14 = (void *)v12->f0x10_64;
            v15 = (uint64_t)v13 << 3;
            v16 = 0;
            do {
                v11 = *(ptr_u *)(v14 + v16);
                if (v11 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0xb29ebe07)   != 0) {
                        return ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(v11->f0x20_8 >= v11->f0x21_8);
                    }
                }
                v16 = v16 + 8;
            } while (v15 != v16);
        continue_b20:
            v12 = (struct s_1420bd120_34 *)v12->f0x28_64;
        } while (v12 != NULL);
        v5 = 0;
    }
    return v5;
}
