#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_144fbfb70.h"
#include "americas/src/sub_story/game/audio/audio_144fbfbc0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455313e0.h"

uint128_t sub_140080870(struct s_140080870_0 *a1, uint16_t a2, uint128_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v2, v8, v16, v20, v24;
    uint128_t v3, v4, v12;
    uint16_t v5, v13, v22;
    void *v6, *v9, *v11, *v14, *v17, *v19, *v26;
    uint32_t v7, v15, v21, v23;
    int64_t v10, v18, v25;

    v1 = a4;
    if (a5 != 0) {
        v1 = (uint32_t)sub_144fbfbc0(v1, a1->f0x30_64);
    }
    v2 = (uint32_t)v1;
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_144fbfb70)(a1, v2);
    if (((uint8_t)a2 & 0x20) == 0 || !(240.0f > as_f32((uint32_t)v3))) {
        if ((a2 >> 8) & 1) {
            if (((uint8_t)a2 & 0x40) != 0) {
                v3 = insert128(0x42700000, as_u32(f32_min_x86(60.0f, as_f32((uint32_t)v3))), 0, 32);
            }
            v4 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.5f), 0, 32);
            if ((int8_t)a2 <= -1) {
                v4 = v_select32x4(insert128(0x42340000, (uint32_t)-(int32_t)(45.0f < as_f32((uint32_t)v3)), 0, 32), u128(0x41b4000041b40000, 0x41b4000041b40000), v4);
            }
            v3 = v4;
        }
        if (((uint8_t)a2 & 4) != 0) {
            v5 = *(uint16_u *)&g_148fdfae8;
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_148fdfae0;
                v7 = a1->f0x1d8_32;
                v8 = v5;
                v9 = v6;
                v10 = v5;
                do {
                    v8 = v8 >> 1;
                    v11 = v9 + v8 * 52;
                    if (*(uint32_u *)v11 < v7) {
                        v8 = ~v8 + v10;
                        v9 = v11 + 52;
                    }
                    v10 = v8;
                } while (v10 > 0);
                if ((uint64_t)v9 != (uint64_t)v6 + (uint64_t)v5 * 52 && *(uint32_u *)v9 == v7) {
                    v12 = sub_1455313e0(v9 + 4, a3, (uint32_t)v1);
                    v3 = insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v3)), 0, 32);
                }
            }
        }
        if (((uint8_t)a2 & 1) != 0) {
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * a1->f0x250_f32), 0, 32);
        }
        if (((uint8_t)a2 & 0x10) != 0) {
            v13 = *(uint16_u *)&g_148fdfb90;
            if (v13 == 0) goto L_b38;
            v14 = *(ptr_u *)&g_148fdfb88;
            v15 = *(uint32_u *)&g_148fdfc0c;
            v16 = v13;
            v17 = v14;
            v18 = v13;
            do {
                v16 = v16 >> 1;
                v19 = v17 + v16 * 44;
                if (*(uint32_u *)v19 < v15) {
                    v16 = ~v16 + v18;
                    v17 = v19 + 44;
                }
                v18 = v16;
            } while (v18 > 0);
            v20 = v13;
            v21 = v15;
        } else {
            if (((uint8_t)a2 & 8) == 0) goto L_b38;
            v22 = *(uint16_u *)&g_148fdfb90;
            if (v22 == 0) goto L_b38;
            v14 = *(ptr_u *)&g_148fdfb88;
            v23 = *(uint32_u *)&g_148fdfc08;
            v24 = v22;
            v17 = v14;
            v25 = v22;
            do {
                v24 = v24 >> 1;
                v26 = v17 + v24 * 44;
                if (*(uint32_u *)v26 < v23) {
                    v24 = ~v24 + v25;
                    v17 = v26 + 44;
                }
                v25 = v24;
            } while (v25 > 0);
            v20 = v22;
            v21 = v23;
        }
        if ((uint64_t)v17 != (uint64_t)v14 + v20 * 44 && *(uint32_u *)v17 == v21) {
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * *(float_u *)(v17 + (v2 << 2) + 4)), 0, 32);
        }
    L_b38:
        if ((a2 >> 9) & 1) {
            v3 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(g_146167a70 + ((uint64_t)((int32_t)a1->f0x38_32 > 3) << 2)), as_f32((uint32_t)v3)));
        }
        if (((uint8_t)a2 & 0x40) != 0) {
            v3 = insert128(0x42700000, as_u32(f32_min_x86(60.0f, as_f32((uint32_t)v3))), 0, 32);
        }
        if ((int8_t)a2 <= -1) {
            v3 = insert128(0x42340000, as_u32(f32_min_x86(45.0f, as_f32((uint32_t)v3))), 0, 32);
        }
        if ((a2 >> 10) & 1) {
            v3 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v3))), 0, 32);
        }
    } else {
        v3 = 0x43700000;
    }
    return v3;
}
