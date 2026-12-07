#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143165bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_1414b51b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_143165bf0(void *a1, uint32_t a2, struct s_143165bf0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10, v12, v13, v16, v18, v19, v20, v26, v30, v31, v35, v37, v39,
        v41;
    bool v3, v38, v43, v47;
    void *v6, *v14, *v17, *v25, *v27, *v29, *v32, *v34;
    uint128_t v11, v15;
    uint64_t v21, v23, v24, v28, v33, v36;
    struct s_143165bf0_32 *v22;
    int64_t v40, v42, v44, v45, v46;
    uint64_t local_48;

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
            v6 = *(ptr_u *)&g_148003060;
            v7 = v4 - 1;
            v8 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & v7;
                v14 = v6 + (uint64_t)v13 * 1936;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v17 + (uint64_t)v19 * 120) != v5) goto continue_143165d8a;
                        v20 = (v13 << 4) | v19;
                        if (v20 == -1) {
                            sub_140465670(&g_148003040); return;
                        }
                        v21 = (uint64_t)(v19 & 0xf) * 120 + ((uint64_t)v6 + (uint64_t)(v20 >> 4) * 1936);
                        v22 = (struct s_143165bf0_32 *)sub_144f97130(104);
                        if (v22 != NULL) {
                            v23 = a3->f0x0_64;
                            if (v23 == 0) {
                                v24 = a3->f0x8_64;
                                if (v24 == 0) {
                                    *(uint128_u *)&v22->f0x50_64 = 0;
                                } else {
                                    *(uint64_u *)(((uint64_t)v22 + 15) & 0xfffffffffffffff0) = v24;
                                    v22->f0x50_64 = (uint64_t)sub_1406b9e30;
                                    v22->f0x58_64 = (uint64_t)sub_145220e00;
                                }
                                v22->f0x60_64 = 0;
                            } else {
                                ((fn_t)a3->f0x10_64)(((uint64_t)v22 + 15) & 0xfffffffffffffff0, v23);
                                *(uint128_u *)&v22->f0x50_64 = *(uint128_u *)&a3->f0x8_64;
                                v22->f0x60_64 = a3->f0x18_64;
                            }
                        }
                        v25 = (void *)(v21 + 68);
                        v26 = *(uint32_u *)v25;
                        v27 = (void *)(v21 + 64);
                        if (v26 != *(uint32_u *)v27) {
                            v28 = v26;
                            v29 = *(ptr_u *)(v21 + 72);
                        } else {
                            v30 = (v26 > 1 ? v26 >> 1 : 1) + v26;
                            v29 = (void *)sub_144d9c140(8, (uint64_t)v30 << 4);
                            v31 = *(uint32_u *)v25;
                            if (v31 != 0) {
                                memcpy(v29, *(uint64_u *)(v21 + 72), (uint64_t)v31 << 4);
                            }
                            v32 = (void *)(v21 + 72);
                            v33 = *(uint64_u *)v32;
                            if (v33 != 0) {
                                sub_144d9c130(v33);
                            }
                            *(ptr_u *)v32 = v29;
                            *(uint32_u *)v27 = v30;
                            v28 = *(uint32_u *)v25;
                        }
                        *(uint32_u *)v25 = v28 + 1;
                        v34 = v29 + ((uint64_t)(uint32_t)v28 << 4);
                        *(uint32_u *)v34 = a2;
                        *(ptr_u *)(v34 + 8) = v22;
                        sub_140465670(&g_148003040); return;
                    continue_143165d8a:
                        v35 = (v18 - 1) & v18;
                        v18 = v35;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            sub_140465670(&g_148003040); return;
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&g_148003040, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        if (v39 != 0) {
            v40 = *(uint64_u *)&g_148003050;
            v41 = v39;
            for (;;) {
                if (v40 < 4294967296) {
                    pause();
                    v40 = *(uint64_u *)&g_148003050;
                } else {
                    v42 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                    v43 = v40 == v42;
                    v44 = v43 ? v40 : v42;
                    if (v40 == v44) goto L_b18;
                    v40 = v44;
                }
                if (v41 == 1) break;
                v41 = v41 - 1;
            }
        }
        v45 = *(uint64_u *)&g_148003050;
        do {
            local_48 = v45;
            for (; v45 <= 4294967295; v45 = local_48) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, &local_48) != 0) goto L_b18;
            }
            v46 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_48 != (uint64_t)v45);
    L_b18:
        v1 = v36;
    }
}
