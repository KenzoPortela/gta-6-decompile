#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400841c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144fbfbc0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455313e0.h"

uint128_t sub_1400841c0(struct s_1400841c0_0 *a1, uint8_t a2, uint128_t a3)
{
    uint128_t v1, v10;
    uint64_t v2, v6, v14, v16, v18, v22;
    uint16_t v3, v11, v20;
    void *v4, *v7, *v9, *v12, *v15, *v17, *v24;
    uint32_t v5, v13, v19, v21;
    int64_t v8, v23;

    ((void (*)(FD_ANYARGS))sub_142d724c0)(a1,   &v1);
    v2 = sub_144fbfbc0(2, a1->f0x30_64);
    if ((uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x30_64 + 156)) != 0) {
        if ((a2 & 4) != 0) {
            v3 = *(uint16_u *)&g_148fdfae8;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_148fdfae0;
                v5 = a1->f0x1d8_32;
                v6 = v3;
                v7 = v4;
                v8 = v3;
                do {
                    v6 = v6 >> 1;
                    v9 = v7 + v6 * 52;
                    if (*(uint32_u *)v9 < v5) {
                        v6 = ~v6 + v8;
                        v7 = v9 + 52;
                    }
                    v8 = v6;
                } while (v8 > 0);
                if ((uint64_t)v7 != (uint64_t)v4 + (uint64_t)v3 * 52 && *(uint32_u *)v7 == v5) {
                    v10 = sub_1455313e0(v7 + 4, a3, (uint32_t)v2);
                    v1 = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v1)), 0, 32);
                }
            }
        }
        if ((a2 & 1) != 0) {
            v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) * a1->f0x250_f32), 0, 32);
        }
    }
    if ((a2 & 0x10) != 0) {
        v11 = *(uint16_u *)&g_148fdfb90;
        if (v11 == 0) {
            return v1;
        }
        v12 = *(ptr_u *)&g_148fdfb88;
        v13 = *(uint32_u *)&g_148fdfc0c;
        v14 = v11;
        v15 = v12;
        v16 = v11;
        for (;;) {
            v14 = v14 >> 1;
            v17 = v15 + v14 * 44;
            if (*(uint32_u *)v17 < v13) {
                v14 = ~v14 + v16;
                v15 = v17 + 44;
            }
            if ((int64_t)v14 <= 0) {
                v18 = v11;
                v19 = v13;
                if ((uint64_t)v15 == (uint64_t)v12 + v18 * 44 || *(uint32_u *)v15 != v19) {
                    return v1;
                }
                return insert128(v1, as_u32(as_f32((uint32_t)v1) * *(float_u *)(v15 + ((uint64_t)(uint32_t)v2 << 2) + 4)), 0, 32);
            }
            v16 = v14;
        }
    }
    if ((a2 & 8) == 0) {
        return v1;
    }
    v20 = *(uint16_u *)&g_148fdfb90;
    if (v20 == 0) {
        return v1;
    }
    v12 = *(ptr_u *)&g_148fdfb88;
    v21 = *(uint32_u *)&g_148fdfc08;
    v22 = v20;
    v15 = v12;
    v23 = v20;
    do {
        v22 = v22 >> 1;
        v24 = v15 + v22 * 44;
        if (*(uint32_u *)v24 < v21) {
            v22 = ~v22 + v23;
            v15 = v24 + 44;
        }
        v23 = v22;
    } while (v23 > 0);
    v18 = v20;
    v19 = v21;
    if ((uint64_t)v15 == (uint64_t)v12 + v18 * 44 || *(uint32_u *)v15 != v19) {
        return v1;
    }
    return insert128(v1, as_u32(as_f32((uint32_t)v1) * *(float_u *)(v15 + ((uint64_t)(uint32_t)v2 << 2) + 4)), 0, 32);
}
