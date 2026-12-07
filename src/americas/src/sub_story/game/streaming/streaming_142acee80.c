#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acee80.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_140ac5650.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/script/script_141c9b520.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cc430.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142acf450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145ceb7d0.h"

void sub_142acee80(void)
{
    uint32_t v1, v3, v4, v5, v10, v12, v17, v37, v57;
    void *v2, *v16, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35, *v36, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52,
        *v53, *v54, *v55, *v56, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71,
        *v72, *v73, *v74, *v75;
    uint64_t v6, v11, v14, v18, v19, v38, v39, v58, v59, v76;
    struct s_142acee80_32 *v7;
    struct s_142acee80_33 *v8;
    struct s_142acf450_0 *v9;
    bool v13;
    struct s_141c9b520_0 *v15;
    uint8_t local_50[24];

    v1 = *(uint32_u *)&g_14a922bf8;
    v2 = *(ptr_u *)&g_14a922c00;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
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
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = (struct s_142acee80_33 *)v7->f0x8_64;
            if (v8 != NULL) {
                v9 = (struct s_142acf450_0 *)v8->f0x8_64;
                v10 = v8->f0x4_32;
                if (v10 != 0) {
                    v11 = (uint64_t)v10 * 224;
                    do {
                        sub_142acf450(v9);
                        v9 = (void *)v9 + 224;
                        v11 = v11 - 224;
                    } while (v11 != 0);
                    v9 = (struct s_142acf450_0 *)v8->f0x8_64;
                }
                v8->f0x4_32 = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b24;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b24;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b24:
            v14 = ((v12 & 0xf) << 4) + ((uint64_t)(v12 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_142acee80_32 *)(v14 + 16);
            v4 = v12;
        } while (v14 != (uint64_t)(*(uint32_u *)&g_14a922bf8 & 0xfffffff) * 272 + *(uint64_u *)&g_14a922c00);
    }
    if (*(uint8_t *)&g_14a922cc0 == 1) {
        sub_145ceb7d0(local_50);
        sub_140107cf0(local_50, &g_14a922c40, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)&g_14a922c40 = 0;
        *(uint32_u *)&g_14a922cb8 = 0;
        *(uint32_u *)&g_14a922cbb = 0;
        *(uint64_u *)(*(uint64_u *)&g_14a922c38 + 72) = 0;
        *(uint8_t *)&g_14a922cc0 = 0;
    }
    if (*(uint64_u *)&g_14a922c38 != 0) {
        v15 = *(ptr_u *)&g_149e58218;
        if (v15 != NULL) {
            sub_141c9b520(v15, 0x576ded06c7cc4d80);
            sub_1428cc790(*(uint64_u *)&g_149e58218, 0x576ded06c7cc4d80);
        }
    }
    *(uint64_u *)&g_14a922c38 = 0;
    v16 = *(ptr_u *)&g_14a922c20;
    v17 = *(uint32_u *)&g_14a922c18;
    if (v17 != 0) {
        v18 = (uint64_t)v17 * 272;
        v19 = 0;
        do {
            v20 = v16 + v19;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v20 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v20 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v20 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v20 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v20 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v20 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v20 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v20 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v20 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v20 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v20 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v20 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v20 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v20 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v20 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v19 = v19 + 272;
        } while (v18 != v19);
        v16 = *(ptr_u *)&g_14a922c20;
    }
    *(uint32_u *)&g_14a922c1c = 0;
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&g_14a922c18 = 0;
    *(uint64_u *)&g_14a922c20 = 0;
    v36 = *(ptr_u *)&g_14a922c10;
    v37 = *(uint32_u *)&g_14a922c08;
    if (v37 != 0) {
        v38 = (uint64_t)v37 * 272;
        v39 = 0;
        do {
            v40 = v36 + v39;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v40 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v40 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v40 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v40 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v40 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v40 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v40 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v40 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v40 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v40 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v40 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v40 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v40 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v40 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v40 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v39 = v39 + 272;
        } while (v38 != v39);
        v36 = *(ptr_u *)&g_14a922c10;
    }
    *(uint32_u *)&g_14a922c0c = 0;
    if (v36 != NULL) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&g_14a922c08 = 0;
    *(uint64_u *)&g_14a922c10 = 0;
    v56 = *(ptr_u *)&g_14a922c00;
    v57 = *(uint32_u *)&g_14a922bf8;
    if (v57 != 0) {
        v58 = (uint64_t)v57 * 272;
        v59 = 0;
        do {
            v60 = v56 + v59;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v60 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v60 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v60 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v60 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v60 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v60 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v60 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v60 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v60 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v60 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v60 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v60 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v60 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v60 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v60 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v59 = v59 + 272;
        } while (v58 != v59);
        v56 = *(ptr_u *)&g_14a922c00;
    }
    *(uint32_u *)&g_14a922bfc = 0;
    if (v56 != NULL) {
        sub_144d9c130(v56);
    }
    *(uint32_u *)&g_14a922bf8 = 0;
    *(uint64_u *)&g_14a922c00 = 0;
    *(uint32_u *)&g_14a922bec = 0;
    v76 = *(uint64_u *)&g_14a922bf0;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    *(uint32_u *)&g_14a922be8 = 0;
    *(uint64_u *)&g_14a922bf0 = 0;
    return;
}
