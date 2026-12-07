#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14511f670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1443e80d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661fe10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14511f670_32 *v1;
    struct s_14511f670_33 *v2, *v3;

    v1 = (struct s_14511f670_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14511f670_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_14511f670_33 *)sub_14511f6d0(v2->f0x4400_32, ((void *)(v2->f0x4408_64)), this->f0x10_32);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}

int8_t sub_14511f6d0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_14511f6e0(a1, a2, a3);
}

int8_t sub_14511f6e0(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v12, v13, v14, v18, v19, v20;
    uint128_t v6, v10;
    void *v9;
    uint64_t v15, v16;
    uint8_t v17;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = ((char *)(a2)) + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) == a3) {
                        v14 = v13 | (v8 << 4);
                        if (v14 == -1) {
                            v1 = (uint32_t)a1 << 4;
                            v15 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
                            if (v15 != (uint64_t)((uint32_t)a1 << 4) * 9) {
                                v16 = v15 + 16;
                                v17 = *(uint16_u *)(((char *)(a2)) + v16 + 4) != 0;
                            } else {
                                v17 = 0;
                            }
                            return v17;
                        }
                        v18 = (uint32_t)a1 << 4;
                        if (v14 == v18) {
                            v1 = v14;
                            v15 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
                            if (v15 != (uint64_t)((uint32_t)a1 << 4) * 9) {
                                v16 = v15 + 16;
                                v17 = *(uint16_u *)(((char *)(a2)) + v16 + 4) != 0;
                            } else {
                                v17 = 0;
                            }
                            return v17;
                        }
                        v1 = v14;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 144 + (v1 & 0xf)))) goto continue_14511f7c9;
                            v15 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
                            if (v15 != (uint64_t)((uint32_t)a1 << 4) * 9) {
                                v16 = v15 + 16;
                                v17 = *(uint16_u *)(((char *)(a2)) + v16 + 4) != 0;
                            } else {
                                v17 = 0;
                            }
                            return v17;
                        continue_14511f7c9:
                            v19 = v1 + 1;
                            v1 = v19;
                        } while (v18 != v1);
                        v1 = v18;
                        v15 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
                        if (v15 != (uint64_t)((uint32_t)a1 << 4) * 9) {
                            v16 = v15 + 16;
                            v17 = *(uint16_u *)(((char *)(a2)) + v16 + 4) != 0;
                        } else {
                            v17 = 0;
                        }
                        return v17;
                    }
                    v20 = (v12 - 1) & v12;
                    if (v20 == 0) break;
                    v12 = v20;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v15 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
    if (__builtin_expect(!!(v15 != (uint64_t)((uint32_t)a1 << 4) * 9), 0)) {
        v16 = v15 + 16;
        v17 = *(uint16_u *)(((char *)(a2)) + v16 + 4) != 0;
    } else {
        v17 = 0;
    }
    return v17;
}
