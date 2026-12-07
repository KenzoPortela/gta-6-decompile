#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145226e10.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/streaming/streaming_141b373f0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint128_t sub_145226e10(uint32_t a1, uint128_t a2, uint8_t a3, uint128_t a4)
{
    uint16_t v1, v8, v17;
    struct s_145226e10_32 *v2, *v4;
    uint64_t v3, v11, v13, v15, v19;
    int64_t v5, v20;
    void *v6, *v14, *v21;
    uint128_t v7;
    struct s_145226e10_33 *v9, *v12;
    uint32_t v10, v16, v18;

    if ((a3 & 4) != 0) {
        v1 = *(uint16_u *)&g_148fdfae8;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_148fdfae0;
            v3 = v1;
            v4 = v2;
            v5 = v1;
            do {
                v3 = v3 >> 1;
                v6 = (void *)v4 + v3 * 52;
                if (*(uint32_u *)v6 < a1) {
                    v3 = ~v3 + v5;
                    v4 = v6 + 52;
                }
                v5 = v3;
            } while (v5 > 0);
            if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 52 && v4->f0x0_32 == a1) {
                v7 = sub_14037db10(v4->f0x18_32, v4->f0x30_32, a4);
                a2 = insert128(v7, as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)a2)), 0, 32);
            }
        }
    }
    if ((a3 & 0x10) != 0) {
        v8 = *(uint16_u *)&g_148fdfb90;
        if (v8 == 0) {
            return a2;
        }
        v9 = *(ptr_u *)&g_148fdfb88;
        v10 = *(uint32_u *)&g_148fdfc0c;
        v11 = v8;
        v12 = v9;
        v13 = v8;
        for (;;) {
            v11 = v11 >> 1;
            v14 = (void *)v12 + v11 * 44;
            if (*(uint32_u *)v14 < v10) {
                v11 = ~v11 + v13;
                v12 = v14 + 44;
            }
            if ((int64_t)v11 <= 0) {
                v15 = v8;
                v16 = v10;
                if ((uint64_t)v12 == (uint64_t)v9 + v15 * 44 || v12->f0x0_32 != v16) {
                    return a2;
                }
                a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) * v12->f0x20_f32), 0, 32);
                return a2;
            }
            v13 = v11;
        }
    }
    if ((a3 & 8) == 0) {
        return a2;
    }
    v17 = *(uint16_u *)&g_148fdfb90;
    if (v17 == 0) {
        return a2;
    }
    v9 = *(ptr_u *)&g_148fdfb88;
    v18 = *(uint32_u *)&g_148fdfc08;
    v19 = v17;
    v12 = v9;
    v20 = v17;
    do {
        v19 = v19 >> 1;
        v21 = (void *)v12 + v19 * 44;
        if (*(uint32_u *)v21 < v18) {
            v19 = ~v19 + v20;
            v12 = v21 + 44;
        }
        v20 = v19;
    } while (v20 > 0);
    v15 = v17;
    v16 = v18;
    if ((uint64_t)v12 == (uint64_t)v9 + v15 * 44 || v12->f0x0_32 != v16) {
        return a2;
    }
    a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) * v12->f0x20_f32), 0, 32);
    return a2;
}
