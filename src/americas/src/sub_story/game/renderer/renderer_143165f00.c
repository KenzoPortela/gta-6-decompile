#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143165f00.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"

void sub_143165f00(void *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v22, v24, v26, v28;
    bool v3, v25, v30, v34;
    void *v10, *v14, *v17;
    uint128_t v11, v15;
    uint64_t v21, v23;
    int64_t v27, v29, v31, v32, v33;
    uint64_t local_38;

    if (*(uint32_u *)a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_148003040;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148003040, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148003058;
            if (v4 == 0) {
                sub_140465670(&g_148003040); return;
            }
            v5 = *(uint32_u *)a1;
            v6 = v4 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = *(ptr_u *)&g_148003060;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = v10 + (uint64_t)v13 * 1936;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v17 + (uint64_t)v19 * 120) != v5) goto continue_14316608e;
                        v20 = (v13 << 4) | v19;
                        if (v20 == -1) {
                            sub_140465670(&g_148003040); return;
                        }
                        v21 = (uint64_t)(v19 & 0xf) * 120 + ((uint64_t)v10 + (uint64_t)(v20 >> 4) * 1936) + 96;
                        *(uint8_t *)v21 = *(uint8_t *)v21 | 0x40;
                        sub_140465670(&g_148003040); return;
                    continue_14316608e:
                        v22 = (v18 - 1) & v18;
                        v18 = v22;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            sub_140465670(&g_148003040); return;
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&g_148003040, v1, v1 + 0x10000);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = *(uint64_u *)&g_148003050;
            v28 = v26;
            for (;;) {
                if (v27 < 4294967296) {
                    pause();
                    v27 = *(uint64_u *)&g_148003050;
                } else {
                    v29 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b18;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = *(uint64_u *)&g_148003050;
        do {
            local_38 = v32;
            for (; v32 <= 4294967295; v32 = local_38) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, &local_38) != 0) goto L_b18;
            }
            v33 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (local_38 != (uint64_t)v32);
    L_b18:
        v1 = v23;
    }
}
