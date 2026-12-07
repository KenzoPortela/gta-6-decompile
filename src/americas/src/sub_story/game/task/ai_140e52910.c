#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e52910.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/renderer/renderer_140f480d0.h"

int8_t sub_140e52910(void)
{
    sub_140e52920();
    return 1;
}

void sub_140e52920(void)
{
    int32_t v1, v4, v13, v15, v25, v27;
    uint32_t v2, v3, v12, v14, v24, v26;
    uint64_t v5, v6, v7, v8, v10, v11, v19, v20, v21, v22, v31, v32, v33, v34;
    int64_t v9, v17, v18, v29, v30;
    struct s_140e52920_34 *v16;
    struct s_140e52920_35 *v23;
    struct s_140e52920_32 *v28;
    struct s_140e52920_33 *v35;

    v1 = *(uint32_u *)&g_1491aca14;
    v2 = *(uint32_u *)&g_1491aca18 & 0x7fffffff;
    v3 = v2 < 128 ? v2 : 128;
    v4 = v1 > 127 ? 128 : v1;
    if (v2 != 0) {
        v5 = ((uint64_t)v3 << 3) + (uint64_t)g_1491aca1c;
        v6 = 0;
        do {
            v7 = v6 << 3;
            v8 = v7 + (uint64_t)g_1491aca1c;
            *(uint64_u *)v8 = 0;
            if ((int64_t)(v3 + v6) < v4) {
                *(uint64_u *)v8 = *(uint64_u *)(v5 + v7);
            }
            v6 = v6 + 1;
        } while (v3 != v6);
        if (v4 > (int32_t)v3) {
            v9 = v3 << 1;
            v10 = v3;
            while (v9 < v4) {
                v11 = (v9 << 3) + (uint64_t)g_1491aca1c;
                *(uint64_u *)(g_1491aca1c + (v10 << 3)) = *(uint64_u *)v11;
                *(uint64_u *)v11 = 0;
                v10 = v10 + 1;
                if ((uint32_t)v4 == v10) break;
                v9 = v9 + 1;
            }
        }
    }
    v12 = *(uint32_u *)&g_1491886c8 & 0x7fffffff;
    v13 = *(uint32_u *)&g_1491886c4;
    *(uint32_u *)&g_1491aca14 = v4 - v3;
    *(uint32_u *)&g_1491aca18 = 0x80000000;
    v14 = v12 < 128 ? v12 : 128;
    v15 = v13 < 128 ? v13 : 128;
    if (v12 != 0) {
        v16 = (struct s_140e52920_34 *)g_1491886cc;
        v17 = v14;
        v18 = v14;
        do {
            sub_140f480d0(v16, 0, 0);
            if (v17 < v15) {
                v16->f0x0_64 = *(uint64_u *)((void *)v16 + ((uint64_t)v14 << 3));
            }
            v16 = (void *)v16 + 8;
            v17 = v17 + 1;
            v18 = v18 - 1;
        } while (v18 != 0);
        if (v15 > (int32_t)v14) {
            v19 = (uint32_t)v15 - (uint64_t)v14;
            v20 = ((uint64_t)v14 << 3) + (uint64_t)g_1491886cc;
            v21 = v14 << 1;
            v22 = 0;
            v23 = (void *)g_1491886cc + ((uint64_t)v14 << 4);
            while ((int64_t)(v21 + v22) < v15) {
                *(uint64_u *)(v20 + (v22 << 3)) = v23->f0x0_64;
                sub_140f480d0(v23, 0, 0);
                v22 = v22 + 1;
                if (v19 == v22) break;
                v23 = (void *)v23 + 8;
            }
        }
    }
    v24 = *(uint32_u *)&g_147bba4d8 & 0x7fffffff;
    v25 = *(uint32_u *)&g_147bba4d4;
    *(uint32_u *)&g_1491886c4 = v15 - v14;
    *(uint32_u *)&g_1491886c8 = 0x80000000;
    v26 = v24 < 128 ? v24 : 128;
    v27 = v25 < 128 ? v25 : 128;
    if (v24 != 0) {
        v28 = (struct s_140e52920_32 *)g_147bba4dc;
        v29 = v26;
        v30 = v26;
        do {
            sub_140f480d0(v28, 0, 0);
            if (v29 < v27) {
                v28->f0x0_64 = *(uint64_u *)((void *)v28 + ((uint64_t)v26 << 3));
            }
            v28 = (void *)v28 + 8;
            v29 = v29 + 1;
            v30 = v30 - 1;
        } while (v30 != 0);
        if (v27 > (int32_t)v26) {
            v31 = (uint32_t)v27 - (uint64_t)v26;
            v32 = ((uint64_t)v26 << 3) + (uint64_t)g_147bba4dc;
            v33 = v26 << 1;
            v34 = 0;
            v35 = (void *)g_147bba4dc + ((uint64_t)v26 << 4);
            for (;;) {
                if ((int64_t)(v33 + v34) >= v27) break;
                *(uint64_u *)(v32 + (v34 << 3)) = v35->f0x0_64;
                sub_140f480d0(v35, 0, 0);
                v34 = v34 + 1;
                v35 = (void *)v35 + 8;
                if (v31 == v34) break;
            }
        }
    }
    *(uint32_u *)&g_147bba4d4 = v27 - v26;
    *(uint32_u *)&g_147bba4d8 = 0x80000000;
    return;
}
