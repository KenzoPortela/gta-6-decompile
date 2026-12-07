#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/audio/audio_140d85f50.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ffd550.h"

void sub_141ac9a10(struct s_141ac9a10_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        sub_141ac9a40(v1, 0);
        a1->f0x4_32 = 0;
    }
    return;
}

void sub_141ac9a40(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10, v13, v14, v17, v19, v20, v21, v22, v23, v25, v26, v29, v31,
        v32, v33, v34, v35, v37, v39, v41;
    bool v3, v38, v43, v47;
    void *v5, *v15, *v18, *v24, *v27, *v30;
    uint128_t v11, v12, v16, v28;
    uint64_t v36;
    int64_t v40, v42, v44, v45, v46;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_148003040;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148003040, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148003068;
            if (v4 == 0) {
                sub_140465670(&g_148003040); return;
            }
            v5 = *(ptr_u *)&g_148003070;
            v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = v4 - 1;
            v9 = (v7 >> 16) ^ v7;
            v10 = v9 >> 7;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v13 = v10;
            for (;;) {
                v14 = v13 & v8;
                v15 = v5 + (uint64_t)v14 * 4496;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v12));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v18 + (uint64_t)v20 * 280) != a1) goto continue_141ac9bcf;
                        v21 = (v14 << 4) | v20;
                        if (v21 == -1) {
                            sub_140465670(&g_148003040); return;
                        }
                        if (a2 == 0) {
                            v22 = v4;
                        } else {
                            v23 = *(uint32_u *)(v5 + (uint64_t)(v21 >> 4) * 4496 + (uint64_t)(v20 & 0xf) * 280 + 288);
                            if (v23 == 0) {
                                v22 = v4;
                            } else {
                                sub_140d85f50(v23);
                                v22 = *(uint32_u *)&g_148003068;
                            }
                        }
                        if (v22 == 0) {
                            sub_140465670(&g_148003040); return;
                        }
                        v24 = *(ptr_u *)&g_148003070;
                        v25 = v22 - 1;
                        for (;;) {
                            v26 = v10 & v25;
                            v27 = v24 + (uint64_t)v26 * 4496;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_eq8x16(v28, v12));
                            if (v29 != 0) {
                                v30 = v27 + 16;
                                v31 = (uint16_t)v29;
                                do {
                                    v32 = ctz32(v31);
                                    if (*(uint32_u *)(v30 + (uint64_t)v32 * 280) != a1) goto continue_141ac9c73;
                                    v33 = v32 | (v26 << 4);
                                    if (v33 == -1) {
                                        sub_140465670(&g_148003040); return;
                                    }
                                    sub_141ffd550(v33);
                                    sub_140465670(&g_148003040); return;
                                continue_141ac9c73:
                                    v34 = (v31 - 1) & v31;
                                    v31 = v34;
                                } while (v31 != 0);
                            }
                            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                                sub_140465670(&g_148003040); return;
                            }
                            v10 = v26 + 1;
                        }
                    continue_141ac9bcf:
                        v35 = (v19 - 1) & v19;
                        v19 = v35;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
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
                    if (v40 == v44) goto L_b17;
                    v40 = v44;
                }
                if (v41 == 1) break;
                v41 = v41 - 1;
            }
        }
        v45 = *(uint64_u *)&g_148003050;
        do {
            local_50 = v45;
            for (; v45 <= 4294967295; v45 = local_50) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, &local_50) != 0) goto L_b17;
            }
            v46 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_50 != (uint64_t)v45);
    L_b17:
        v1 = v36;
    }
}
