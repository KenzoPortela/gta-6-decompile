#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1420.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_14199a280.h"
#include "americas/src/sub_story/game/audio/audio_141cbeaf0.h"
#include "americas/src/sub_story/game/audio/audio_141cbec10.h"
#include "americas/src/sub_story/game/audio/audio_141cbed30.h"
#include "americas/src/sub_story/game/audio/audio_141cbee50.h"
#include "americas/src/sub_story/game/audio/audio_141cbef70.h"
#include "americas/src/sub_story/game/network/network_141cbf170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/scene/scene_1452f41b0.h"

void sub_1459f1420(void)
{
    uint32_t v1, v3, v4, v5, v11, v13, v32, v52;
    void *v2, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v33, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v53, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68,
        *v69, *v70, *v71;
    uint64_t v6, v7, v8, v9, v14, v15, v34, v35, v54, v55;
    struct s_1421c1400_0 *v10;
    bool v12;

    sub_140004b40(&g_147128880);
    v1 = *(uint32_u *)&g_1471288c0;
    v2 = *(ptr_u *)&g_1471288c8;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = *(ptr_u *)(v2 + v9 + 8);
            if (v10 != NULL) {
                sub_1421c1400(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 88);
            }
            if (v4 != v3) {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b14;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b14:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v9 == v8) break;
            v4 = v11;
        }
        v13 = *(uint32_u *)&g_1471288c0;
        v2 = *(ptr_u *)&g_1471288c8;
    } else {
        v13 = v1;
    }
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 272;
        v15 = 0;
        for (;;) {
            v16 = v2 + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v16 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v16 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v16 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v16 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v16 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v16 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v16 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v16 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v16 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v16 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v16 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v16 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v16 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v16 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v16 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 272;
            if (v14 == v15) break;
        }
    }
    v32 = *(uint32_u *)&g_147129070;
    *(uint32_u *)&g_1471288c4 = 0;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_147129078;
        v34 = (uint64_t)v32 * 400;
        v35 = 0;
        for (;;) {
            v36 = v33 + v35;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_144e3af50(v36 + 24);
            }
            v37 = v36 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_144e3af50(v36 + 48);
            }
            v38 = v36 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_144e3af50(v36 + 72);
            }
            v39 = v36 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_144e3af50(v36 + 96);
            }
            v40 = v36 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_144e3af50(v36 + 120);
            }
            v41 = v36 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_144e3af50(v36 + 144);
            }
            v42 = v36 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_144e3af50(v36 + 168);
            }
            v43 = v36 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_144e3af50(v36 + 192);
            }
            v44 = v36 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_144e3af50(v36 + 216);
            }
            v45 = v36 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                sub_144e3af50(v36 + 240);
            }
            v46 = v36 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                sub_144e3af50(v36 + 264);
            }
            v47 = v36 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                sub_144e3af50(v36 + 288);
            }
            v48 = v36 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                sub_144e3af50(v36 + 312);
            }
            v49 = v36 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                sub_144e3af50(v36 + 336);
            }
            v50 = v36 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                sub_144e3af50(v36 + 360);
            }
            v51 = v36 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_144e3af50(v36 + 384);
            }
            v35 = v35 + 400;
            if (v34 == v35) break;
        }
    }
    v52 = *(uint32_u *)&g_147129080;
    *(uint32_u *)&g_147129074 = 0;
    if (v52 != 0) {
        v53 = *(ptr_u *)&g_147129088;
        v54 = (uint64_t)v52 * 400;
        v55 = 0;
        for (;;) {
            v56 = v53 + v55;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_144e3af50(v56 + 24);
            }
            v57 = v56 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                sub_144e3af50(v56 + 48);
            }
            v58 = v56 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                sub_144e3af50(v56 + 72);
            }
            v59 = v56 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_144e3af50(v56 + 96);
            }
            v60 = v56 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                sub_144e3af50(v56 + 120);
            }
            v61 = v56 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                sub_144e3af50(v56 + 144);
            }
            v62 = v56 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                sub_144e3af50(v56 + 168);
            }
            v63 = v56 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                sub_144e3af50(v56 + 192);
            }
            v64 = v56 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                sub_144e3af50(v56 + 216);
            }
            v65 = v56 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                sub_144e3af50(v56 + 240);
            }
            v66 = v56 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                sub_144e3af50(v56 + 264);
            }
            v67 = v56 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
                sub_144e3af50(v56 + 288);
            }
            v68 = v56 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                sub_144e3af50(v56 + 312);
            }
            v69 = v56 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                sub_144e3af50(v56 + 336);
            }
            v70 = v56 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                sub_144e3af50(v56 + 360);
            }
            v71 = v56 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
                sub_144e3af50(v56 + 384);
            }
            v55 = v55 + 400;
            if (v54 == v55) break;
        }
    }
    *(uint32_u *)&g_147129084 = 0;
    sub_141cbeaf0();
    sub_141cbec10();
    sub_141cbed30();
    sub_141cbee50();
    sub_141cbf170();
    sub_141cbef70();
    sub_14199a280();
    *(uint32_u *)&g_1471287fc = 0;
    sub_144d9dab0(&g_147128880); return;
}
