#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14086a480.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/1403adf90.h"
#include "unsorted/140465670.h"
#include "unsorted/144e332b0.h"

uint64_t sub_14086a480(uint32_t a1)
{
    return sub_14086a490(a1);
}

uint64_t sub_14086a490(uint32_t a1)
{
    uint64_t v1, v5, v20, v32;
    uint32_t v2, v3, v6, v8, v10, v17, v18, v21, v23, v25, v33;
    bool v4, v7, v12, v16, v19, v22, v27, v31;
    int64_t v9, v11, v13, v14, v15, v24, v26, v28, v29, v30;
    uint64_t local_40;

    if (*(uint32_u *)&g_14ab1a628 == 0) {
        v1 = 0;
    } else {
        if (*(uint64_u *)&g_14ab1a620 == 0) {
            v2 = *(uint32_u *)&g_14ab1a608;
            for (;;) {
                if ((v2 & 0x10000ff) == 0) {
                    v3 = *(uint32_u *)&g_14ab1a608;
                    v4 = v2 == v3;
                    *(uint32_u *)&g_14ab1a608 = v4 ? v2 | 0x1000000 : v3;
                    if (v2 == v3) break;
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                } else {
                    v5 = v2;
                    v6 = *(uint32_u *)&g_14ab1a608;
                    v7 = v2 == v6;
                    *(uint32_u *)&g_14ab1a608 = v7 ? v2 + 0x10000 : v6;
                    if (v2 != v6) {
                        v2 = v7 ? v5 : (uint64_t)v6;
                        continue;
                    }
                    v8 = ((uint32_t)*(uint64_u *)&g_14ab1a618 >> 7) & 0xffffff;
                    v9 = *(uint64_u *)&g_14ab1a618;
                    v10 = v8;
                    while (v10 != 0) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = *(uint64_u *)&g_14ab1a618;
                        } else {
                            v11 = *(uint64_u *)&g_14ab1a618;
                            v12 = v9 == v11;
                            *(uint64_u *)&g_14ab1a618 = v12 ? v9 + -4294967296 : v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b18;
                            v9 = v13;
                        }
                        v10 = v10 - 1;
                    }
                    v14 = *(uint64_u *)&g_14ab1a618;
                    do {
                        local_40 = v14;
                        for (; v14 <= 4294967295; v14 = local_40) {
                            if ((uint8_t)sub_140006180(&g_14ab1a618, 1, &local_40) != 0) goto L_b18;
                        }
                        v15 = *(uint64_u *)&g_14ab1a618;
                        v16 = v14 == v15;
                        *(uint64_u *)&g_14ab1a618 = v16 ? v14 + -4294967296 : v15;
                        v14 = v16 ? v14 : v15;
                    } while (local_40 != (uint64_t)v14);
                L_b18:
                    v2 = v5;
                }
            }
            if (*(uint64_u *)&g_14ab1a620 == 0) {
                *(uint64_u *)&g_14ab1a620 = sub_144e333d0(*(uint32_u *)&g_14ab1a628 * 420, 4, 1, 1);
            }
            sub_140465670(&g_14ab1a608);
        }
        for (;;) {
            v17 = *(uint32_u *)&g_14ab1a608;
            for (;;) {
                if ((v17 & 0x1ff0000) == 0) {
                    v18 = *(uint32_u *)&g_14ab1a608;
                    v19 = v17 == v18;
                    *(uint32_u *)&g_14ab1a608 = v19 ? v17 + 1 : v18;
                    if (v17 == v18) break;
                    v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                } else {
                    v20 = v17;
                    v21 = *(uint32_u *)&g_14ab1a608;
                    v22 = v17 == v21;
                    *(uint32_u *)&g_14ab1a608 = v22 ? v17 + 256 : v21;
                    if (v17 != v21) {
                        v17 = v22 ? v20 : (uint64_t)v21;
                        continue;
                    }
                    v23 = ((uint32_t)*(uint64_u *)&g_14ab1a610 >> 7) & 0xffffff;
                    v24 = *(uint64_u *)&g_14ab1a610;
                    v25 = v23;
                    while (v25 != 0) {
                        if (v24 < 4294967296) {
                            pause();
                            v24 = *(uint64_u *)&g_14ab1a610;
                        } else {
                            v26 = *(uint64_u *)&g_14ab1a610;
                            v27 = v24 == v26;
                            *(uint64_u *)&g_14ab1a610 = v27 ? v24 + -4294967296 : v26;
                            v28 = v27 ? v24 : v26;
                            if (v24 == v28) goto L_b39;
                            v24 = v28;
                        }
                        v25 = v25 - 1;
                    }
                    v29 = *(uint64_u *)&g_14ab1a610;
                    do {
                        local_40 = v29;
                        for (; v29 <= 4294967295; v29 = local_40) {
                            if ((uint8_t)sub_140006180(&g_14ab1a610, 1, &local_40) != 0) goto L_b39;
                        }
                        v30 = *(uint64_u *)&g_14ab1a610;
                        v31 = v29 == v30;
                        *(uint64_u *)&g_14ab1a610 = v31 ? v29 + -4294967296 : v30;
                        v29 = v31 ? v29 : v30;
                    } while (local_40 != (uint64_t)v29);
                L_b39:
                    v17 = v20;
                }
            }
            v32 = *(uint64_u *)&g_14ab1a620;
            if (v32 != 0) {
                v33 = *(uint32_u *)&g_14ab1a62c;
                *(uint32_u *)&g_14ab1a62c = v33 + a1;
                sub_140323580(&g_14ab1a608);
                v1 = v32 + (uint64_t)v33 * 420;
                break;
            }
            sub_140323580(&g_14ab1a608);
        }
    }
    return v1;
}
