#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141477760.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1413abf50.h"
#include "americas/src/sub_story/game/audio/audio_14461a700.h"

int32_t sub_141477760(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v21, v23, v25, v27, v29;
    bool v4, v26, v31, v35;
    void *v10, *v14, *v17;
    uint128_t v11, v15;
    struct s_141477760_32 *v22;
    uint64_t v24;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_48;

    v1 = a3;
    v2 = *(uint32_u *)&g_149e38b48;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_149e38b48, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_149e38b38;
            if (v5 == 0) {
                sub_140323580(&g_149e38b48);
                return v1;
            }
            v6 = v5 - 1;
            v7 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = *(ptr_u *)&g_149e38b40;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = v10 + (uint64_t)v13 * 2128;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v17 + ((v19 << 7) + ((uint64_t)v19 << 2))) != a1) goto continue_1414778e8;
                        v20 = (v13 << 4) | v19;
                        if (v20 == -1) {
                            sub_140323580(&g_149e38b48);
                            return v1;
                        }
                        v21 = v19 & 0xf;
                        v22 = (struct s_141477760_32 *)sub_14461a700(v10 + (uint64_t)(v20 >> 4) * 2128 + ((v21 << 7) + ((uint64_t)v21 << 2)) + 20, a1, a2);
                        if (v22 == NULL) {
                            sub_140323580(&g_149e38b48);
                            return v1;
                        }
                        v22->f0xc_32 = *(uint32_u *)&g_14aa31a9c;
                        v1 = v22->f0x8_32;
                        sub_140323580(&g_149e38b48);
                        return v1;
                    continue_1414778e8:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            sub_140323580(&g_149e38b48);
            return v1;
        }
        v24 = v2;
        v25 = atomic_cas32((uint64_t)&g_149e38b48, v2, v2 + 256);
        v26 = v2 == v25;
        if (v2 != v25) {
            v2 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_149e38b50 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_149e38b50;
            v29 = v27;
            for (;;) {
                if (v28 < 4294967296) {
                    pause();
                    v28 = *(uint64_u *)&g_149e38b50;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_149e38b50, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_149e38b50;
        do {
            local_48 = v33;
            for (; v33 <= 4294967295; v33 = local_48) {
                if ((uint8_t)sub_140006180(&g_149e38b50, 1, &local_48) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_149e38b50, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_48 != (uint64_t)v33);
    L_b17:
        v2 = v24;
    }
}
