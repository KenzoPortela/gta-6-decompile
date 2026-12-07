#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d900.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458da880.h"

void sub_14550d900(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v22;
    void *v2, *v3, *v4, *v10, *v14, *v17;
    uint128_t v11, v15;
    struct s_14550d900_32 *v21;

    *(uint32_u *)(a1 + ((int64_t)(int32_t)a2 << 2) + 296) = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    v1 = rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    v2 = a1 + ((uint64_t)(a2 >> 5) << 2);
    v3 = v2 + 264;
    *(uint32_u *)v3 = *(uint32_u *)v3 & v1;
    v4 = v2 + 280;
    *(uint32_u *)v4 = *(uint32_u *)v4 & v1;
    if (a3 == 0) {
        return;
    }
    v5 = *(uint32_u *)&g_147f035b8;
    if (v5 == 0) {
        return;
    }
    v6 = v5 - 1;
    v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = *(ptr_u *)&g_147f035c0;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v6;
        v14 = v10 + (uint64_t)v13 * 1360;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v17 + (uint64_t)v19 * 84) != a2) goto continue_14550d9f4;
                v20 = (v13 << 4) | v19;
                if (v20 == -1) {
                    return;
                }
                if ((*(uint8_t *)(v10 + (uint64_t)(v20 >> 4) * 1360 + (uint64_t)(v19 & 0xf) * 84 + 64) & 8) == 0) {
                    return;
                }
                v21 = (struct s_14550d900_32 *)sub_140f371e0(*(uint32_u *)(a1 + 136));
                if (v21 == NULL || v21->f0x2b58_32 != 1) {
                    return;
                }
                sub_1458da880(v21, a2); return;
            continue_14550d9f4:
                v22 = (v18 - 1) & v18;
                v18 = v22;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}
