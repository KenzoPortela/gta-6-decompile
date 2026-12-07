#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144b8fd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7e00.h"
#include "americas/src/sub_story/game/animation/animation_14213fc30.h"
#include "americas/src/sub_story/game/animation/animation_14213fc90.h"
#include "americas/src/sub_story/game/camera/camera_14213fd60.h"
#include "americas/src/sub_story/game/camera/camera_14213fd90.h"
#include "americas/src/sub_story/game/camera/camera_14213ffe0.h"
#include "americas/src/sub_story/game/camera/camera_1421400a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_1455a6bb0.h"
#include "americas/src/sub_story/game/network/network_1455d9a60.h"

int32_t sub_144b8fd20(struct s_144b8fd20_0 *a1)
{
    int32_t v1, v9, v10, v11, v15, v17, v18, v21, v23, v24, v25, v30;
    uint64_t v2, v8, v12, v14, v26, v27;
    struct s_144b8fd20_34 *v3;
    struct s_144b8fd20_36 *v4;
    uint16_t v5, v6;
    struct s_144b8fd20_37 *v7;
    void *v13, *v19, *v22, *v29;
    uint128_t v16, v20;
    struct s_144b8fd20_38 *v28;
    uint8_t local_28[6];

    if (a1 == NULL) {
        return 0;
    }
    sub_144e43940(local_28, a1);
    v1 = *(uint32_u *)local_28;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = *(ptr_u *)(v3->f0x8_64 + 32);
            if (v4 != NULL) {
                if (v4->f0x10_8 == 6) {
                    v5 = *(uint16_u *)&local_28[4];
                    if (__builtin_expect(!!(v5 != 0xfffe), 1)) {
                        v6 = (uint16_t)sub_1403dc2f0(v3, v5);
                        if (v6 == 0xffff || v6 >= v4->f0x9a_16) goto L_b11;
                        v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3));
                        if (v4 == NULL) goto L_b11;
                    }
                }
                if (v4->f0x18_32 == 0xf80f565e) {
                    return 0;
                }
            }
        }
    }
