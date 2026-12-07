#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f9de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_1403242e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/text/text_141be7eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1418f9de0(void)
{
    sub_1418f9df0(); return;
}

void sub_1418f9df0(void)
{
    uint32_t v1, v2, v4, v5, v6, v11, v12, v13, v14, v15, v16, v19, v21, v26, v27, v30, v31, v32, v36,
        v37, v38, v44, v46, v48, v50;
    bool v3, v20, v22, v47, v52, v56;
    uint64_t v7, v8, v9, v10, v17, v18, v23, v24, v25, v28, v29, v33, v34, v35, v39, v40, v41, v42, v43,
        v45;
    int64_t v49, v51, v53, v54, v55;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = *(uint32_u *)&g_14ab83f58;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab83f58, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14ab87f7c;
            if (v4 == 0) {
                *(uint32_u *)&g_14ab8ff80 = 0;
                sub_140465670(&g_14ab83f58); return;
            }
            v5 = 0;
            v6 = v4;
            do {
                v7 = v5;
                v8 = v7 << 5;
                if (*(uint32_u *)(g_14ab87f84 + v8) != -1) goto continue_b36;
                v9 = v8 + (uint64_t)g_14ab87f80;
                v10 = v8 + (uint64_t)g_14ab87f98;
                if ((*(uint8_t *)v10 & 1) != 0) goto continue_b36;
                v11 = v6 - 1;
                if (v5 != v11) {
                    sub_143a0a4e0(local_58, g_14ab87f80 + ((uint64_t)v11 << 5));
                    *(uint16_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4) = v5;
                }
                v12 = *(uint32_u *)&g_14ab83f70;
                if (v12 != 0) {
                    v13 = *(uint32_u *)v9;
                    if (v13 != 0x1ffff) {
                        v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                        v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                        v16 = v12 - 1;
                        v17 = ((v15 >> 16) ^ v15) & v16;
                        v18 = (v17 << 3) + (uint64_t)g_14ab83f78;
                        v19 = *(uint32_u *)v18;
                        v20 = v19 == 0x1ffff;
                        if (v20 || v19 == v13) {
                            if (v20) goto L_b31;
                        } else {
                            do {
                                v17 = v16 & (uint32_t)(((v17 << 3) + 8) >> 3);
                                v18 = (v17 << 3) + (uint64_t)g_14ab83f78;
                                v21 = *(uint32_u *)v18;
                                v22 = v21 == 0x1ffff;
                            } while (!v22 && v21 != v13);
                            if (v22) goto L_b31;
                        }
                        v23 = v16 & (uint32_t)((v18 + 0xfffffffeb547c090) >> 3);
                        v24 = v23 << 3;
                        v25 = v24 + (uint64_t)g_14ab83f78;
                        v26 = *(uint32_u *)v25;
                        if (v26 != 0x1ffff) {
                            v27 = v26;
                            v28 = v12;
                            for (;;) {
                                v29 = (uint32_t)v28;
                                v30 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
                                v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                                v32 = v28 - 1;
                                v33 = ((v31 >> 16) ^ v31) & v32;
                                local_5c = v32;
                                v34 = v33 << 3;
                                v35 = v34 + (uint64_t)g_14ab83f78;
                                if ((uint32_t)((v18 + ((v18 < v35 ? v29 : 0) << 3) - v35) >> 3) < (uint32_t)((v23 < v33 ? v25 + (v29 << 3) - v35 : v24 - v34) >> 3)) {
                                    *(uint64_u *)v18 = *(uint64_u *)v25;
                                    v36 = *(uint32_u *)&g_14ab83f70;
                                    local_5c = v36 - 1;
                                    v28 = v36;
                                    v18 = v25;
                                }
                                v23 = (uint32_t)((v25 + 0xfffffffeb547c090) >> 3) & local_5c;
                                v24 = v23 << 3;
                                v25 = v24 + (uint64_t)g_14ab83f78;
                                v37 = *(uint32_u *)v25;
                                if (v37 == 0x1ffff) break;
                                v27 = v37;
                            }
                        }
                        *(uint32_u *)v18 = 0x1ffff;
                        *(uint32_u *)&g_14ab83f74 = *(uint32_u *)&g_14ab83f74 - 1;
                    }
                }
            L_b31:
                v38 = *(uint32_u *)&g_14ab87f7c - 1;
                if (v38 == v5) {
                    v39 = v38;
                } else {
                    v40 = (uint64_t)v38 << 5;
                    *(uint64_u *)v9 = *(uint64_u *)(g_14ab87f80 + v40);
                    sub_141be7eb0(g_14ab87f88 + v8, g_14ab87f88 + v40);
                    *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfe) | (*(uint8_t *)(g_14ab87f98 + v40) & 1);
                    v39 = *(uint32_u *)&g_14ab87f7c - 1;
                    v7 = v39;
                }
                v41 = v39 << 5;
                *(uint32_u *)&g_14ab87f7c = v7;
                *(uint32_u *)(g_14ab87f8c + v41) = 0;
                v42 = v41 + (uint64_t)g_14ab87f90;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                    v7 = *(uint32_u *)&g_14ab87f7c;
                }
                *(uint32_u *)(g_14ab87f88 + v41) = 0;
                *(uint64_u *)v42 = 0;
                v5 = v5 - 1;
                v6 = v7;
            continue_b36:
                v44 = v5 + 1;
                v5 = v44;
            } while (v5 < v6);
            *(uint32_u *)&g_14ab8ff80 = 0;
            sub_140465670(&g_14ab83f58); return;
        }
        v45 = v1;
        v46 = atomic_cas32((uint64_t)&g_14ab83f58, v1, v1 + 0x10000);
        v47 = v1 == v46;
        if (v1 != v46) {
            v1 = v47 ? v45 : (uint64_t)v46;
            continue;
        }
        v48 = ((uint32_t)*(uint64_u *)&g_14ab83f68 >> 7) & 0xffffff;
        if (v48 != 0) {
            v49 = *(uint64_u *)&g_14ab83f68;
            v50 = v48;
            for (;;) {
                if (v49 < 4294967296) {
                    pause();
                    v49 = *(uint64_u *)&g_14ab83f68;
                } else {
                    v51 = atomic_cas64((uint64_t)&g_14ab83f68, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                    v52 = v49 == v51;
                    v53 = v52 ? v49 : v51;
                    if (v49 == v53) goto L_b17;
                    v49 = v53;
                }
                if (v50 == 1) break;
                v50 = v50 - 1;
            }
        }
        v54 = *(uint64_u *)&g_14ab83f68;
        do {
            *(uint64_u *)local_58 = v54;
            for (; v54 <= 4294967295; v54 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14ab83f68, 1, local_58) != 0) goto L_b17;
            }
            v55 = atomic_cas64((uint64_t)&g_14ab83f68, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
            v56 = v54 == v55;
            v54 = v56 ? v54 : v55;
        } while (*(uint64_u *)local_58 != (uint64_t)v54);
    L_b17:
        v1 = v45;
    }
}
