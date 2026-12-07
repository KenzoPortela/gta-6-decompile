#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e326c0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"

int32_t sub_142e326c0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v18, v20, v22, v24, v25, v27, v28, v29;
    uint64_t v2;
    uint128_t v5, v6, v10;
    void *v9, *v12, *v21, *v23;
    int32_t v16;
    bool v17;
    float v19, v26;

    v1 = a5;
    if (a3 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a1e8a10;
    v3 = a3 - 1;
    v4 = v1 >> 7;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = a4 + (uint64_t)v8 * 1744;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 108) != v1) goto continue_142e32730;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 0)) {
                    return 0;
                }
                v16 = *(uint32_u *)(a4 + (uint64_t)(v14 & 0xf) * 108 + (uint64_t)(v15 >> 4) * 1744 + (v2 << 3) + 28);
                v17 = v16 > 0;
                v18 = a1 - 1;
                v19 = (float)(int32_t)(v16 - (uint32_t)v17) * 0.008333334f * (float)(int32_t)((-(*(uint32_u *)&g_14ab5cdd0 & 1) & 0x3c) + *(uint32_u *)&g_14ab5cdd4);
                for (;;) {
                    v20 = v4 & v18;
                    v21 = a2 + (uint64_t)v20 * 208;
                    v22 = movemask8x16(v_eq8x16(v6, *(uint128_u *)v21));
                    if (v22 == 0) goto continue_142e327ea;
                    v23 = v21 + 16;
                    v24 = (uint16_t)v22;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(v23 + (uint64_t)v25 * 12) != v1) goto continue_142e327e3;
                        if (v17) {
                            v26 = 1.0f;
                        } else {
                            v26 = 0.0f;
                        }
                        return f32_to_i32_trunc(v19 + v26) - *(uint8_t *)(a2 + (uint64_t)(((v20 << 4) | v25) >> 4) * 208 + (uint64_t)(v25 & 0xf) * 12 + 20);
                    continue_142e327e3:
                        v27 = (v24 - 1) & v24;
                        v24 = v27;
                    } while (v24 != 0);
                continue_142e327ea:
                    v4 = v20 + 1;
                }
            continue_142e32730:
                v28 = (v13 - 1) & v13;
                v13 = v28;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v29 = 0;
            break;
        }
        v7 = v8 + 1;
    }
    return v29;
}
