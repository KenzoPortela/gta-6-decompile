#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407ca930.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140260530.h"
#include "unsorted/14031c540.h"
#include "unsorted/140323580.h"
#include "unsorted/1406e3c00.h"
#include "unsorted/145405380.h"

int8_t sub_1407ca930(void *a1, struct s_1407ca990_0 *a2)
{
    uint64_t v1;
    int8_t v2, v3;

    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + 8);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint8_t *)(v1 + 9);
    if (v2 >= 1) {
        v1 = sub_1407cab70(a1);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    if (v3 != 0) {
        if (a2 != NULL) {
            v1 = sub_1407ca990(a2, a1);
            if ((uint32_t)v1 >= (uint32_t)v3) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_1407ca990(struct s_1407ca990_0 *a1, void *a2)
{
    struct s_1407ca990_32 *v1;
    uint32_t v2, v3, v8, v9, v15, v17, v19;
    void *v4;
    uint64_t v5, v11, v14;
    struct s_1407ca990_33 *v6;
    struct s_1407ca990_34 *v7;
    bool v10, v16, v21, v25;
    struct s_1407ca990_35 *v12;
    struct s_1407ca990_36 *v13;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_48;

    v1 = (struct s_1407ca990_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x34_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)v1->f0x38_64;
            v5 = 0;
            v2 = 0;
            do {
                v6 = *(ptr_u *)(v4 + v5 + 64);
                if (v6 != NULL && v6->f0xe0_64 == (uint64_t)a1) {
                    v2 = v2 + (uint8_t)sub_145405f60(v6->f0x64_32, v6->f0x68_64, a2);
                }
                v5 = v5 + 272;
            } while ((uint64_t)v3 * 272 != v5);
        }
    }
    v7 = *(ptr_u *)&g_14a9f48e8;
    if (v7 == NULL || v7->f0x8_64 == 0) {
        return v2;
    }
    v8 = *(uint32_u *)&g_149e74ba0;
    for (;;) {
        if ((v8 & 0x1ff0000) == 0) {
            v9 = *(uint32_u *)&g_149e74ba0;
            v10 = v8 == v9;
            *(uint32_u *)&g_149e74ba0 = v10 ? v8 + 1 : v9;
            if (v8 != v9) {
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                continue;
            }
            v11 = 0;
            do {
                if (*(uint64_u *)(g_149e72940 + v11) != (uint64_t)v7) goto continue_b27;
                v12 = *(ptr_u *)(g_149e72938 + v11);
                if (v12 == NULL) goto continue_b27;
                v13 = (struct s_1407ca990_36 *)v12->f0x40_64;
                if (v13 != NULL && v13->f0xe0_64 == (uint64_t)a1) {
                    v2 = v2 + (uint8_t)sub_145405f60(v13->f0x64_32, v13->f0x68_64, a2);
                }
            continue_b27:
                v11 = v11 + 64;
            } while (v11 != 8192);
            sub_140323580(&g_149e74ba0);
            break;
        }
        v14 = v8;
        v15 = *(uint32_u *)&g_149e74ba0;
        v16 = v8 == v15;
        *(uint32_u *)&g_149e74ba0 = v16 ? v8 + 256 : v15;
        if (v8 != v15) {
            v8 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_149e74ba8 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_149e74ba8;
        v19 = v17;
        while (v19 != 0) {
            if (v18 < 4294967296) {
                pause();
                v18 = *(uint64_u *)&g_149e74ba8;
            } else {
                v20 = *(uint64_u *)&g_149e74ba8;
                v21 = v18 == v20;
                *(uint64_u *)&g_149e74ba8 = v21 ? v18 + -4294967296 : v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) goto L_b25;
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_149e74ba8;
        do {
            local_48 = v23;
            for (; v23 <= 4294967295; v23 = local_48) {
                if ((uint8_t)sub_140006180(&g_149e74ba8, 1, &local_48) != 0) goto L_b25;
            }
            v24 = *(uint64_u *)&g_149e74ba8;
            v25 = v23 == v24;
            *(uint64_u *)&g_149e74ba8 = v25 ? v23 + -4294967296 : v24;
            v23 = v25 ? v23 : v24;
        } while (local_48 != (uint64_t)v23);
    L_b25:
        v8 = v14;
    }
    return v2;
}

int32_t sub_1407cab70(void *a1)
{
    uint32_t v1, v2, v5, v7, v10, v13, v14, v16, v18, v20;
    bool v3, v17, v22, v26;
    struct s_1407cab70_32 *v4;
    uint64_t v6, v12, v15;
    struct s_1407cab70_33 *v8;
    struct s_1407cab70_34 *v9;
    void *v11;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e74ba0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e74ba0;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e74ba0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)a1;
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v5 = (int8_t)v4->f0x8_8;
            }
            v6 = 0;
            v7 = 0;
            for (;;) {
                v8 = *(ptr_u *)(g_149e72938 + v6);
                if (v8 == NULL) goto continue_b28;
                v9 = (struct s_1407cab70_34 *)v8->f0x40_64;
                if (v9 == NULL) goto continue_b28;
                v10 = v9->f0x64_32;
                if (v10 == 0) goto continue_b28;
                v11 = (void *)v9->f0x68_64;
                v12 = 0;
                while (*(uint64_u *)(v11 + v12) != (uint64_t)a1) {
                    v12 = v12 + 16;
                    if ((uint64_t)v10 << 4 == v12) goto continue_b28;
                }
                v13 = v7 + 1;
                if (v13 >= v5) {
                    v14 = 0;
                    break;
                }
                v7 = v13;
            continue_b28:
                if (v6 == 8128) {
                    v14 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    break;
                }
                v6 = v6 + 64;
            }
            sub_140323580(&g_149e74ba0);
            return v14;
        }
        v15 = v1;
        v16 = *(uint32_u *)&g_149e74ba0;
        v17 = v1 == v16;
        *(uint32_u *)&g_149e74ba0 = v17 ? v1 + 256 : v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_149e74ba8 >> 7) & 0xffffff;
        v19 = *(uint64_u *)&g_149e74ba8;
        v20 = v18;
        while (v20 != 0) {
            if (v19 < 4294967296) {
                pause();
                v19 = *(uint64_u *)&g_149e74ba8;
            } else {
                v21 = *(uint64_u *)&g_149e74ba8;
                v22 = v19 == v21;
                *(uint64_u *)&g_149e74ba8 = v22 ? v19 + -4294967296 : v21;
                v23 = v22 ? v19 : v21;
                if (v19 == v23) goto L_b17;
                v19 = v23;
            }
            v20 = v20 - 1;
        }
        v24 = *(uint64_u *)&g_149e74ba8;
        do {
            local_38 = v24;
            for (; v24 <= 4294967295; v24 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e74ba8, 1, &local_38) != 0) goto L_b17;
            }
            v25 = *(uint64_u *)&g_149e74ba8;
            v26 = v24 == v25;
            *(uint64_u *)&g_149e74ba8 = v26 ? v24 + -4294967296 : v25;
            v24 = v26 ? v24 : v25;
        } while (local_38 != (uint64_t)v24);
    L_b17:
        v1 = v15;
    }
}
