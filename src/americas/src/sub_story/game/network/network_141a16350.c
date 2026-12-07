#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a16350.h"

int32_t sub_141a16350(void *a1, uint64_t a2)
{
    uint64_t rdi;
    uint64_t v1, v6, v11, v13;
    uint8_t v2, v3, v4, v5, v8, v9, v12, v14;
    uint32_t v7, v10;
    bool v15;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(uint8_t *)a1;
    v3 = v2;
    if (v2 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    v4 = 0;
    v1 = 0;
    for (;;) {
        if (__builtin_expect(!!(v3 == 38), 1)) {
            a1 = a1 + 1;
            v4 = 38;
        } else {
            if (v3 == 32) {
                a1 = a1 + 1;
                v3 = *(uint8_t *)a1;
                continue;
            }
            if (v3 == 124) {
                a1 = a1 + 1;
                v4 = 124;
            }
        }
        for (;;) {
            v5 = *(uint8_t *)a1;
            if (v5 != 32) break;
            a1 = a1 + 1;
        }
        if (__builtin_expect(!!(v5 == 40), 0)) {
            a1 = a1 + 1;
            v6 = sub_141a16350(a1, a2);
            v7 = 1;
            for (;;) {
                v8 = *(uint8_t *)a1;
                if (__builtin_expect(!!(v8 == 40), 0)) {
                    v7 = v7 + 1;
                } else if (v8 == 41) {
                    if (v7 == 1) break;
                    v7 = v7 - 1;
                } else if (v8 == 0) goto L_b18;
                a1 = a1 + 1;
            }
            a1 = a1 + 1;
        } else {
            if (v5 == 41) break;
            v9 = v5;
            v10 = 0;
            for (;;) {
                v11 = v9;
                if ((v9 <= 41 && ((uint64_t)0x34100000001 >> (v11 & 0x3f)) & 1) || v9 == 124) break;
                if (v10 <= 30) {
                    *(uint8_t *)(local_78 + v10 + 32) = v9;
                    v10 = v10 + 1;
                }
                a1 = a1 + 1;
                v9 = *(uint8_t *)a1;
            }
            *(uint8_t *)(local_78 + v10 + 32) = 0;
            v12 = *(uint8_t *)local_58;
            if (v12 != 33) {
                if (v12 == 0) {
                    v6 = 1;
                } else {
                    v6 = ((fn_t)a2)(local_58, v11);
                }
            } else {
                v13 = ((fn_t)a2)(&local_58[1], v11);
                v6 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
            }
        }
    L_b18:
        if (v4 == 38) {
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)v6);
        } else if (v4 == 124) {
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)v6);
        } else {
            v1 = (uint32_t)v6;
        }
        v14 = *(uint8_t *)a1;
        v3 = v14;
        v15 = v4 == 0;
        if (v14 == 0 || ((v15 | (uint8_t)v1) & 1) == 0) break;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