L_b11:
    sub_140004b40(&g_14a9582f8);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v7->f0x1440_8 = 1;
        v8 = sub_1400063f0();
        v7->f0x1438_64 = v8;
    } else {
        v8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v9 = *(uint32_u *)&g_14a958338;
    if (v9 == 0) {
        v10 = 0;
        sub_144d9dab0(&g_14a9582f8);
        return v10;
    }
    v11 = v9 - 1;
    v12 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
    v13 = *(ptr_u *)&g_14a958340;
    v14 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
    v15 = (v14 >> 33) ^ v14;
    v16 = (uint8_t)v15 & 0x7f;
    v17 = v15 >> 7;
    for (;;) {
        v18 = v17 & v11;
        v19 = v13 + (uint64_t)v18 * 912;
        v20 = *(uint128_t *)v19;
        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v21 != 0) {
            v22 = v19 + 16;
            v23 = (uint16_t)v21;
            do {
                v24 = ctz32(v23);
                if (*(uint64_u *)(v22 + (uint64_t)v24 * 56) != v8) goto continue_144b8fe9b;
                v25 = (v18 << 4) | v24;
                v26 = (uint64_t)(v24 & 0xf) * 56 + ((uint64_t)v13 + (uint64_t)(v25 >> 4) * 912);
                v27 = v25 != -1 ? v26 + 16 : 0;
                if (v25 == -1) {
                    v10 = 0;
                    sub_144d9dab0(&g_14a9582f8);
                    return v10;
                }
                if (__builtin_expect(!!((uint8_t)sub_1455d9a60(a1, *(uint8_t *)(v26 + 60)) != 0), 1)) {
                    v10 = 0;
                    sub_144d9dab0(&g_14a9582f8);
                    return v10;
                }
                if ((uint8_t)sub_1455a6bb0(a1, *(uint64_u *)(v27 + 24)) != 0) {
                    v10 = 0;
                    sub_144d9dab0(&g_14a9582f8);
                    return v10;
                }
                v28 = (struct s_144b8fd20_38 *)a1->f0x48_64;
                if (__builtin_expect(!!(((v28 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0 && v28->f0x20_64 != 0), 1)) {
                    v29 = (void *)(v27 + 8);
                    if ((uint8_t)sub_144b90420(v28, *(uint64_u *)v29) != 0) {
                        v10 = 0;
                        sub_144d9dab0(&g_14a9582f8);
                        return v10;
                    }
                    if ((uint8_t)sub_14213ffe0(v28, v29) != 0) {
                        v10 = 0;
                        sub_144d9dab0(&g_14a9582f8);
                        return v10;
                    }
                }
                if (__builtin_expect(!!(*(uint8_t *)(v26 + 63) == 0), 1)) {
                    if ((uint8_t)sub_1421400a0(a1, *(uint64_u *)(v26 + 40)) != 0) {
                        v10 = 0;
                        sub_144d9dab0(&g_14a9582f8);
                        return v10;
                    }
                }
                v10 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_14a9582f8);
                return v10;
            continue_144b8fe9b:
                v30 = (v23 - 1) & v23;
                v23 = v30;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
        v17 = v18 + 1;
    }
    v10 = 0;
    sub_144d9dab0(&g_14a9582f8);
    return v10;
}

int32_t sub_144b8ffb0(struct s_144b8ffb0_0 *a1)
{
    struct s_144b8ffb0_33 *v1;
    uint64_t v2, v5, v7, v19, v20;
    uint32_t v3, v4, v8, v10, v11, v14, v16, v17, v18, v23, v25;
    void *v6, *v12, *v15, *v24;
    uint128_t v9, v13;
    struct s_144b8ffb0_34 *v21;
    uint8_t v22;

    if (a1 == NULL) {
        return 0;
    }
    sub_140004b40(&g_14a9582f8);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v3 = *(uint32_u *)&g_14a958338;
    if (v3 == 0) {
        sub_144d9dab0(&g_14a9582f8);
        return 0;
    }
    v4 = v3 - 1;
    v5 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v6 = *(ptr_u *)&g_14a958340;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = v6 + (uint64_t)v11 * 912;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (uint64_t)v17 * 56) != v2) goto continue_144b9009d;
                v18 = (v11 << 4) | v17;
                v19 = (uint64_t)(v17 & 0xf) * 56 + ((uint64_t)v6 + (uint64_t)(v18 >> 4) * 912);
                v20 = v18 != -1 ? v19 + 16 : 0;
                if (v18 == -1) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((a1->f0x154_8 & 1) == 0) {
                    v21 = NULL;
                } else {
                    v21 = (struct s_144b8ffb0_34 *)a1->f0x48_64;
                }
                if (v21 == NULL || *(uint8_t *)(v19 + 63) == 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return sub_144b8fd20(a1);
                }
                if (v21->f0x20_64 == 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return sub_144b8fd20(a1);
                }
                v22 = v21->f0x30_8;
                v23 = v21->f0x9c_32;
                v24 = (void *)(v20 + 8);
                if ((uint8_t)sub_14213fc90(v22, v23, *(uint64_u *)v24, *(uint8_t *)(v20 + 45)) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((uint8_t)sub_144b903c0(v21) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((uint8_t)sub_14213fd60(v22, v23) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((uint8_t)sub_14213fd90(v22, v23, *(uint64_u *)(v19 + 40)) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((uint8_t)sub_144b903f0(v21->f0x20_64, *(uint32_u *)(v19 + 52)) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((uint8_t)sub_14213fc30(v21, v24) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((uint8_t)sub_140dd7e00(v21->f0x20_64) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                sub_144d9dab0(&g_14a9582f8);
                return sub_144b8fd20(a1);
            continue_144b9009d:
                v25 = (v16 - 1) & v16;
                v16 = v25;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(&g_14a9582f8);
    return 0;
}

int32_t sub_144b90200(struct s_144b90200_0 *a1)
{
    struct s_144b90200_33 *v1;
    uint64_t v2, v5, v7, v19;
    uint32_t v3, v4, v8, v10, v11, v14, v16, v17, v18, v21;
    void *v6, *v12, *v15;
    uint128_t v9, v13;
    struct s_144b90200_34 *v20;

    if (a1 == NULL) {
        return 0;
    }
    sub_140004b40(&g_14a9582f8);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v3 = *(uint32_u *)&g_14a958338;
    if (v3 == 0) {
        sub_144d9dab0(&g_14a9582f8);
        return 0;
    }
    v4 = v3 - 1;
    v5 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v6 = *(ptr_u *)&g_14a958340;
    v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = v6 + (uint64_t)v11 * 912;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (uint64_t)v17 * 56) != v2) goto continue_144b902e7;
                v18 = (v11 << 4) | v17;
                v19 = v18 != -1 ? (uint64_t)(v17 & 0xf) * 56 + ((uint64_t)v6 + (uint64_t)(v18 >> 4) * 912) + 16 : 0;
                if (v18 == -1) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                v20 = (struct s_144b90200_34 *)a1->f0x48_64;
                if (__builtin_expect(!!(((v20 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0 && v20->f0x20_64 != 0), 1)) {
                    if ((uint8_t)sub_14213fc30(v20, v19 + 8) != 0) {
                        sub_144d9dab0(&g_14a9582f8);
                        return 0;
                    }
                }
                sub_144d9dab0(&g_14a9582f8);
                return sub_144b8fd20(a1);
            continue_144b902e7:
                v21 = (v16 - 1) & v16;
                v16 = v21;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(&g_14a9582f8);
    return 0;
}

int8_t sub_144b903c0(struct s_144b903c0_0 *a1)
{
    struct s_144b903c0_32 *v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1->f0x30_8 == 2 && a1->f0xfa_8 != 9), 0)) {
        v1 = (struct s_144b903c0_32 *)a1->f0x20_64;
        v2 = 1;
        if (v1 == NULL || *(uint8_t *)(v1->f0x3b8_64 + 73) != 1) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_144b903f0(struct s_144b903f0_0 *a1, float a2)
{
    uint8_t v1;
    uint128_t v2;

    if (__builtin_expect(!!(a1 == NULL || (a1->f0x52_8 & 1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 64), *(uint128_u *)((void *)a1 + 48));
        v1 = a2 > f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)));
    }
    return v1;
}

int8_t sub_144b90420(void *a1, struct s_144b90420_1 *a2)
{
    uint8_t v1;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v4;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v1 = 0;
    } else {
        v2 = (void *)a2->f0x8_64;
        v3 = a2->f0x4_32;
        v4 = (uint64_t)v3 << 3;
        v5 = v2 + v4;
        if (v3 == 0) {
            return v2 != v5;
        }
        do {
            if (*(uint64_u *)v2 == (uint64_t)a1) {
                return v2 != v5;
            }
            v2 = v2 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
        v2 = v5;
        v1 = v2 != v5;
    }
    return v1;
}
