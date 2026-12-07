#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143158db0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c290.h"

void *sub_143158db0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v15, v17, v18, v19, v21, v23, v25;
    bool v3, v7, v22, v27, v31;
    void *v5, *v8, *v13, *v16;
    uint128_t v10, v14;
    uint64_t v20;
    int64_t v24, v26, v28, v29, v30;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1480030d8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1480030d8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148002eb8;
            v5 = *(ptr_u *)&g_148002ec0;
            if (v4 == 0) {
                v6 = 0xffffffff;
                v7 = v6 == -1;
                v8 = (void *)(v7 ? 0 : (v7 ? 0 : (uint64_t)v5 + (uint64_t)(v6 >> 4) * 208 + (uint64_t)(v6 & 0xf) * 12 + 16) + 4);
                sub_140323580(&g_1480030d8);
                return v8;
            }
            v9 = v4 - 1;
            v10 = (uint8_t)a1 & 0x7f;
            v11 = a1 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = v5 + (uint64_t)v12 * 208;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + (uint64_t)v18 * 12) == a1) {
                            v6 = v18 | (v12 << 4);
                            v7 = v6 == -1;
                            v8 = (void *)(v7 ? 0 : (v7 ? 0 : (uint64_t)v5 + (uint64_t)(v6 >> 4) * 208 + (uint64_t)(v6 & 0xf) * 12 + 16) + 4);
                            sub_140323580(&g_1480030d8);
                            return v8;
                        }
                        v19 = (v17 - 1) & v17;
                        v17 = v19;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v6 = 0xffffffff;
                    break;
                }
                v11 = v12 + 1;
            }
            v7 = v6 == -1;
            v8 = (void *)(v7 ? 0 : (v7 ? 0 : (uint64_t)v5 + (uint64_t)(v6 >> 4) * 208 + (uint64_t)(v6 & 0xf) * 12 + 16) + 4);
            sub_140323580(&g_1480030d8);
            return v8;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&g_1480030d8, v1, v1 + 256);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_1480030e0 >> 7) & 0xffffff;
        v24 = *(uint64_u *)&g_1480030e0;
        v25 = v23;
        while (v25 != 0) {
            if (v24 < 4294967296) {
                pause();
                v24 = *(uint64_u *)&g_1480030e0;
            } else {
                v26 = atomic_cas64((uint64_t)&g_1480030e0, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                v27 = v24 == v26;
                v28 = v27 ? v24 : v26;
                if (v24 == v28) goto L_b16;
                v24 = v28;
            }
            v25 = v25 - 1;
        }
        v29 = *(uint64_u *)&g_1480030e0;
        do {
            local_38 = v29;
            for (; v29 <= 4294967295; v29 = local_38) {
                if ((uint8_t)sub_140006180(&g_1480030e0, 1, &local_38) != 0) goto L_b16;
            }
            v30 = atomic_cas64((uint64_t)&g_1480030e0, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (local_38 != (uint64_t)v29);
    L_b16:
        v1 = v20;
    }
}
