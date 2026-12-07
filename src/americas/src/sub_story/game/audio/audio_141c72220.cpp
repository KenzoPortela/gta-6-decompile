#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141c72220.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_141cb8f30.h"
#include "americas/src/sub_story/game/script/script_14486fd90.h"
#include "americas/src/sub_story/game/script/script_144875b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void class_1466826f0::vf4()
{
    void *v1, *v4, *v6, *v7, *v11;
    uint32_t v2, v8, v12;
    uint64_t v3, v5, v9, v10, v13, v14;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t local_50;
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)local_78 = 0;
    sub_144fd9dd0(&local_50, sub_14023cb90());
    sub_1407abab0(((struct s_140196dd0_0 *)(this->f0xe0_64)), ((struct s_14065f9a0_0 *)(local_48)), ((struct s_14065f9a0_0 *)(local_68)), ((struct s_140003fc0_0 *)(local_78)));
    sub_144fd9d80(local_50);
    v1 = *(ptr_u *)&local_48[8];
    v2 = *(uint32_u *)&local_48[4];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = ((char *)((void *)this)) + 232;
        v5 = 0;
        for (;;) {
            v6 = (void *)sub_1408973a0(*(uint32_u *)(*(uint64_u *)(((char *)(v1)) + v5) + 8), 255);
            if (v6 != NULL) {
                sub_144875b10(v6, v4);
            }
            v5 = v5 + 8;
            if (v3 == v5) break;
        }
    }
    v7 = *(ptr_u *)&local_68[8];
    v8 = *(uint32_u *)&local_68[4];
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (uint64_t)v8 << 3;
        v10 = 0;
        for (;;) {
            sub_144870550(*(uint64_u *)(((char *)(v7)) + v10), this->f0xe8_32);
            v10 = v10 + 8;
            if (v9 == v10) break;
        }
    }
    v11 = *(ptr_u *)&local_78[8];
    v12 = *(uint32_u *)&local_78[4];
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 3;
        v14 = 0;
        do {
            sub_141c72390(*(uint64_u *)(((char *)(v11)) + v14), this->f0xe8_32);
            v14 = v14 + 8;
        } while (v13 != v14);
    }
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0xffffffff;
    sub_1407b1420(((struct class_1461de490 *)(this)));
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_141c72390(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v7, v10, v11, v14, v16, v17, v18, v21, v24, v29, v30, v31, v33, v34, v37, v39,
        v40, v41, v42, v43;
    uint64_t v3, v5, v19, v22, v23;
    void *v4, *v12, *v15, *v20, *v25, *v26, *v27, *v32, *v35, *v38;
    uint128_t v8, v9, v13, v36;
    v256_t v28;

    v1 = *(uint32_u *)&g_14a9f3dc8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_14a9f3dd0;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = ((char *)(v4)) + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            for (;;) {
                v17 = ctz32(v16);
                if (*(uint64_u *)(((char *)(v15)) + (uint64_t)v17 * 24) == a1) {
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) {
                        return;
                    }
                    v19 = (uint64_t)v4 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                    v20 = (void *)(v19 + 28);
                    v21 = *(uint32_u *)v20;
                    v22 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 5);
                    v23 = (uint64_t)v21 + 1;
                    for (;;) {
                        if (v22 == 0) {
                            v24 = v21;
                            break;
                        }
                        v25 = *(ptr_u *)(v19 + 32);
                        v23 = v23 - 1;
                        v26 = ((char *)(v25)) + v22;
                        if (*(uint32_u *)(((char *)(v26)) - 12) == a2) {
                            if (v21 != (uint32_t)v23) {
                                v27 = ((char *)(v25)) + (uint64_t)(v21 - 1) * 48;
                                v28 = *(v256_u *)v27;
                                *(v256_u *)(((char *)(v26)) - 32) = *(v256_u *)(((char *)(v27)) + 16);
                                *(v256_u *)(((char *)(v26)) - 48) = v28;
                                v29 = *(uint32_u *)v20;
                            } else {
                                v29 = v21;
                            }
                            v30 = v29 - 1;
                            *(uint32_u *)v20 = v30;
                            v24 = v30;
                            break;
                        }
                        v22 = v22 - 48;
                    }
                    if (v24 != 0) {
                        return;
                    }
                    v31 = *(uint32_u *)&g_14a9f3dc8;
                    if (v31 == 0) {
                        return;
                    }
                    v32 = *(ptr_u *)&g_14a9f3dd0;
                    v33 = v31 - 1;
                    for (;;) {
                        v34 = v7 & v33;
                        v35 = ((char *)(v32)) + (uint64_t)v34 * 400;
                        v36 = *(uint128_t *)v35;
                        v37 = movemask8x16(v_eq8x16(v36, v9));
                        if (__builtin_expect(!!(v37 != 0), 0)) {
                            v38 = ((char *)(v35)) + 16;
                            v39 = (uint16_t)v37;
                            for (;;) {
                                v40 = ctz32(v39);
                                if (*(uint64_u *)(((char *)(v38)) + (uint64_t)v40 * 24) == a1) {
                                    v41 = v40 | (v34 << 4);
                                    if (v41 == -1) {
                                        return;
                                    }
                                    sub_141cb8f30(v41); return;
                                }
                                v42 = (v39 - 1) & v39;
                                if (v42 == 0) break;
                                v39 = v42;
                            }
                        }
                        if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                            return;
                        }
                        v7 = v34 + 1;
                    }
                }
                v43 = (v16 - 1) & v16;
                if (v43 == 0) break;
                v16 = v43;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
