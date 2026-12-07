#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143165960.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143165960(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v24, v27, v28, v31, v33, v35,
        v37;
    bool v3, v34, v39, v43;
    void *v10, *v14, *v17, *v22, *v23, *v26, *v29;
    uint128_t v11, v15;
    uint64_t v21, v25, v30, v32;
    int64_t v36, v38, v40, v41, v42;
    uint64_t local_40;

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
                        if (*(uint32_u *)(v17 + (uint64_t)v19 * 120) != v5) goto continue_143165af3;
                        v20 = (v13 << 4) | v19;
                        if (v20 == -1) {
                            sub_140465670(&g_148003040); return;
                        }
                        v21 = (uint64_t)(v19 & 0xf) * 120 + ((uint64_t)v10 + (uint64_t)(v20 >> 4) * 1936);
                        v22 = (void *)(v21 + 48);
                        v23 = (void *)(v21 + 52);
                        v24 = *(uint32_u *)v23;
                        if (v24 != *(uint32_u *)v22) {
                            v25 = v24;
                            v26 = *(ptr_u *)(v21 + 56);
                        } else {
                            v27 = (v24 > 1 ? v24 >> 1 : 1) + v24;
                            v26 = (void *)sub_144d9c140(8, (uint64_t)v27 << 5);
                            v28 = *(uint32_u *)v23;
                            if (v28 != 0) {
                                memcpy(v26, *(uint64_u *)(v21 + 56), (uint64_t)v28 << 5);
                            }
                            v29 = (void *)(v21 + 56);
                            v30 = *(uint64_u *)v29;
                            if (v30 != 0) {
                                sub_144d9c130(v30);
                            }
                            *(ptr_u *)v29 = v26;
                            *(uint32_u *)v22 = v27;
                            v25 = *(uint32_u *)v23;
                        }
                        *(uint32_u *)v23 = v25 + 1;
                        *(v256_u *)(v26 + ((uint64_t)(uint32_t)v25 << 5)) = *(v256_u *)a2;
                        sub_140465670(&g_148003040); return;
                    continue_143165af3:
                        v31 = (v18 - 1) & v18;
                        v18 = v31;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            sub_140465670(&g_148003040); return;
        }
        v32 = v1;
        v33 = atomic_cas32((uint64_t)&g_148003040, v1, v1 + 0x10000);
        v34 = v1 == v33;
        if (v1 != v33) {
            v1 = v34 ? v32 : (uint64_t)v33;
            continue;
        }
        v35 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        if (v35 != 0) {
            v36 = *(uint64_u *)&g_148003050;
            v37 = v35;
            for (;;) {
                if (v36 < 4294967296) {
                    pause();
                    v36 = *(uint64_u *)&g_148003050;
                } else {
                    v38 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                    v39 = v36 == v38;
                    v40 = v39 ? v36 : v38;
                    if (v36 == v40) goto L_b18;
                    v36 = v40;
                }
                if (v37 == 1) break;
                v37 = v37 - 1;
            }
        }
        v41 = *(uint64_u *)&g_148003050;
        do {
            local_40 = v41;
            for (; v41 <= 4294967295; v41 = local_40) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, &local_40) != 0) goto L_b18;
            }
            v42 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
            v43 = v41 == v42;
            v41 = v43 ? v41 : v42;
        } while (local_40 != (uint64_t)v41);
    L_b18:
        v1 = v32;
    }
}
