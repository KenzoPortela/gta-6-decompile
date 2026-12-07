#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442e98e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf48e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465d5f90__vf4(uint64_t a1, struct s_1442e98e0_1 *a2)
{
    struct s_1442e98e0_32 *v1;
    struct s_1442e98e0_33 *v2;
    struct s_1442e98e0_34 *v3;
    struct s_1442e98e0_36 *v4;
    struct s_1442e98e0_37 *v5;
    uint32_t v6, v15, v19, v23;
    void *v7, *v10, *v11, *v16, *v20, *v21, *v24;
    uint64_t v8, v9, v13, v17, v18, v25, v26;
    struct s_1442e98e0_38 *v12;
    struct s_1442e98e0_35 *v14;
    struct s_1442e98e0_39 *v22;

    v1 = (struct s_1442e98e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442e98e0_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 != NULL) {
        v3 = (struct s_1442e98e0_34 *)v2->f0x18_64;
        if (v3 == NULL) {
            v4 = (struct s_1442e98e0_36 *)v2->f0x10_64;
            if (v4 != NULL) {
                v5 = (struct s_1442e98e0_37 *)v4->f0x20_64;
                do {
                    v6 = v5->f0xc_32;
                    if (v6 == 0) goto continue_b18;
                    v7 = (void *)v5->f0x10_64;
                    v8 = (uint64_t)v6 << 3;
                    v9 = 0;
                    do {
                        v10 = *(ptr_u *)(v7 + v9);
                        if (v10 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x29432610)   != 0) {
                                v11 = v10 + 32;
                                v12 = (struct s_1442e98e0_38 *)sub_142bf48e0(v11, v1);
                                v13 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                                return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & (uint8_t)(uint64_t)v12);
                            }
                        }
                        v9 = v9 + 8;
                    } while (v8 != v9);
                continue_b18:
                    v5 = (struct s_1442e98e0_37 *)v5->f0x28_64;
                } while (v5 != NULL);
            }
        } else {
            v14 = (struct s_1442e98e0_35 *)v3->f0x20_64;
            for (;;) {
                v15 = v14->f0xc_32;
                if (v15 != 0) {
                    v16 = (void *)v14->f0x10_64;
                    v17 = (uint64_t)v15 << 3;
                    v18 = 0;
                    do {
                        v10 = *(ptr_u *)(v16 + v18);
                        if (v10 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x29432610)   != 0) {
                                v11 = v10 + 32;
                                v12 = (struct s_1442e98e0_38 *)sub_142bf48e0(v11, v1);
                                v13 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                                return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & (uint8_t)(uint64_t)v12);
                            }
                        }
                        v18 = v18 + 8;
                    } while (v17 != v18);
                }
                v14 = (struct s_1442e98e0_35 *)v14->f0x28_64;
                if (v14 == NULL) break;
            }
        }
    }
    v12 = (struct s_1442e98e0_38 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v12 == NULL) {
        v13 = 0;
        return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & (uint8_t)(uint64_t)v12);
    }
    v12 = (struct s_1442e98e0_38 *)v12->f0x6e70_64;
    if (v12 == NULL) {
        v13 = 0;
        return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & (uint8_t)(uint64_t)v12);
    }
    v19 = v12->f0x14_32;
    if (v19 == 0) {
        v13 = 0;
        return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & (uint8_t)(uint64_t)v12);
    }
    v20 = (void *)v12->f0x18_64;
    v21 = v20 + ((uint64_t)v19 << 3);
    do {
        v22 = *(ptr_u *)v20;
        do {
            v23 = v22->f0xc_32;
            if (v23 == 0) goto continue_b29;
            v24 = (void *)v22->f0x10_64;
            v25 = (uint64_t)v23 << 3;
            v26 = 0;
            do {
                v10 = *(ptr_u *)(v24 + v26);
                if (v10 != NULL) {
                    v12 = (struct s_1442e98e0_38 *)VCALL(v10, 0)(v10, 0x29432610);
                    if ((uint8_t)(uint64_t)v12 != 0) {
                        v11 = v10 + 32;
                        v12 = (struct s_1442e98e0_38 *)sub_142bf48e0(v11, v1);
                        v13 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                        return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & (uint8_t)(uint64_t)v12);
                    }
                }
                v26 = v26 + 8;
            } while (v25 != v26);
        continue_b29:
            v22 = (struct s_1442e98e0_39 *)v22->f0x28_64;
        } while (v22 != NULL);
        v20 = v20 + 8;
    } while (v20 != v21);
    v13 = 0;
    return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & (uint8_t)(uint64_t)v12);
}
