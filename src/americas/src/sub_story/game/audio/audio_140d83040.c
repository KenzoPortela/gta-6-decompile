#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d83040.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14398eee0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/peds/peds_1454bfbe0.h"

void sub_140d83040(struct s_140d83040_0 *a1, uint32_t a2)
{
    struct s_140d83150_0 *v1;

    if (__builtin_expect(!!((uint8_t)sub_1454bfbe0(a1->f0xfc_8, a1->f0x588_8) != 0), 0)) {
        v1 = (struct s_140d83150_0 *)sub_1451dc340(a1->f0x8_64);
        if (v1 != NULL) {
            sub_140d83090(v1, a2); return;
        }
    }
    return;
}

void sub_140d83090(struct s_140d83150_0 *a1, uint32_t a2)
{
    uint128_t v1, v3;
    float v2;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    ((void (*)(FD_ANYARGS))sub_140200ca0)((void *)a1 + 2368,   &v1);
    local_30 = 0;
    local_34 = 0x3f800000;
    local_38 = 0x3d4ccccd;
    local_2c = 0x3dcccccd;
    sub_140d83180(a2, &local_30, &local_38, &local_2c, &local_34);
    v2 = as_f32(local_2c);
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v1) & (uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v2))) & 1) != 0), 0)) {
        v3 = insert128(v1, as_u32(as_f32((uint32_t)v1) / v2), 0, 32);
    } else {
        v3 = 0x3f800000;
    }
    sub_140d83150(a1, v3, local_34, local_38, local_30);
    return;
}

uint64_t sub_140d83150(struct s_140d83150_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint64_t v1;

    v1 = sub_14398eee0(a1, a2, a3, a4, a5);
    a1->f0xeb0_8 = a1->f0xeb0_8 | 4;
    return v1;
}

void sub_140d83180(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v8, *v11;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    uint128_t v5, v9;
    uint64_t v15;

    v1 = (void *)a5;
    v2 = *(uint32_u *)&g_147bdea70;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_147bdea78;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 336;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 20) != a1) goto continue_140d831ec;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 336 + (uint64_t)(v13 & 0xf) * 20;
                *(uint32_u *)a2 = *(uint32_u *)(v15 + 20);
                *(uint32_u *)a3 = *(uint32_u *)(v15 + 24);
                *(uint32_u *)a4 = *(uint32_u *)(v15 + 28);
                *(uint32_u *)v1 = *(uint32_u *)(v15 + 32);
                return;
            continue_140d831ec:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
