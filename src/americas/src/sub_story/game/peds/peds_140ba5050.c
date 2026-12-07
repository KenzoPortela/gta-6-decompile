#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba5050.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1422f9ec0.h"
#include "americas/src/sub_story/game/peds/peds_1422f9ee0.h"

uint64_t sub_140ba5050(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2;
    struct s_140ba5050_32 *v3;
    struct s_1422f9ee0_0 *v4;
    uint64_t local_40;
    uint128_t local_38;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    local_38 = v1;
    v3 = (struct s_140ba5050_32 *)sub_140ba50d0(a1, a2, &local_38);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (v3->f0x14_32 <= 1) {
            v3 = (struct s_140ba5050_32 *)sub_1422f9ec0(v3->f0x10_32, v3->f0x18_64, (uint32_t)v2, (uint32_t)(v2 >> 32));
            if ((uint8_t)(uint64_t)v3 != 0) {
                return (uint64_t)v3;
            }
        }
        v4 = (struct s_1422f9ee0_0 *)a5;
        local_40 = v1;
        v3 = (struct s_140ba5050_32 *)sub_1422f9ee0(v4, &local_40);
    }
    return (uint64_t)v3;
}

uint64_t sub_140ba50d0(uint32_t a1, void *a2, struct s_140ba50d0_2 *a3)
{
    return sub_140ba50e0(a1, a2, a3->f0x0_32, a3->f0x4_32);
}

uint64_t sub_140ba50e0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v12, v13;
    uint128_t v2, v6;
    void *v5, *v8, *v11;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a4 & 0x7f;
    v3 = a4 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            for (;;) {
                v10 = ctz32(v9);
                v11 = v8 + (v10 << 4);
                if (*(uint32_u *)v11 == a3 && *(uint32_u *)(v11 + 4) == a4) {
                    v12 = (v4 << 4) | v10;
                    if (__builtin_expect(!!(v12 != -1), 0)) {
                        return *(uint64_u *)(a2 + (uint64_t)(v12 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                    }
                    return 0;
                }
                v13 = (v9 - 1) & v9;
                if (v13 == 0) break;
                v9 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            return 0;
        }
        v3 = v4 + 1;
    }
}
