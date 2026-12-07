#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143165330.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"

int32_t sub_143165330(void *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v13, v14, v17, v19, v20, v22, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    void *v11, *v15, *v18;
    uint128_t v12, v16;
    uint64_t v21, v24;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_38;

    if (*(uint32_u *)a1 != 0) {
        v1 = *(uint32_u *)&g_148003040;
        for (;;) {
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&g_148003040, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = *(uint32_u *)&g_148003058;
                if (v4 == 0) {
                    v5 = 0;
                    sub_140323580(&g_148003040);
                    return v5;
                }
                v6 = *(uint32_u *)a1;
                v7 = v4 - 1;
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
                            v21 = (uint64_t)v20 * 120;
                            if (*(uint32_u *)(v18 + v21) != v6) goto continue_1431654b9;
                            v22 = (v14 << 4) | v20;
                            if (v22 == -1) {
                                v5 = 0;
                                sub_140323580(&g_148003040);
                                return v5;
                            }
                            v5 = (v21 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v11 + (uint64_t)(v22 >> 4) * 1936 + (uint64_t)(v20 & 0xf) * 120 + 24) == 10);
                            sub_140323580(&g_148003040);
                            return v5;
                        continue_1431654b9:
                            v23 = (v19 - 1) & v19;
                            v19 = v23;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
                v5 = 0;
                sub_140323580(&g_148003040);
                return v5;
            }
            v24 = v1;
            v25 = atomic_cas32((uint64_t)&g_148003040, v1, v1 + 256);
            v26 = v1 == v25;
            if (v1 != v25) {
                v1 = v26 ? v24 : (uint64_t)v25;
                continue;
            }
            v27 = ((uint32_t)*(uint64_u *)&g_148003048 >> 7) & 0xffffff;
            if (v27 != 0) {
                v28 = *(uint64_u *)&g_148003048;
                v29 = v27;
                for (;;) {
                    if (v28 < 4294967296) {
                        pause();
                        v28 = *(uint64_u *)&g_148003048;
                    } else {
                        v30 = atomic_cas64((uint64_t)&g_148003048, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                        v31 = v28 == v30;
                        v32 = v31 ? v28 : v30;
                        if (v28 == v32) goto L_b18;
                        v28 = v32;
                    }
                    if (v29 == 1) break;
                    v29 = v29 - 1;
                }
            }
            v33 = *(uint64_u *)&g_148003048;
            do {
                local_38 = v33;
                for (; v33 <= 4294967295; v33 = local_38) {
                    if ((uint8_t)sub_140006180(&g_148003048, 1, &local_38) != 0) goto L_b18;
                }
                v34 = atomic_cas64((uint64_t)&g_148003048, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                v35 = v33 == v34;
                v33 = v35 ? v33 : v34;
            } while (local_38 != (uint64_t)v33);
        L_b18:
            v1 = v24;
        }
    }
    return 0;
}
