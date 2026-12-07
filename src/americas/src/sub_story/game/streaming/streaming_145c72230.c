#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c72230.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_14036d260.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c620.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14277cd80.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c72230(void)
{
    uint32_t v1, v21, v41, v43, v44, v45, v53, v55;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v42, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71,
        *v72, *v73;
    uint64_t v3, v4, v23, v24, v46, v47, v48, v49, v50, v52, v56, v57;
    struct s_145c72230_32 *v51;
    bool v54;
    struct s_14277e310_0 *v74;

    v1 = *(uint32_u *)&g_147894c18;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147894c20;
        v3 = (uint64_t)v1 * 0x30790;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 0x30790;
            if (v3 == v4) break;
        }
    }
    v21 = *(uint32_u *)&g_147894c28;
    *(uint32_u *)&g_147894c1c = 0;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_147894c30;
        v23 = (uint64_t)v21 * 0x30790;
        v24 = 0;
        for (;;) {
            v25 = v22 + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v25 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v25 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v25 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v25 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v25 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v25 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v25 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v25 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v25 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v25 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v25 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v25 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v25 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v25 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v25 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 0x30790;
            if (v23 == v24) break;
        }
    }
    v41 = *(uint32_u *)&g_147894c38;
    v42 = *(ptr_u *)&g_147894c40;
    *(uint32_u *)&g_147894c2c = 0;
    v43 = v41 << 4;
    if (v43 != 0) {
        v44 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) break;
            v45 = v44 + 1;
            if (v43 == v45) {
                v44 = v43;
                break;
            }
            v44 = v45;
        }
    } else {
        v44 = 0;
    }
    v46 = (uint64_t)(v41 & 0xfffffff) * 272;
    v47 = (uint64_t)(v44 >> 4) * 272 + (uint8_t)(v44 << 4);
    if (v47 != v46) {
        v48 = v46 + 16;
        v49 = v47 + 16;
        for (;;) {
            v50 = (uint64_t)v42 + v49 + 8;
            v51 = *(ptr_u *)v50;
            if (v51 != NULL) {
                sub_14277cd80(v51);
                v52 = v51->f0x8_64;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v51, 16);
                *(uint64_u *)v50 = 0;
            }
            if (v44 != v43) {
                v53 = v44 + 1;
                for (;;) {
                    v54 = v53 == v43;
                    if (v53 >= v43) {
                        if (v54) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v53 >> 4) * 272 + (v53 & 0xf)))) goto L_b87;
                    v53 = v53 + 1;
                }
                v53 = v43;
            } else {
                v53 = v43;
            }
        L_b87:
            v49 = (uint64_t)(v53 >> 4) * 272 + (uint8_t)(v53 << 4) + 16;
            if (v49 == v48) break;
            v44 = v53;
        }
        v55 = *(uint32_u *)&g_147894c38;
        v42 = *(ptr_u *)&g_147894c40;
    } else {
        v55 = v41;
    }
    if (v55 != 0) {
        v56 = (uint64_t)v55 * 272;
        v57 = 0;
        for (;;) {
            v58 = v42 + v57;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v58 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v58 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v58 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v58 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v58 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v58 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v58 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v58 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v58 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v58 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v58 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v58 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v58 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v58 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v58 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v57 = v57 + 272;
            if (v56 == v57) break;
        }
    }
    *(uint32_u *)&g_147894c3c = 0;
    sub_141eb9c20();
    v74 = *(ptr_u *)&g_147894c58;
    if (v74 != NULL) {
        sub_14277e310(v74);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v74, 64);
        *(uint64_u *)&g_147894c58 = 0;
    }
    return;
}
