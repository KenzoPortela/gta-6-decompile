#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_141950980.h"

int8_t class_1463a1580::vf4(struct s_140151410_33 *a2)
{
    void *v1, *v5, *v15, *v19, *v24;
    struct s_1455b8ca0_32 *v2;
    uint32_t v3, v4, v9, v11, v13, v16, v18, v20, v22, v23, v26, v27, v28, v29;
    struct s_1455b8ca0_34 *v6;
    struct s_1455b8ca0_35 *v7;
    struct s_1455b8ca0_33 *v8;
    uint64_t v10, v12;
    bool v14, v17;
    uint128_t v21, v25;

    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_1455b8ca0_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_32;
    v4 = this->f0x18_32;
    if (v4 != 0) {
        v5 = (void *)v2->f0x128_64;
        if (v5 != NULL) {
            v6 = ((struct s_1455b8ca0_34 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                v7 = (struct s_1455b8ca0_35 *)v6->f0x20_64;
                if (v7 == NULL) {
                    v8 = (struct s_1455b8ca0_33 *)(uint64_t)v4;
                    v3 = 0;
                } else {
                    v9 = v7->f0x0_32;
                    if (v9 == 0) {
                        v8 = (struct s_1455b8ca0_33 *)(uint64_t)v4;
                        v3 = 0;
                    } else {
                        v10 = v7->f0x8_64;
                        v11 = v9 - 1;
                        v12 = v11 & v4;
                        v8 = (struct s_1455b8ca0_33 *)(v10 + (v12 << 3));
                        v13 = *(uint32_u *)v8;
                        v14 = v13 == 0;
                        if (((v13 == v4) | v14) != 0) {
                            if (v14) {
                                v8 = (struct s_1455b8ca0_33 *)(uint64_t)v4;
                                v3 = 0;
                            } else {
                                v3 = v8->f0x4_32;
                            }
                        } else {
                            v15 = (void *)(v10 + 8);
                            do {
                                v12 = (uint32_t)(((uint64_t)v15 + (v12 << 3) - v10) >> 3) & v11;
                                v8 = (struct s_1455b8ca0_33 *)(v10 + (v12 << 3));
                                v16 = *(uint32_u *)v8;
                                v17 = v16 == 0;
                            } while (!v17 && v16 != v4);
                            if (v17) {
                                v8 = (struct s_1455b8ca0_33 *)(uint64_t)v4;
                                v3 = 0;
                            } else if (v8 != NULL) {
                                v3 = v8->f0x4_32;
                            } else {
                                v3 = 0;
                            }
                        }
                    }
                }
                if (this->f0x1c_8 == 1) {
                    if (v3 == 0) {
                        return 1;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 0;
    }
    v18 = v2->f0x178_32;
    if (v18 == 0) {
        return 0;
    }
    v19 = (void *)v2->f0x180_64;
    v20 = v18 - 1;
    v21 = (uint8_t)v3 & 0x7f;
    v22 = v3 >> 7;
    for (;;) {
        v23 = v22 & v20;
        v24 = ((char *)(v19)) + (uint64_t)v23 * 80;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v26 != 0), 0)) {
            v27 = (uint16_t)v26;
            for (;;) {
                v28 = ctz32(v27);
                if (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 2) + 16) == v3) {
                    return (v28 | (v23 << 4)) != -1;
                }
                v29 = (v27 - 1) & v27;
                if (v29 == 0) break;
                v27 = v29;
            }
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
        v22 = v23 + 1;
    }
    return 0;
}
