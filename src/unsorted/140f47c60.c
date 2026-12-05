#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f47c60.h"
#include "unsorted/140005030.h"
#include "unsorted/140094900.h"
#include "unsorted/140c8f730.h"
#include "unsorted/140e52910.h"
#include "unsorted/140f480d0.h"

void sub_140f47c60(uint32_t a1)
{
    int32_t v1, v4, v15, v17, v29, v31;
    uint32_t v2, v3, v6, v14, v16, v19, v28, v30, v33, v42;
    bool v5, v18, v32;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v21, v22, v24, v26, v35, v36, v38, v40;
    struct s_140f480d0_0 *v20;
    struct s_140f47c60_33 *v23;
    void *v25, *v39;
    struct s_140f47c60_34 *v27;
    struct s_140f480d0_0 *v34;
    struct s_140f47c60_32 *v37;
    struct s_140f47c60_35 *v41;
    uint64_t local_48;

    if (((uint8_t)a1 & 1) != 0) {
        v1 = *(uint32_u *)&g_1491aca14;
        v2 = *(uint32_u *)&g_1491aca18;
        v3 = v2 & 0x7fffffff;
        v4 = (a1 >> 24) & 1 ? (v1 < 128 ? v1 : 128) + v3 : (uint32_t)v1;
        v5 = v4 < 128;
        v6 = v5 ? v4 : 128;
        if (v4 > 0) {
            if ((a1 >> 24) & 1) {
                memset(g_1491aca1c, 0, ((uint64_t)(v6 - 1) << 3) + 8);
            } else {
                v7 = 0;
                do {
                    v8 = v7 << 3;
                    v9 = v8 + (uint64_t)g_1491aca1c;
                    *(uint64_u *)v9 = 0;
                    if (v7 < v3 && (int32_t)((v5 ? (int64_t)v4 : 128) + v7) < 128) {
                        v10 = ((uint64_t)v6 << 3) + (uint64_t)g_1491aca1c + v8;
                        *(uint64_u *)v9 = *(uint64_u *)v10;
                        *(uint64_u *)v10 = 0;
                    }
                    v7 = v7 + 1;
                } while (v6 != v7);
                if (v6 < v3) {
                    v11 = (uint64_t)v6 << 1;
                    v12 = v6;
                    for (; v11 <= 127; v11 = v11 + 1) {
                        v13 = (v11 << 3) + (uint64_t)g_1491aca1c;
                        *(uint64_u *)(g_1491aca1c + (v12 << 3)) = *(uint64_u *)v13;
                        *(uint64_u *)v13 = 0;
                        v12 = v12 + 1;
                        if (v3 <= (uint32_t)v12) break;
                    }
                }
            }
        }
        v14 = v2 & ((a1 >> 24) & 1 ? (uint32_t)0 : 0x7fffffff);
        *(uint32_u *)&g_1491aca18 = v14;
        *(uint32_u *)&g_1491aca14 = v14 > 127 ? 128 : v14;
        *(uint32_u *)&g_1491aca10 = *(uint32_u *)&g_1491aca10 + 1;
    }
    if (((uint8_t)a1 & 2) != 0) {
        v15 = *(uint32_u *)&g_1491886c4;
        v16 = *(uint32_u *)&g_1491886c8 & 0x7fffffff;
        v17 = (a1 >> 24) & 1 ? (v15 < 128 ? v15 : 128) + v16 : (uint32_t)v15;
        v18 = v17 < 128;
        v19 = v18 ? v17 : 128;
        if (v17 > 0) {
            if ((a1 >> 24) & 1) {
                v20 = (struct s_140f480d0_0 *)&g_1491886cc;
                v21 = v19;
                for (;;) {
                    sub_140f480d0(v20, 0, 0);
                    if (v21 == 1) break;
                    v20 = (void *)v20 + 8;
                    v21 = v21 - 1;
                }
            } else {
                v22 = (uint64_t)v19 << 3;
                local_48 = v22;
                v23 = (struct s_140f47c60_33 *)&g_1491886cc;
                v24 = 0;
                do {
                    sub_140f480d0(v23, 0, 0);
                    if (v24 < v16 && (int32_t)((v18 ? (int64_t)v17 : 128) + v24) < 128) {
                        v25 = (void *)v23 + v22;
                        v23->f0x0_64 = *(uint64_u *)v25;
                        sub_140f480d0(v25, 0, 0);
                    }
                    v24 = v24 + 1;
                    v23 = (void *)v23 + 8;
                } while (v19 != v24);
            }
            if (!((a1 >> 24) & 1) && v19 < v16) {
                v26 = 0;
                v27 = (void *)&g_1491886cc + ((uint64_t)v19 << 4);
                for (; ((uint64_t)v19 << 1) + v26 <= 127; v27 = (uint64_t)v27 + 8) {
                    *(uint64_u *)((void *)&g_1491886cc + ((uint64_t)v19 << 3) + (v26 << 3)) = v27->f0x0_64;
                    sub_140f480d0(v27, 0, 0);
                    v26 = v26 + 1;
                    if (v16 - (uint64_t)v19 == v26) break;
                }
            }
        }
        v28 = ((a1 >> 24) & 1 ? (uint32_t)0 : 0x7fffffff) & *(uint32_u *)&g_1491886c8;
        *(uint32_u *)&g_1491886c8 = v28;
        *(uint32_u *)&g_1491886c4 = v28 > 127 ? 128 : v28;
        *(uint32_u *)&g_1491886c0 = *(uint32_u *)&g_1491886c0 + 1;
    }
    if (((uint8_t)a1 & 4) == 0) {
        return;
    }
    v29 = *(uint32_u *)&g_147bba4d4;
    v30 = *(uint32_u *)&g_147bba4d8 & 0x7fffffff;
    v31 = (a1 >> 24) & 1 ? (v29 < 128 ? v29 : 128) + v30 : (uint32_t)v29;
    v32 = v31 < 128;
    v33 = v32 ? v31 : 128;
    if (v31 >= 1) {
        if ((a1 >> 24) & 1) {
            v34 = (struct s_140f480d0_0 *)&g_147bba4dc;
            v35 = v33;
            for (;;) {
                sub_140f480d0(v34, 0, 0);
                if (v35 == 1) break;
                v34 = (void *)v34 + 8;
                v35 = v35 - 1;
            }
        } else {
            v36 = (uint64_t)v33 << 3;
            local_48 = v36;
            v37 = (struct s_140f47c60_32 *)&g_147bba4dc;
            v38 = 0;
            do {
                sub_140f480d0(v37, 0, 0);
                if (v38 < v30 && (int32_t)((v32 ? (int64_t)v31 : 128) + v38) < 128) {
                    v39 = (void *)v37 + v36;
                    v37->f0x0_64 = *(uint64_u *)v39;
                    sub_140f480d0(v39, 0, 0);
                }
                v38 = v38 + 1;
                v37 = (void *)v37 + 8;
            } while (v33 != v38);
        }
        if (!((a1 >> 24) & 1) && v33 < v30) {
            v40 = 0;
            v41 = (void *)&g_147bba4dc + ((uint64_t)v33 << 4);
            for (; ((uint64_t)v33 << 1) + v40 <= 127; v41 = (uint64_t)v41 + 8) {
                *(uint64_u *)((void *)&g_147bba4dc + ((uint64_t)v33 << 3) + (v40 << 3)) = v41->f0x0_64;
                sub_140f480d0(v41, 0, 0);
                v40 = v40 + 1;
                if (v30 - (uint64_t)v33 == v40) break;
            }
        }
    }
    v42 = ((a1 >> 24) & 1 ? (uint32_t)0 : 0x7fffffff) & *(uint32_u *)&g_147bba4d8;
    *(uint32_u *)&g_147bba4d8 = v42;
    *(uint32_u *)&g_147bba4d4 = v42 > 127 ? 128 : v42;
    *(uint32_u *)&g_147bba4d0 = *(uint32_u *)&g_147bba4d0 + 1;
    return;
}
