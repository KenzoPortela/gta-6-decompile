#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221f1a0.h"

void *sub_14221f1a0(void *a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = strlen(a2);
    v2 = strlen(a1);
    v3 = *(uint64_u *)_strnicmp;
    v4 = a1 + v2;
    for (;;) {
        v4 = v4 - 1;
        if ((uint64_t)v4 < (uint64_t)a1) {
            v4 = NULL;
            break;
        }
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(v4, a2, (int64_t)(int32_t)v1)   == 0) break;
    }
    return v4;
}

int32_t sub_14221f200(void *a1, void *a2, uint8_t a3)
{
    uint64_t rax;
    uint64_t r9;
    void *r10;
    bool v1, v16;
    uint8_t v2, v4, v5, v6, v7, v10, v11, v14, v15, v19, v20, v21, v22;
    uint64_t v3, v8;
    uint32_t v9;
    void *v12, *v13, *v17, *v18;

    v1 = a3 == 0;
    if (__builtin_expect(!!(v1), 0)) {
        for (;;) {
            v2 = *(uint8_t *)a2;
            v3 = (rax & 0xffffffffffffff00) | v2;
            if (v2 == 0) goto L_b24;
            v4 = *(uint8_t *)a1;
            if (v4 == 42) break;
            v5 = (v4 == 63) | (v4 == v2);
            if (v5 == 0) {
                return 1;
            }
            a2 = a2 + v5;
            rax = 1;
            a1 = a1 + v5;
        }
    } else {
        for (;;) {
            v6 = *(uint8_t *)a2;
            v3 = (rax & 0xffffffffffffff00) | v6;
            if (v6 == 0) goto L_b24;
            v7 = *(uint8_t *)a1;
            v8 = (r9 & 0xffffffffffffff00) | v7;
            if (v7 == 42) break;
            v9 = v3 - 65;
            v10 = (uint8_t)(v8 - 65) > 25 ? (uint32_t)v7 : (uint32_t)(v7 | 0x20);
            v11 = (v10 == 63) | (v10 == (uint8_t)((uint8_t)v9 > 25 ? (uint32_t)v6 : (uint32_t)(v6 | 0x20)));
            if (__builtin_expect(!!(v11 == 0), 0)) {
                return 1;
            }
            a2 = a2 + v11;
            rax = 1;
            a1 = a1 + v11;
            r9 = v11;
            r10 = (void *)(uint64_t)v9;
        }
    }
    if (v1) {
        v12 = NULL;
        v13 = NULL;
        do {
            v14 = *(uint8_t *)a1;
            if (v14 == 42) {
                a1 = a1 + 1;
                if (*(uint8_t *)a1 == 0) {
                    return 0;
                }
                v12 = a2 + 1;
                v13 = a1;
            } else {
                v15 = (v14 != 63) & (v14 != (uint8_t)v3);
                v16 = v15 != 0;
                a2 = (void *)(v16 ? (uint64_t)v12 : (uint64_t)a2 + 1);
                v3 = *(uint8_t *)a2;
                a1 = (void *)(v16 ? (uint64_t)v13 : (uint64_t)a1 + 1);
                v12 = v12 + v15;
            }
        } while ((uint8_t)v3 != 0);
    } else {
        v17 = NULL;
        v18 = NULL;
        do {
            v19 = *(uint8_t *)a1;
            r10 = (void *)(((uint64_t)r10 & 0xffffffffffffff00) | v19);
            if (__builtin_expect(!!(v19 == 42), 0)) {
                a1 = a1 + 1;
                if (*(uint8_t *)a1 == 0) {
                    return 0;
                }
                v17 = a2 + 1;
                v18 = a1;
            } else {
                v20 = (uint8_t)((uint64_t)r10 - 65) > 25 ? (uint32_t)v19 : (uint32_t)(v19 | 0x20);
                v21 = (v20 != 63) & (v20 != (uint8_t)((uint8_t)(v3 - 65) > 25 ? (uint32_t)(uint8_t)v3 : (uint32_t)((uint8_t)v3 | 0x20)));
                if (v21 != 0) {
                    r10 = v17;
                    a1 = v18;
                } else {
                    a1 = a1 + 1;
                    r10 = a2 + 1;
                }
                v17 = v17 + v21;
                v3 = *(uint8_t *)r10;
                a2 = r10;
            }
        } while ((uint8_t)v3 != 0);
    }
    do {
    L_b24:
        v22 = *(uint8_t *)a1;
        a1 = a1 + 1;
    } while (v22 == 42);
    return (uint32_t)(v22 != 0);
}

int8_t sub_14221f3b0(void *a1, void *a2)
{
    uint64_t v1, v2;
    bool v3;

    v1 = sub_14221f1a0(a1, a2);
    v2 = strlen(a1) + (uint64_t)a1;
    v3 = v1 == v2 - strlen(a2);
    return v3;
}
