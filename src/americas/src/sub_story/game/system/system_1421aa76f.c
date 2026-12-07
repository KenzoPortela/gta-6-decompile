#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421aa76f.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158e45.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158f70.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

int32_t sub_1421aa76f(struct s_1421aa774_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    return sub_1421aa774(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

int32_t sub_1421aa774(struct s_1421aa774_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v2, v4, v8, v11, v17, v22;
    void *v3, *v13, *v18;
    bool v5, v9, v10, v15, v20;
    uint64_t v6, v12, v14, v19, v23;
    struct s_1421aa774_0 *v7;
    struct s_14216ad54_0 *v16;
    uint8_t v21;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a8;
    v2 = a7;
    v3 = (void *)a6;
    v4 = a5;
    v5 = a1 == NULL;
    if (v5) {
        local_48 = v2;
        v6 = 0xffffff53;
        v7 = NULL;
        v8 = v4;
    } else if (v4 == 0) {
        local_48 = v2;
        v6 = 0xffffff53;
        v7 = NULL;
        v8 = v4;
    } else if (a3 == 0) {
        local_48 = v2;
        v6 = 0xffffff53;
        v7 = NULL;
        v8 = v4;
    } else if (a2 == NULL) {
        local_48 = v2;
        v6 = 0xffffff53;
        v7 = NULL;
        v8 = v4;
    } else if (a4 == NULL) {
        local_48 = v2;
        v6 = 0xffffff53;
        v7 = NULL;
        v8 = v4;
    } else {
        v9 = *(uint8_t *)a2 == 0;
        v10 = *(uint8_t *)a4 == 0;
        if (v3 == NULL) {
            local_48 = v2;
            v3 = NULL;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)v3 != 0), 1)) {
                v11 = v2;
            } else {
                v11 = v2 - 1;
                v3 = v3 + 1;
            }
            local_48 = v11;
        }
        v8 = v4 - v10;
        a4 = a4 + v10;
        if ((uint32_t)sub_142158e45(a1) == 0) {
            v12 = a3 - v9;
            v13 = a2 + v9;
            ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(a1, v13, v12,   &v14);
            v15 = (uint32_t)v14 == 0;
            v6 = v15 ? (uint32_t)v14 : 0xffffff62;
            v7 = v15 ? a1 : NULL;
        } else {
            v6 = 0xffffff92;
            v7 = NULL;
        }
        v1 = a8;
    }
    if (__builtin_expect(!!(((uint32_t)v6 | v1) == 0), 0)) {
        v16 = (struct s_14216ad54_0 *)a9;
        local_44 = 0;
        if (v16 == NULL) {
            v6 = sub_14215e5a5(v7, 8, &local_44);
        } else {
            v6 = sub_14215e3b9(v7, 8, &local_44, v16);
        }
        if (__builtin_expect(!!((local_44 | (uint32_t)v6) == 0), 1)) {
            v17 = 0xffffff0d;
            goto L_b22;
        }
    }
    if ((uint32_t)v6 != 0) {
        v17 = v6;
    } else {
        v18 = (void *)a1 + 1040;
        if ((uint32_t)sub_142158e45(v18) == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(v18, a4, v8,   &v19);
            v20 = (uint32_t)v19 == 0;
            v21 = v3 != NULL;
            if (__builtin_expect(!!((v21 & v20) != 1), 0)) {
                v17 = v20 ? (uint32_t)v19 : 0xffffff62;
            } else {
                v22 = (uint32_t)sub_142158e45((void *)a1 + 2080);
                v17 = v22 == 0 ? v22 : 0xffffff92;
            }
            if (((v17 == 0) & v21) == 1) {
                ((__regs_t (*)(FD_ANYARGS))sub_14215dece)((void *)a1 + 2080, v3, local_48,   &v23);
                if ((uint32_t)v23 == 0) {
                    a1->f0xc38_32 = v1;
                    return 0;
                }
                v17 = 0xffffff92;
            }
            if (v5 || v17 == 0) {
                return v17;
            }
            if ((uint32_t)v19 != 0) goto L_b23;
            sub_142158f70(v18);
            goto L_b23;
        }
        v17 = 0xffffff92;
    }
L_b22:
    if (v5) {
        return v17;
    }
L_b23:
    if (v7 == NULL) {
        return v17;
    }
    sub_142158f70(v7);
    return v17;
}

int32_t sub_1421aa981(struct s_1421aa774_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    return sub_1421aa774(a1, a2, a3, a4, a5, 0, 0, 1, 0);
}
