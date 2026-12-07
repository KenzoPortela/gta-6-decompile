#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458c9ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/network/network_1423040f0.h"
#include "americas/src/sub_story/game/animation/animation_142a50cf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_1458c9fe0.h"

uint64_t class_14630e650::vf2(struct s_140003730_35 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = ((char *)((void *)this)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a2->f0x18_32;
    v3 = sub_1458c9cd0(this->f0x50_32, ((void *)(this->f0x58_64)), v2);
    if (__builtin_expect(!!((uint32_t)v3 != -1), 0)) {
        sub_142a50d20(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)), (uint32_t)v3);
    } else {
        v4 = sub_1458c9c20(this->f0x60_32, ((void *)(this->f0x68_64)), v2);
        if ((uint32_t)v4 != -1) {
            sub_1458c9d90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 96)), (uint32_t)v4);
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int32_t sub_1458c9c20(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 912;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 56) == a3) {
                    return v13 | (v7 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}

int32_t sub_1458c9cd0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 1680;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 104) == a3) {
                    return v13 | (v7 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}

void sub_1458c9d90(struct s_1458c9d90_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25, v29;
    uint64_t v4, v6, v14, v19, v20, v22, v26, v30, v31, v32;
    void *v5, *v7, *v13, *v21, *v27, *v28, *v33;
    uint128_t v8, v23;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 912;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            local_4c = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            local_48 = v10;
            v12 = v11 - 1;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            for (;;) {
                v15 = *(uint32_u *)v13;
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12;
                if ((v2 < v18 ? v11 : 0) + (v2 - v18) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 1)) {
                    v19 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v13 = ((char *)(v13)) + 56;
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 912;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = v20 * 56 + (uint64_t)v21;
            *(uint32_u *)(v22 + 16) = *(uint32_u *)v13;
            sub_142a51440(((struct s_142a51440_0 *)(v22 + 24)), ((struct s_142a51440_0 *)(((char *)(v13)) + 8)));
            sub_14052fcd0(((struct s_14052fd40_0 *)(v22 + 40)), ((struct s_14052fd10_1 *)(((char *)(v13)) + 24)));
            sub_14052fcd0(((struct s_14052fd40_0 *)(v22 + 56)), ((struct s_14052fd10_1 *)(((char *)(v13)) + 40)));
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (__builtin_expect(!!(v25 != (uint32_t)v14), 0)) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v26) = *(uint8_t *)(((char *)(v7)) + v25);
            v27 = ((char *)(v7)) + (uint64_t)v25 * 56;
            v28 = ((char *)(v7)) + v26 * 56;
            v29 = *(uint32_u *)(((char *)(v27)) + 16);
            *(uint32_u *)(((char *)(v28)) + 16) = v29;
            ((struct s_142a51440_0 * (*)(FD_ANYARGS))sub_142a51440)(((char *)(v28)) + 24, ((char *)(v27)) + 24, v29);
            sub_14052fcd0(((struct s_14052fd40_0 *)(((char *)(v28)) + 40)), ((struct s_14052fd10_1 *)(((char *)(v27)) + 40)));
            sub_14052fcd0(((struct s_14052fd40_0 *)(((char *)(v28)) + 56)), ((struct s_14052fd10_1 *)(((char *)(v27)) + 56)));
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v30 = v3;
    v31 = (uint64_t)v2 * 912 + (uint64_t)v5;
    v32 = v30 * 56 + v31;
    *(uint8_t *)(v30 + v31) = 128;
    v33 = (void *)(v32 + 24);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)(v32 + 56)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)(v32 + 40)))->dtor();
    sub_1458c9fe0(((struct s_1422a4a80_0 *)(v33)));
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
