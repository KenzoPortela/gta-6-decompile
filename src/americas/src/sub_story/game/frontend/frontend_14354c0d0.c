#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"

int8_t sub_14354c0d0(uint32_t a1, uint8_t a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    return sub_14354c0e0(a1, a2, a3, a4, a5, a6);
}

int8_t sub_14354c0e0(uint32_t a1, uint8_t a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4;
    uint16_t v3, v6, v8;
    uint64_t v5, v7, v9, v11;
    uint128_t v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a1 == 0) {
        return 0;
    }
    v3 = *(uint16_u *)&g_1499fd228;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1499fd220;
        v5 = v3;
        do {
            if (*(uint32_u *)v4 == a1) goto L_b14;
            v4 = v4 + 208;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v6 = *(uint16_u *)&g_1499fd238;
    if (v6 != 0) {
        v4 = *(ptr_u *)&g_1499fd230;
        v7 = v6;
        do {
            if (*(uint32_u *)v4 == a1) goto L_b14;
            v4 = v4 + 208;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v8 = *(uint16_u *)&g_1499fd248;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return 0;
    }
    v4 = *(ptr_u *)&g_1499fd240;
    v9 = v8;
    while (*(uint32_u *)v4 != a1) {
        if (v9 == 1) {
            return 0;
        }
        v4 = v4 + 208;
        v9 = v9 - 1;
    }
L_b14:
    if (a2 == 0) {
        v10 = *(uint128_t *)(v4 + 16);
        v11 = (uint64_t)((uint32_t)a3 << 4) + 48;
    } else {
        v10 = *(uint128_t *)(v4 + 32);
        v11 = (uint64_t)((uint32_t)a3 << 4) + 80;
    }
    *(uint128_t *)a4 = v10;
    *(uint128_t *)v2 = *(uint128_t *)(v4 + 112);
    *(uint128_t *)v1 = *(uint128_t *)(v4 + v11);
    return 1;
}
