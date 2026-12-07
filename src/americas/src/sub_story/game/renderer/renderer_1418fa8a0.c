#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fa8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_1404de5f0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/network/network_141564100.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct s_1418fa8a0_16 *class_1465d5580__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1418fa8a0_16 *v1;

    v1 = (struct s_1418fa8a0_16 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return v1;
    }
    return sub_1418fa8d0(v1->f0x9c_32);
}

uint64_t sub_1418fa8d0(uint32_t a1)
{
    struct s_1418fa8d0_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v10, v11, v13, v16;
    void *v6, *v9, *v12, *v14;
    uint128_t v7;
    struct s_1418fa9b0_0 *v15;

    v1 = (struct s_1418fa8d0_32 *)sub_144e6ea40(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1418fa8d0_32 *)sub_144e6e9f0(v1);
    v2 = v1->f0x3690_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1418fa8d0_32 *)v1->f0x36a0_64;
    v3 = v2 - 1;
    v4 = 0x5dc3a;
    for (;;) {
        v5 = v4 & v3;
        v6 = (void *)v1 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x4444444444444444, 0x4444444444444444)));
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            for (;;) {
                v11 = ctz32(v10);
                v12 = v9 + (uint64_t)v11 * 24;
                if (*(uint32_u *)(v12 + 4) == 0 && *(uint32_u *)v12 == 0xd58a98c3) {
                    v13 = (v5 << 4) | v11;
                    if (v13 == -1) {
                        return (uint64_t)v1;
                    }
                    v1 = (void *)v1 + (uint64_t)(v13 >> 4) * 400;
                    v14 = (void *)v1 + (uint64_t)(v11 & 0xf) * 24;
                    if (*(uint16_u *)(v14 + 34) == 0) {
                        return (uint64_t)v1;
                    }
                    v1 = v14 + 24;
                    v15 = *(ptr_u *)v1;
                    if (v15 == NULL) {
                        return (uint64_t)v1;
                    }
                    return sub_1418fa9b0(v15);
                }
                v16 = (v10 - 1) & v10;
                if (v16 == 0) break;
                v10 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return (uint64_t)v1;
}

int32_t sub_1418fa9b0(struct s_1418fa9b0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v8, v9;
    struct s_1400b25e0_0 *v10;
    v256_t v11;
    uint8_t local_58[40];

    v1 = (void *)a1 + 48;
    sub_1415642d0((void *)a1 + 32, local_58, (void *)a1 + 56);
    v2 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v4 = v2 & 0xf;
        v3 = v2 >> 4;
        v5 = *(ptr_u *)local_58;
    } else {
        v5 = *(ptr_u *)local_58;
        v6 = v2 & 0xf;
        v7 = a1->f0x38_32;
        v3 = v2 >> 4;
        v8 = v6 * 48 + (v3 * 784 + (uint64_t)v5);
        *(uint32_u *)(v8 + 16) = v7;
        ((struct s_14055c560_0 * (*)(FD_ANYARGS))sub_14055c560)(v8 + 24, (uint8_t)v7);
        *(uint64_u *)(v8 + 56) = 0;
        v4 = v6;
    }
    v9 = ((uint32_t)(v4 * 3) << 4) + (v3 * 784 + (uint64_t)v5);
    *(uint64_u *)(v9 + 56) = a1->f0x50_64;
    *(v256_u *)(v9 + 24) = *(v256_u *)v1;
    v10 = (struct s_1400b25e0_0 *)sub_1404de5f0(a1->f0x8_64);
    if (v10 != NULL) {
        if ((uint8_t)sub_1401ff310(v10, 0xc0eadf3) != 0) {
            sub_1400b25e0(v10, 0xc0eadf3);
        }
        if ((uint8_t)sub_1401ff310(v10, 0x9cf2a7e0) != 0) {
            sub_1400b25e0(v10, 0x9cf2a7e0);
        }
        *(uint32_u *)local_58 = a1->f0x3c_32;
        sub_1404b8950(v10, a1->f0x38_32, local_58, 0x8000);
    }
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    sub_14055c560(local_58);
    *(uint64_u *)&local_58[32] = 0;
    v11 = *(v256_u *)local_58;
    a1->f0x50_64 = 0;
    *(v256_u *)v1 = v11;
    return 0;
}
