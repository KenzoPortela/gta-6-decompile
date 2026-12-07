#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"

int8_t sub_1404a1d00(uint32_t a1, struct s_1404a1e60_1 *a2, uint32_t a3)
{
    uint64_t v1, v5, v13;
    uint8_t v2, v3, v11, v12, v14, v15;
    uint32_t v4, v6, v8, v9;
    struct s_1404a1d00_32 *v7;
    void *v10;

    if ((~a3 & 0x3fffff) != 0) {
        v1 = sub_144f91750(a1);
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = __clobbered_rcx;
            v3 = 0;
            return v3 & v2;
        }
        v4 = *(uint32_u *)(v1 + 72);
        if (v4 == 0) {
            v2 = v4;
            v3 = 0;
            return v3 & v2;
        }
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v1 + (v5 << 2) + 40);
            if ((v6 & 0x3f8000) == 0x148000) break;
            v5 = v5 + 1;
            if (v4 == v5) {
                v2 = v4;
                v3 = 0;
                return v3 & v2;
            }
        }
        v7 = *(ptr_u *)&g_14ab7f7d8;
        v8 = v6 & 0x7fff;
        v9 = ~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v2 = v9;
            v3 = 0;
            return v3 & v2;
        }
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) {
            v11 = 0;
            v12 = v9;
            return v11 & v12;
        }
        v13 = sub_1404a1e60(*(uint64_u *)(v10 + v8 * v7->f0x8_32), a2, a3);
        v14 = 1;
        v15 = v13;
        return v14 & v15;
    }
    return 0;
}

int8_t sub_1404a1da0(uint32_t a1, void *a2)
{
    struct s_1404a1da0_32 *v1;
    uint32_t v2, v3, v6, v8, v9, v12, v14, v15, v16, v17;
    void *v4, *v10, *v13;
    uint64_t v5;
    uint128_t v7, v11;

    v1 = (struct s_1404a1da0_32 *)sub_140f69c70(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v1->f0x14_32 != 0) {
        return 1;
    }
    v2 = v1->f0x0_32;
    v3 = v2 - 1;
    if (v2 == 0) {
        return 0;
    }
    v4 = (void *)v1->f0x8_64;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(a2 + v5);
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = v4 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != v6) goto continue_1404a1e27;
                    v16 = v9 << 4;
                    if ((v15 | v16) == -1) goto break_1404a1e3c;
                    v1 = (struct s_1404a1da0_32 *)(uint64_t)v16;
                    return 1;
                continue_1404a1e27:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    break_1404a1e3c:
        v5 = v5 + 8;
    } while (v5 != 72);
    return 0;
}

int32_t sub_1404a1e60(struct s_1404a1e60_0 *a1, struct s_1404a1e60_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v7, v8, v10;
    struct s_1404a1e60_32 *v2;
    uint32_t v4, v11;
    void *v5, *v9;
    uint8_t local_50[8];
    uint64_t local_48;

    if (a1 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_1404a1e60_32 *)sub_144e929d0(a3);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    v4 = a1->f0xc_32;
    if (v4 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = (void *)a1->f0x10_64;
    v6 = ((uint64_t)v4 << 5) + ((uint64_t)v4 << 6);
    v7 = 0;
    v1 = 0;
    v8 = a2->f0x4_32;
    do {
        v9 = v5 + v7;
        sub_140198500(*(uint64_u *)(v9 + 16), local_50);
        if (*(uint64_u *)local_50 != v3 || *(uint32_u *)(v9 + 80) == -1) goto continue_b6;
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint32_t)v8 <= 5), 0)) {
            sub_140198500(*(uint64_u *)(v9 + 8), &local_48);
            v10 = local_48;
            *(uint32_u *)local_50 = 0x3fffff;
            sub_1400bf810(v10, local_50, 0);
            v11 = v8 + 1;
            a2->f0x4_32 = v11;
            *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)v8 << 2) + 8) = *(uint32_u *)local_50;
            v8 = v11;
        }
    continue_b6:
        v7 = v7 + 96;
    } while (v6 != v7);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
