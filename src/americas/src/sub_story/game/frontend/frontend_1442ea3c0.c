#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1442ea3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_1465d5d50__vf4(uint64_t a1, struct s_1442ea3c0_1 *a2)
{
    struct s_1442ea3c0_32 *v1;
    struct s_1442ea3c0_33 *v2;
    struct s_1442ea3c0_34 *v3;
    uint32_t v4, v12;
    void *v5, *v13;
    uint64_t v6, v7, v9, v14, v15;
    struct s_1442ea3c0_35 *v8;
    struct s_1442ea3c0_36 *v10;
    struct s_1442ea3c0_37 *v11;

    v1 = (struct s_1442ea3c0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442ea3c0_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442ea3c0_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v5 + v7);
                    if (v8 != NULL) {
                        v9 = VCALL(v8, 0)(v8, 0x8d3c5cab);
                        if ((uint8_t)v9 != 0) {
                            return v8->f0x34_32 != 0x8451f94f;
                        }
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442ea3c0_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    }
    v10 = (struct s_1442ea3c0_36 *)v1->f0x10_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_1442ea3c0_37 *)v10->f0x20_64;
    for (;;) {
        v12 = v11->f0xc_32;
        if (v12 != 0) {
            v13 = (void *)v11->f0x10_64;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            do {
                v8 = *(ptr_u *)(v13 + v15);
                if (v8 != NULL) {
                    v9 = VCALL(v8, 0)(v8, 0x8d3c5cab);
                    if ((uint8_t)v9 != 0) {
                        return v8->f0x34_32 != 0x8451f94f;
                    }
                }
                v15 = v15 + 8;
            } while (v14 != v15);
        }
        v11 = (struct s_1442ea3c0_37 *)v11->f0x28_64;
        if (__builtin_expect(!!(v11 == NULL), 1)) {
            return 0;
        }
    }
}
