#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141472120.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_1419bbaa0.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"

void sub_141472120(void *a1, uint128_t a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v16, v29;
    uint32_t v2, v3, v5, v6, v8, v13, v18, v19, v21, v26, v32, v34, v36, v44, v46, v48;
    void *v4, *v10, *v15, *v17, *v23, *v28, *v30;
    bool v7, v20, v33, v38, v42, v45, v50, v54;
    uint64_t v9, v11, v12, v14, v22, v24, v25, v27, v31, v43;
    int64_t v35, v37, v39, v40, v41, v47, v49, v51, v52, v53;
    uint64_t local_6e0;
    uint8_t local_6d8[16];
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint8_t local_688[28];
    uint8_t local_668[1536];

    v1 = a6;
    v2 = a5;
    *(ptr_u *)local_688 = (void *)&g_146683ed0;
    *(ptr_u *)&local_6d8[8] = local_668;
    *(ptr_u *)&local_688[8] = local_6d8;
    *(uint64_u *)&local_688[16] = 0;
    *(uint64_u *)local_6d8 = 192;
    *(uint32_u *)&local_688[24] = 0;
    local_698 = *(uint128_t *)a1;
    sub_1450b8a10(&g_14a9f3d80, &local_698, local_688);
    v3 = *(uint32_u *)&local_6d8[4];
    v4 = *(ptr_u *)&local_6d8[8];
    local_6a8 = *(uint128_t *)a1;
    sub_1419bbaa0(v3, v4, &local_6a8, a2, a3, a4, v2, v1);
    v5 = *(uint32_u *)&g_149e713d0;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = atomic_cas32((uint64_t)&g_149e713d0, v5, v5 + 1);
            v7 = v5 == v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = *(uint32_u *)&g_14a9f3eec;
            *(uint32_u *)&local_6d8[4] = 0;
            if (v8 == 0 || *(uint32_u *)local_6d8 == 0) {
                v9 = 0;
            } else {
                v10 = *(ptr_u *)&g_14a9f3ef0;
                v11 = (uint64_t)v8 << 3;
                v12 = 0;
                do {
                    v13 = *(uint32_u *)&local_6d8[4];
                    if (v13 != *(uint32_u *)local_6d8) {
                        v14 = *(uint64_u *)(v10 + v12);
                        v15 = *(ptr_u *)&local_6d8[8];
                        *(uint32_u *)&local_6d8[4] = v13 + 1;
                        *(uint64_u *)(v15 + ((uint64_t)v13 << 3)) = v14;
                    }
                    v12 = v12 + 8;
                } while (v11 != v12);
                v9 = *(uint32_u *)&local_6d8[4];
            }
            v16 = a6;
            v17 = *(ptr_u *)&local_6d8[8];
            local_6b8 = *(uint128_t *)a1;
            sub_1419bbaa0(v9, v17, &local_6b8, a2, a3, a4, v2, v16);
            sub_140323580(&g_149e713d0);
            v18 = *(uint32_u *)&g_149e713e8;
            for (;;) {
                if ((v18 & 0x1ff0000) == 0) {
                    v19 = atomic_cas32((uint64_t)&g_149e713e8, v18, v18 + 1);
                    v20 = v18 == v19;
                    if (v18 != v19) {
                        v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                        continue;
                    }
                    v21 = *(uint32_u *)&g_14a9f3f0c;
                    *(uint32_u *)&local_6d8[4] = 0;
                    if (v21 == 0 || *(uint32_u *)local_6d8 == 0) {
                        v22 = 0;
                    } else {
                        v23 = *(ptr_u *)&g_14a9f3f10;
                        v24 = (uint64_t)v21 << 3;
                        v25 = 0;
                        do {
                            v26 = *(uint32_u *)&local_6d8[4];
                            if (v26 != *(uint32_u *)local_6d8) {
                                v27 = *(uint64_u *)(v23 + v25);
                                v28 = *(ptr_u *)&local_6d8[8];
                                *(uint32_u *)&local_6d8[4] = v26 + 1;
                                *(uint64_u *)(v28 + ((uint64_t)v26 << 3)) = v27;
                            }
                            v25 = v25 + 8;
                        } while (v24 != v25);
                        v22 = *(uint32_u *)&local_6d8[4];
                    }
                    v29 = a6;
                    v30 = *(ptr_u *)&local_6d8[8];
                    local_6c8 = *(uint128_t *)a1;
                    sub_1419bbaa0(v22, v30, &local_6c8, a2, a3, a4, v2, v29);
                    sub_140323580(&g_149e713e8);
                    return;
                }
                v31 = v18;
                v32 = atomic_cas32((uint64_t)&g_149e713e8, v18, v18 + 256);
                v33 = v18 == v32;
                if (v18 != v32) {
                    v18 = v33 ? v31 : (uint64_t)v32;
                    continue;
                }
                v34 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
                v35 = *(uint64_u *)&g_149e713f0;
                v36 = v34;
                while (v36 != 0) {
                    if (v35 < 4294967296) {
                        pause();
                        v35 = *(uint64_u *)&g_149e713f0;
                    } else {
                        v37 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                        v38 = v35 == v37;
                        v39 = v38 ? v35 : v37;
                        if (v35 == v39) goto L_b41;
                        v35 = v39;
                    }
                    v36 = v36 - 1;
                }
                v40 = *(uint64_u *)&g_149e713f0;
                do {
                    local_6e0 = v40;
                    for (; v40 <= 4294967295; v40 = local_6e0) {
                        if ((uint8_t)sub_140006180(&g_149e713f0, 1, &local_6e0) != 0) goto L_b41;
                    }
                    v41 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                    v42 = v40 == v41;
                    v40 = v42 ? v40 : v41;
                } while (local_6e0 != (uint64_t)v40);
            L_b41:
                v18 = v31;
            }
        } else {
            v43 = v5;
            v44 = atomic_cas32((uint64_t)&g_149e713d0, v5, v5 + 256);
            v45 = v5 == v44;
            if (v5 != v44) {
                v5 = v45 ? v43 : (uint64_t)v44;
                continue;
            }
            v46 = ((uint32_t)*(uint64_u *)&g_149e713d8 >> 7) & 0xffffff;
            v47 = *(uint64_u *)&g_149e713d8;
            v48 = v46;
            while (v48 != 0) {
                if (v47 < 4294967296) {
                    pause();
                    v47 = *(uint64_u *)&g_149e713d8;
                } else {
                    v49 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                    v50 = v47 == v49;
                    v51 = v50 ? v47 : v49;
                    if (v47 == v51) goto L_b17;
                    v47 = v51;
                }
                v48 = v48 - 1;
            }
            v52 = *(uint64_u *)&g_149e713d8;
            do {
                local_6e0 = v52;
                for (; v52 <= 4294967295; v52 = local_6e0) {
                    if ((uint8_t)sub_140006180(&g_149e713d8, 1, &local_6e0) != 0) goto L_b17;
                }
                v53 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                v54 = v52 == v53;
                v52 = v54 ? v52 : v53;
            } while (local_6e0 != (uint64_t)v52);
        L_b17:
            v5 = v43;
        }
    }
}
