#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143166300.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"

void sub_143166300(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    void *v10, *v14, *v17;
    uint128_t v11, v15;
    uint64_t v22;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_40;

    if (*(uint32_u *)a1 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v1 = *(uint32_u *)&g_148003040;
    for (;;) {
    continue_b2:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148003040, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148003058;
            if (v4 == 0) {
                sub_140323580(&g_148003040);
                break;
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
                        if (*(uint32_u *)(v17 + (uint64_t)v19 * 120) != v5) goto continue_14316648e;
                        v20 = (v13 << 4) | v19;
                        if (v20 == -1) {
                            sub_140323580(&g_148003040);
                            *(uint32_u *)a2 = 0;
                            return;
                        }
                        *(uint32_u *)a2 = *(uint32_u *)(v10 + (uint64_t)(v20 >> 4) * 1936 + (uint64_t)(v19 & 0xf) * 120 + 128);
                        sub_140323580(&g_148003040); return;
                    continue_14316648e:
                        v21 = (v18 - 1) & v18;
                        v18 = v21;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    sub_140323580(&g_148003040);
                    *(uint32_u *)a2 = 0;
                    return;
                }
                v12 = v13 + 1;
            }
        } else {
            v22 = v1;
            v23 = atomic_cas32((uint64_t)&g_148003040, v1, v1 + 256);
            v24 = v1 == v23;
            if (v1 != v23) {
                v1 = v24 ? v22 : (uint64_t)v23;
                continue;
            }
            v25 = ((uint32_t)*(uint64_u *)&g_148003048 >> 7) & 0xffffff;
            v26 = *(uint64_u *)&g_148003048;
            v27 = v25;
            while (v27 != 0) {
                if (v26 < 4294967296) {
                    pause();
                    v26 = *(uint64_u *)&g_148003048;
                } else {
                    v28 = atomic_cas64((uint64_t)&g_148003048, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                    v29 = v26 == v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) {
                        v1 = v22;
                        goto continue_b2;
                    }
                    v26 = v30;
                }
                v27 = v27 - 1;
            }
            v31 = *(uint64_u *)&g_148003048;
            do {
                local_40 = v31;
                for (; v31 <= 4294967295; v31 = local_40) {
                    if ((uint8_t)sub_140006180(&g_148003048, 1, &local_40) != 0) {
                        v1 = v22;
                        goto continue_b2;
                    }
                }
                v32 = atomic_cas64((uint64_t)&g_148003048, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v33 = v31 == v32;
                v31 = v33 ? v31 : v32;
            } while (local_40 != (uint64_t)v31);
            v1 = v22;
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}
