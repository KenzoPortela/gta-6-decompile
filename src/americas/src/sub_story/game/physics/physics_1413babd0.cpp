#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413babd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef36e0.h"

void class_1463a9328::vf0(struct s_1413babd0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v22, v25, v27, v30, v31;
    void *v3, *v11, *v14;
    uint128_t v8, v12;
    uint64_t v18, v19, v20;
    struct s_1413babd0_32 *v21;
    uint8_t v23, v28;
    struct s_1413babd0_33 *v24;
    struct s_1413babd0_34 *v26;
    struct s_1413babd0_35 *v29;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a2->f0x10_32;
    v2 = this->f0x8_32;
    if (v2 == 0) {
        if (v1 == 381) {
            sub_1413badc0(a2->f0xa0_32, a2->f0xa4_32, a2->f0xa8_8 & 1); return;
        }
        return;
    }
    v3 = (void *)this->f0x10_64;
    v4 = v2 - 1;
    v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 336;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 20) != v1) goto continue_1413bad99;
                v17 = (v10 << 4) | v16;
                v18 = v16 & 0xf;
                v19 = (uint64_t)v3 + (uint64_t)(v17 >> 4) * 336 + v18 * 20;
                v20 = v17 != -1 ? v19 + 16 : 0;
                if (v17 == -1) {
                    if (v1 == 381) {
                        sub_1413badc0(a2->f0xa0_32, a2->f0xa4_32, a2->f0xa8_8 & 1); return;
                    }
                    return;
                }
                v21 = (struct s_1413babd0_32 *)VCALL(a2, 57)(a2, v17, v14, v18);
                if (v21 == NULL) {
                    v22 = 0x1ffff;
                } else {
                    v23 = v21->f0x30_8;
                    v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
                    v25 = (uint32_t)(((uint64_t)v21 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                    v22 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)(v20 + 4) = v22;
                v26 = (struct s_1413babd0_34 *)VCALL(a2, 61)(a2);
                if (v26 == NULL) {
                    v27 = 0x1ffff;
                } else {
                    v28 = v26->f0x30_8;
                    v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
                    v30 = (uint32_t)(((uint64_t)v26 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                    v27 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)(v19 + 24) = v27;
                *(uint32_u *)(v19 + 28) = *(uint32_u *)&g_14abbef40;
                if (v1 == 381) {
                    sub_1413badc0(a2->f0xa0_32, a2->f0xa4_32, a2->f0xa8_8 & 1); return;
                }
                return;
            continue_1413bad99:
                v31 = (v15 - 1) & v15;
                v15 = v31;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    if (v1 == 381) {
        sub_1413badc0(a2->f0xa0_32, a2->f0xa4_32, a2->f0xa8_8 & 1); return;
    }
    return;
}

uint64_t sub_1413badc0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    if (a3 == 0) {
        return sub_142ef3e40(a1, a2);
    }
    return sub_142ef36e0(a1, a2);
}
