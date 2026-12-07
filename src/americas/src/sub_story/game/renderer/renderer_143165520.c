#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143165520.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"

float sub_143165520(void *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v13, v14, v17, v19, v20, v21, v22, v24, v26, v28;
    bool v4, v25, v30, v34;
    void *v11, *v15, *v18;
    uint128_t v12, v16;
    uint64_t v23;
    int64_t v27, v29, v31, v32, v33;
    uint64_t local_50;

    if (*(uint32_u *)a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_148003040;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&g_148003040, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = *(uint32_u *)&g_148003058;
                if (v5 == 0) {
                    v1 = 0;
                    sub_140323580(&g_148003040);
                    return as_f32(v1);
                }
                v6 = *(uint32_u *)a1;
                v7 = v5 - 1;
                v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (v9 >> 16) ^ v9;
                v11 = *(ptr_u *)&g_148003060;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v7;
                    v15 = v11 + (uint64_t)v14 * 1936;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = v15 + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(v18 + (uint64_t)v20 * 120) != v6) goto continue_1431656b3;
                            v21 = (v14 << 4) | v20;
                            if (v21 == -1) {
                                v1 = 0;
                                sub_140323580(&g_148003040);
                                return as_f32(v1);
                            }
                            v1 = *(uint32_u *)(v11 + (uint64_t)(v21 >> 4) * 1936 + (uint64_t)(v20 & 0xf) * 120 + 116);
                            sub_140323580(&g_148003040);
                            return as_f32(v1);
                        continue_1431656b3:
                            v22 = (v19 - 1) & v19;
                            v19 = v22;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        v1 = 0;
                        break;
                    }
                    v13 = v14 + 1;
                }
                sub_140323580(&g_148003040);
                return as_f32(v1);
            }
            v23 = v2;
            v24 = atomic_cas32((uint64_t)&g_148003040, v2, v2 + 256);
            v25 = v2 == v24;
            if (v2 != v24) {
                v2 = v25 ? v23 : (uint64_t)v24;
                continue;
            }
            v26 = ((uint32_t)*(uint64_u *)&g_148003048 >> 7) & 0xffffff;
            if (v26 != 0) {
                v27 = *(uint64_u *)&g_148003048;
                v28 = v26;
                for (;;) {
                    if (v27 < 4294967296) {
                        pause();
                        v27 = *(uint64_u *)&g_148003048;
                    } else {
                        v29 = atomic_cas64((uint64_t)&g_148003048, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                        v30 = v27 == v29;
                        v31 = v30 ? v27 : v29;
                        if (v27 == v31) goto L_b18;
                        v27 = v31;
                    }
                    if (v28 == 1) break;
                    v28 = v28 - 1;
                }
            }
            v32 = *(uint64_u *)&g_148003048;
            do {
                local_50 = v32;
                for (; v32 <= 4294967295; v32 = local_50) {
                    if ((uint8_t)sub_140006180(&g_148003048, 1, &local_50) != 0) goto L_b18;
                }
                v33 = atomic_cas64((uint64_t)&g_148003048, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                v34 = v32 == v33;
                v32 = v34 ? v32 : v33;
            } while (local_50 != (uint64_t)v32);
        L_b18:
            v2 = v23;
        }
    }
    return as_f32(v1);
}
