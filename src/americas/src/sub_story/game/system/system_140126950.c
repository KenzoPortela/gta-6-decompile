#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140126950.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d9c0.h"

void sub_140126950(struct s_140126950_0 *a1, struct s_144f3da30_2 *a2, struct s_140126950_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint16_t a7, uint8_t a8)
{
    struct s_140126950_32 *v1;
    float v2;
    int8_t v3;
    int32_t v4;
    void *v5, *v8, *v19;
    uint64_t v6, v7, v16, v17, v18;
    uint32_t v9, v11, v12, v13, v14;
    uint8_t v10;
    uint16_t v15;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[144];

    if (a3->f0x380_32 == 1) {
        return;
    }
    v1 = (struct s_140126950_32 *)a6;
    if ((int32_t)v1->f0x8_32 < 1) {
        return;
    }
    v2 = as_f32(a5);
    v3 = a7;
    local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_f8 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    sub_144f3d9c0(a1, local_d8, a2, a3, a4, &local_f8, &local_e8);
    v4 = v1->f0x8_32;
    if (v4 != 0) {
        v5 = (void *)v1->f0x0_64;
        v6 = (int64_t)v4 * 176;
        v7 = 0;
        do {
            v8 = v5 + v7;
            *(uint128_t *)v8 = v_shuffle32x4(*(uint128_t *)(v8 + 16), *(uint128_u *)v8, 0, 1, 2, 7);
            v7 = v7 + 176;
        } while (v6 != v7);
    }
    if (v3 > -1) {
        v9 = 0x7ffffff;
    } else {
        v9 = a1->f0x1a0_32;
    }
    v10 = a8;
    if ((v3 & 1) == 0) {
        v11 = 0x7ffffff;
    } else {
        v11 = a1->f0x198_32;
    }
    v12 = v9 & v11;
    if (v10 == 0) {
        v13 = 0x7ffffff;
    } else {
        v13 = a1->f0x1a8_32;
    }
    v14 = ~a1->f0x1b0_32 & (v12 & (0.0f >= v2 ? v13 : 0x7ffffff)) & a1->f0x180_32 & 0x7ffffff;
    if (v14 == 0) {
        return;
    }
    v15 = a7;
    v16 = ctz64((uint64_t)v14);
    v17 = v14;
    do {
        v18 = a1->f0x180_64;
        v19 = *(ptr_u *)(a1->f0x188_64 + (popcnt64((uint8_t)v16 > 63 ? v18 : v18 & (shl64(1, (uint8_t)v16) - 1)) << 3));
        if (v15 != 0) {
            if ((v15 & (uint16_t)~((uint32_t (*)(FD_ANYARGS))VCALL(v19, 10))(v19)) != 0) goto continue_b15;
        }
        VCALL(v19, 13)(v19, local_d8, v1);
    continue_b15:
        v17 = v17 & ~((uint64_t)1 << (v16 & 0x3f));
        v16 = ctz64(v17);
    } while (v17 != 0);
    return;
}
