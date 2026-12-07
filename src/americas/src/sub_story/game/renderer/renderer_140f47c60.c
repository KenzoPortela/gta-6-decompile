#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47c60.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/task/ai_140e52910.h"
#include "americas/src/sub_story/game/renderer/renderer_140f480d0.h"

void sub_140f47c60(uint32_t a1)
{
    uint32_t v1, v4, v18, v20, v38, v40;
    uint32_t v2, v3, v6, v16, v17, v19, v22, v36, v37, v39, v42, v56, v57;
    bool v5, v21, v41;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v24, v25, v26, v27, v29, v31, v32, v33, v34, v44,
        v45, v46, v47, v49, v51, v52, v53, v54;
    struct s_140f480d0_0 *v23;
    struct s_140f47c60_33 *v28;
    void *v30, *v50;
    struct s_140f47c60_34 *v35;
    struct s_140f480d0_0 *v43;
    struct s_140f47c60_32 *v48;
    struct s_140f47c60_35 *v55;
    uint64_t local_48;

    if (((uint8_t)a1 & 1) != 0) {
        v1 = *(uint32_u *)&g_1491aca14;
        v2 = *(uint32_u *)&g_1491aca18;
        v3 = v2 & 0x7fffffff;
        v4 = (a1 >> 24) & 1 ? (v1 < 128 ? v1 : 128) + v3 : (uint32_t)v1;
        v5 = v4 < 128;
        v6 = v5 ? v4 : 128;
        if (__builtin_expect(!!(v4 > 0), 0)) {
            if ((a1 >> 24) & 1) {
                memset(g_1491aca1c, 0, ((uint64_t)(v6 - 1) << 3) + 8);
            } else {
                v7 = ((uint64_t)v6 << 3) + (uint64_t)g_1491aca1c;
                v8 = v5 ? (int64_t)v4 : 128;
                v9 = 0;
                do {
                    v10 = v9 << 3;
                    v11 = v10 + (uint64_t)g_1491aca1c;
                    *(uint64_u *)v11 = 0;
                    if (v9 < v3 && (int32_t)(v8 + v9) < 128) {
                        v12 = v7 + v10;
                        *(uint64_u *)v12 = 0;
                        *(uint64_u *)v11 = *(uint64_u *)v12;
                    }
                    v9 = v9 + 1;
                } while (v6 != v9);
                if (__builtin_expect(!!(v6 < v3), 0)) {
                    v13 = (uint64_t)v6 << 1;
                    v14 = v6;
                    while (v13 <= 127) {
                        v15 = (v13 << 3) + (uint64_t)g_1491aca1c;
                        *(uint64_u *)(g_1491aca1c + (v14 << 3)) = *(uint64_u *)v15;
                        *(uint64_u *)v15 = 0;
                        v14 = v14 + 1;
                        v13 = v13 + 1;
                        if (v3 <= (uint32_t)v14) break;
                    }
                }
            }
        }
        v16 = v2 & ((a1 >> 24) & 1 ? (uint32_t)0 : 0x7fffffff);
        *(uint32_u *)&g_1491aca14 = v16 > 127 ? 128 : v16;
        *(uint32_u *)&g_1491aca18 = v16;
        v17 = atomic_add32((uint64_t)&g_1491aca10, 1);
    }
    if (((uint8_t)a1 & 2) != 0) {
        v18 = *(uint32_u *)&g_1491886c4;
        v19 = *(uint32_u *)&g_1491886c8 & 0x7fffffff;
        v20 = (a1 >> 24) & 1 ? (v18 < 128 ? v18 : 128) + v19 : (uint32_t)v18;
        v21 = v20 < 128;
        v22 = v21 ? v20 : 128;
        if (__builtin_expect(!!(v20 > 0), 0)) {
            if (__builtin_expect(!!((a1 >> 24) & 1), 0)) {
                v23 = (struct s_140f480d0_0 *)&g_1491886cc;
                v24 = v22;
                for (;;) {
                    sub_140f480d0(v23, 0, 0);
                    v23 = (void *)v23 + 8;
                    v25 = v24 - 1;
                    if (v24 == 1) break;
                    v24 = v25;
                }
            } else {
                v26 = (uint64_t)v22 << 3;
                local_48 = v26;
                v27 = v21 ? (int64_t)v20 : 128;
                v28 = (struct s_140f47c60_33 *)&g_1491886cc;
                v29 = 0;
                do {
                    sub_140f480d0(v28, 0, 0);
                    if (v29 < v19 && (int32_t)(v27 + v29) < 128) {
                        v30 = (void *)v28 + v26;
                        v28->f0x0_64 = *(uint64_u *)v30;
                        sub_140f480d0(v30, 0, 0);
                    }
                    v29 = v29 + 1;
                    v28 = (void *)v28 + 8;
                } while (v22 != v29);
            }
            if (!((a1 >> 24) & 1) && v22 < v19) {
                v31 = v19 - (uint64_t)v22;
                v32 = ((uint64_t)v22 << 3) + (uint64_t)&g_1491886cc;
                v33 = (uint64_t)v22 << 1;
                v34 = 0;
                v35 = (void *)&g_1491886cc + ((uint64_t)v22 << 4);
                while (v33 + v34 <= 127) {
                    *(uint64_u *)(v32 + (v34 << 3)) = v35->f0x0_64;
                    sub_140f480d0(v35, 0, 0);
                    v34 = v34 + 1;
                    v35 = (void *)v35 + 8;
                    if (v31 == v34) break;
                }
            }
        }
        v36 = ((a1 >> 24) & 1 ? (uint32_t)0 : 0x7fffffff) & *(uint32_u *)&g_1491886c8;
        *(uint32_u *)&g_1491886c8 = v36;
        *(uint32_u *)&g_1491886c4 = v36 > 127 ? 128 : v36;
        v37 = atomic_add32((uint64_t)&g_1491886c0, 1);
    }
    if (((uint8_t)a1 & 4) == 0) {
        return;
    }
    v38 = *(uint32_u *)&g_147bba4d4;
    v39 = *(uint32_u *)&g_147bba4d8 & 0x7fffffff;
    v40 = (a1 >> 24) & 1 ? (v38 < 128 ? v38 : 128) + v39 : (uint32_t)v38;
    v41 = v40 < 128;
    v42 = v41 ? v40 : 128;
    if (__builtin_expect(!!(v40 >= 1), 0)) {
        if (__builtin_expect(!!((a1 >> 24) & 1), 1)) {
            v43 = (struct s_140f480d0_0 *)&g_147bba4dc;
            v44 = v42;
            for (;;) {
                sub_140f480d0(v43, 0, 0);
                v43 = (void *)v43 + 8;
                v45 = v44 - 1;
                if (v44 == 1) break;
                v44 = v45;
            }
        } else {
            v46 = (uint64_t)v42 << 3;
            local_48 = v46;
            v47 = v41 ? (int64_t)v40 : 128;
            v48 = (struct s_140f47c60_32 *)&g_147bba4dc;
            v49 = 0;
            do {
                sub_140f480d0(v48, 0, 0);
                if (v49 < v39 && (int32_t)(v47 + v49) < 128) {
                    v50 = (void *)v48 + v46;
                    v48->f0x0_64 = *(uint64_u *)v50;
                    sub_140f480d0(v50, 0, 0);
                }
                v49 = v49 + 1;
                v48 = (void *)v48 + 8;
            } while (v42 != v49);
        }
        if (!((a1 >> 24) & 1) && v42 < v39) {
            v51 = v39 - (uint64_t)v42;
            v52 = ((uint64_t)v42 << 3) + (uint64_t)&g_147bba4dc;
            v53 = (uint64_t)v42 << 1;
            v54 = 0;
            v55 = (void *)&g_147bba4dc + ((uint64_t)v42 << 4);
            while (v53 + v54 <= 127) {
                *(uint64_u *)(v52 + (v54 << 3)) = v55->f0x0_64;
                sub_140f480d0(v55, 0, 0);
                v54 = v54 + 1;
                v55 = (void *)v55 + 8;
                if (v51 == v54) break;
            }
        }
    }
    v56 = ((a1 >> 24) & 1 ? (uint32_t)0 : 0x7fffffff) & *(uint32_u *)&g_147bba4d8;
    *(uint32_u *)&g_147bba4d8 = v56;
    *(uint32_u *)&g_147bba4d4 = v56 > 127 ? 128 : v56;
    v57 = atomic_add32((uint64_t)&g_147bba4d0, 1);
    return;
}
