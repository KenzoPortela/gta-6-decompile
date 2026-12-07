#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a9db0.h"

int32_t sub_1421a9db0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v5, v7;
    uint32_t v2, v4, v6;
    void *v3;
    uint8_t v8, v9;

    if (a4 == 0) {
        v1 = 0;
    } else {
        v1 = 0;
        while (*(uint8_t *)(a3 + v1) == 0) {
            v1 = v1 + 1;
            if (a4 == v1) {
                return 0xffffff9e;
            }
        }
    }
    v2 = a4 - (uint32_t)v1;
    if (a4 == (uint32_t)v1) {
        return 0xffffff9e;
    }
    v3 = a3 + (uint32_t)v1;
    if (v2 == 1 && *(uint8_t *)v3 == 1) {
        return 0xffffff9e;
    }
    if (v2 == a2) {
        v4 = a2 - 1;
        if (__builtin_expect(!!(a2 != 1), 1)) {
            v5 = 0;
            do {
                if (*(uint8_t *)(v3 + v5) != *(uint8_t *)(a1 + v5)) {
                    v6 = v5;
                    if ((uint32_t)v5 != v4) {
                        v7 = v6;
                        return *(uint8_t *)(v3 + v7) <= *(uint8_t *)(a1 + v7) ? (uint32_t)0 : 0xffffff9e;
                    }
                    v8 = *(uint8_t *)(v3 + v4);
                    v9 = *(uint8_t *)(a1 + v4);
                    if (v8 == v9 || (uint32_t)v9 - 1 == v8) {
                        return 0xffffff9e;
                    }
                    v7 = v6;
                    return *(uint8_t *)(v3 + v7) <= *(uint8_t *)(a1 + v7) ? (uint32_t)0 : 0xffffff9e;
                }
                v5 = v5 + 1;
            } while (v4 != v5);
            v6 = v4;
            v8 = *(uint8_t *)(v3 + v4);
            v9 = *(uint8_t *)(a1 + v4);
            if (v8 == v9 || (uint32_t)v9 - 1 == v8) {
                return 0xffffff9e;
            }
            v7 = v6;
            return *(uint8_t *)(v3 + v7) <= *(uint8_t *)(a1 + v7) ? (uint32_t)0 : 0xffffff9e;
        }
        v5 = 0;
        v6 = v5;
        if ((uint32_t)v5 != v4) {
            v7 = v6;
            return *(uint8_t *)(v3 + v7) <= *(uint8_t *)(a1 + v7) ? (uint32_t)0 : 0xffffff9e;
        }
        v8 = *(uint8_t *)(v3 + v4);
        v9 = *(uint8_t *)(a1 + v4);
        if (__builtin_expect(!!(v8 == v9 || (uint32_t)v9 - 1 == v8), 0)) {
            return 0xffffff9e;
        }
        v7 = v6;
        return *(uint8_t *)(v3 + v7) <= *(uint8_t *)(a1 + v7) ? (uint32_t)0 : 0xffffff9e;
    }
    return v2 <= a2 ? (uint32_t)0 : 0xffffff9e;
}
