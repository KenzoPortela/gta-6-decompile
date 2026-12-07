#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458da880.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145547480.h"

void sub_1458da880(void *a1, int32_t a2)
{
    uint32_t v1, v7, v11, v14, v15;
    uint64_t v2, v3, v4, v5, v6, v9, v12, v13;
    int32_t v8, v10;

    v1 = (uint32_t)sub_145547480((uint32_t)a2);
    if (__builtin_expect(!!(v1 != -1), 0)) {
        v2 = (uint64_t)(v1 >> 4) * 1360 + *(uint64_u *)&g_147f035c0;
        v3 = (uint64_t)(v1 & 0xf) * 84;
        v4 = sub_144fd53c0();
        v6 = v3 + v2;
        v5 = *(uint64_u *)&g_146df5b88;
        v7 = *(uint32_u *)(v6 + 32);
        v8 = *(uint32_u *)(v6 + 36) - v7;
        v9 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        *(uint32_u *)(a1 + ((int64_t)a2 << 2) + 0xaf00) = v7 + (uint32_t)v4 + f32_to_i32_trunc((float)v8 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff));
        v10 = *(uint32_u *)(v6 + 96);
        if (v10 != 0) {
            v11 = (uint32_t)sub_1458da9c0((uint32_t)v10);
            if (v11 != -1) {
                v12 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                v13 = (uint64_t)(v11 >> 4) * 208 + *(uint64_u *)&g_147f035d0 + (uint64_t)(v11 & 0xf) * 12;
                v14 = *(uint32_u *)(v13 + 20);
                v15 = *(uint32_u *)(v13 + 24);
                *(uint64_u *)&g_146df5b88 = v12;
                *(uint32_u *)(a1 + ((int64_t)v10 << 2) + 0xb0f8) = (uint32_t)v4 + v14 + f32_to_i32_trunc((float)(int32_t)(v15 - v14) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v12 & 0x7fff));
            }
        }
    }
    return;
}

int32_t sub_1458da9c0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_147f035c8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_147f035d0;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 208;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 12) == a1) {
                    return v15 | (v9 << 4);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v17;
}
