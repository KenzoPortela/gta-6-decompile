#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143158f80.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c290.h"

int32_t sub_143158f80(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v13, v15, v16, v17, v19, v21, v23;
    bool v3, v20, v25, v29;
    void *v6, *v11, *v14;
    uint128_t v8, v12;
    uint64_t v18;
    int64_t v22, v24, v26, v27, v28;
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
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_1480030d8);
                return v5;
            }
            v6 = *(ptr_u *)&g_148002ec0;
            v7 = v4 - 1;
            v8 = (uint8_t)a1 & 0x7f;
            v9 = a1 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = v6 + (uint64_t)v10 * 208;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 12) == a1) {
                            v5 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((v16 | (v10 << 4)) != -1);
                            sub_140323580(&g_1480030d8);
                            return v5;
                        }
                        v17 = (v15 - 1) & v15;
                        v15 = v17;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            v5 = 0;
            sub_140323580(&g_1480030d8);
            return v5;
        }
        v18 = v1;
        v19 = atomic_cas32((uint64_t)&g_1480030d8, v1, v1 + 256);
        v20 = v1 == v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_1480030e0 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = *(uint64_u *)&g_1480030e0;
            v23 = v21;
            for (;;) {
                if (v22 < 4294967296) {
                    pause();
                    v22 = *(uint64_u *)&g_1480030e0;
                } else {
                    v24 = atomic_cas64((uint64_t)&g_1480030e0, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v25 = v22 == v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = *(uint64_u *)&g_1480030e0;
        do {
            local_38 = v27;
            for (; v27 <= 4294967295; v27 = local_38) {
                if ((uint8_t)sub_140006180(&g_1480030e0, 1, &local_38) != 0) goto L_b17;
            }
            v28 = atomic_cas64((uint64_t)&g_1480030e0, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
            v29 = v27 == v28;
            v27 = v29 ? v27 : v28;
        } while (local_38 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}
