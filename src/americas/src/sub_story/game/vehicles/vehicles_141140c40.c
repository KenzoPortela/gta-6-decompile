#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140c40.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140bb0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

int8_t sub_141140c40(struct s_141140cb0_0 *a1, struct s_141140c40_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_2c[4];

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x60_8 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = sub_145086440(*(uint32_u *)((void *)a2 + (v1 << 3) + 100), local_2c, 7);
        if (v2 == 0) goto continue_b5;
        v3 = sub_141140cb0(a1, v2, a3);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a2->f0x60_8);
    return 0;
}

int8_t sub_141140cb0(struct s_141140cb0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v6, v9;
    int32_t v3, v4;
    uint32_t v5, v7, v8;

    if (a1->f0x2c_32 != 0) {
        v1 = 0;
        for (;;) {
            a3 = (uint32_t)a3;
            v2 = sub_141140d60(*(uint64_u *)*(uint64_u *)(a1->f0x30_64 + (v1 << 3)), a2);
            if ((uint8_t)v2 != 0) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            v1 = v1 + 1;
            if (v1 >= a1->f0x2c_32) break;
        }
    }
    v3 = a1->f0x14_32;
    v4 = (int32_t)a3 < v3 ? (uint32_t)a3 : (uint32_t)v3;
    if ((int32_t)a3 < 0 || v4 < 1) {
        return 0;
    }
    v5 = v4 - 1;
    v6 = 0;
    for (;;) {
        v7 = a1->f0x18_32;
        v8 = a1->f0x10_32;
        v9 = ((int8_t (*)(FD_ANYARGS))sub_141140d60)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + ((uint64_t)(v7 - ((uint32_t)(v6 + v7) < v8 ? 0 : v8) + (uint32_t)v6) << 3)), a2, __noarg);
        if ((uint8_t)v9 != 0) {
            return v9;
        }
        if (v5 == (uint32_t)v6) {
            return v9;
        }
        v6 = (uint32_t)(v6 + 1);
    }
}

int8_t sub_141140d60(struct s_141140d60_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    bool v3;
    uint8_t v4;
    uint8_t local_24[4];

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x60_8 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = sub_145086440(*(uint32_u *)((void *)a1 + (v1 << 3) + 100), local_24, 7);
        v3 = v2 == a2;
        v4 = v3;
        if (v3) {
            return v4;
        }
        v1 = v1 + 1;
        if (v1 >= a1->f0x60_8) {
            return v4;
        }
    }
}
