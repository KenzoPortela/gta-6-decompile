#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4d40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad1e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_14572cd50.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2b30.h"

void sub_1458e4d40(struct s_1458e4d40_0 *a1, struct s_1458e4d40_1 *a2)
{
    struct s_1458e4d40_1 *v1;
    uint32_t v2, v3;
    float v4;
    uint64_t v5, v8;
    uint128_t v6, v7;
    int8_t v9;
    uint8_t v10;
    struct s_1458e4e80_0 *v11;

    v1 = (struct s_1458e4d40_1 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc4_32;
    v3 = v2 - 6;
    if (v3 > 4) {
        v4 = v1->f0xd0_f32;
        v5 = ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v2, v1->f0xd4_32,   &v6);
        v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) * v4), 0, 32);
    } else {
        v7 = v1->f0xd8_32;
    }
    v8 = (uint64_t)a1 + 16;
    *(uint128_t *)v8 = v_shuffle32x4(*(uint128_t *)((void *)v1 + 32), v7, 0, 1, 2, 4);
    v9 = a1->f0xb4_8;
    v10 = v9;
    if (v9 < 0) {
        if (v1->f0xb8_64 == v8) {
            sub_1406048f0(v1);
            v10 = a1->f0xb4_8;
        }
        a1->f0xb4_8 = v10 & 0x7f;
    }
    a1->f0x60_64 = (uint64_t)a2;
    if (a2 == NULL || a1->f0x78_32 != 0) {
        if (a2 == NULL && (a1->f0x110_8 & 2) != 0) {
            sub_145aa2b30(a1);
        }
    } else {
        a2->f0xb8_64 = v8;
    }
    v11 = (struct s_1458e4e80_0 *)a1->f0xc0_64;
    if (v11 == NULL) {
        if ((a1->f0xb4_8 & 0x20) != 0) {
            sub_14572cdc0(a1);
        }
    } else {
        sub_1458e4e80(v11, a1);
    }
    a1->f0xb4_8 = a1->f0xb4_8 | 8;
    a1->f0x100_32 = (a1->f0x100_32 & 0xffffffee) | 0x10;
    return;
}

void sub_1458e4e80(struct s_1458e4e80_0 *a1, struct s_1458e4e80_1 *a2)
{
    void *v1, *v3, *v4, *v5;
    struct s_1458e4e80_32 *v2, *v9;
    struct s_1458e4e80_1 *v6;
    uint128_t v7;
    uint8_t v8;
    uint32_t v10;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1 + 96;
    sub_140004b40(v1);
    v2 = (struct s_1458e4e80_32 *)a2->f0x60_64;
    if (v2 == NULL || (v2->f0x126_8 & 1) == 0) {
        sub_140004b40(v1);
        v3 = (void *)a1->f0x80_64;
        v4 = (void *)a1 + 128;
        while (v3 != NULL) {
            v5 = *(ptr_u *)v3;
            if (v3 == a2) {
                *(ptr_u *)v4 = v5;
                a1->f0x88_64 = a1->f0x88_64 - 1;
                sub_144d9dab0(v1);
                a2->f0x0_64 = a1->f0x90_64;
                a1->f0x90_64 = (uint64_t)a2;
                a1->f0x98_64 = a1->f0x98_64 + 1;
                goto L_b8;
            }
            v4 = v3;
            v3 = v5;
        }
        sub_144d9dab0(v1);
    }
L_b8:
    if (a1->f0x88_32 != 0) {
        sub_144d9dab0(v1); return;
    }
    v6 = (struct s_1458e4e80_1 *)a1->f0x90_64;
    if (v6 == NULL) {
        a1->f0x30_8 = a1->f0x30_8 | 0x10;
        sub_144d9dab0(v1); return;
    }
    v7 = *(uint128_t *)a1;
    v8 = 1;
    do {
        v9 = (struct s_1458e4e80_32 *)v6->f0x60_64;
        if (v9 == NULL) goto continue_b14;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, *(uint128_u *)((void *)v9 + 32))) & 7) != 0) goto continue_b14;
        v10 = v9->f0x124_32;
        if (((uint8_t)v10 & 4) != 0) {
            v8 = v8 & !((v10 >> 16) & 1);
        }
    continue_b14:
        v6 = (struct s_1458e4e80_1 *)v6->f0x0_64;
    } while (v6 != NULL);
    if ((v8 & 1) == 0) {
        sub_144d9dab0(v1); return;
    }
    a1->f0x30_8 = a1->f0x30_8 | 0x10;
    sub_144d9dab0(v1); return;
}
