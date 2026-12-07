#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"

void sub_14354c1a0(void *a1, uint32_t a2)
{
    uint16_t v1, v4, v6;
    void *v2;
    uint64_t v3, v5, v7;

    if (a2 == 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v1 = *(uint16_u *)&g_1499fd228;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499fd220;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a2) {
                *(uint128_t *)a1 = *(uint128_t *)(v2 + 128);
                return;
            }
            v2 = v2 + 208;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = *(uint16_u *)&g_1499fd238;
    if (v4 != 0) {
        v2 = *(ptr_u *)&g_1499fd230;
        v5 = v4;
        do {
            if (*(uint32_u *)v2 == a2) {
                *(uint128_t *)a1 = *(uint128_t *)(v2 + 128);
                return;
            }
            v2 = v2 + 208;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v6 = *(uint16_u *)&g_1499fd248;
    if (v6 != 0) {
        v2 = *(ptr_u *)&g_1499fd240;
        v7 = v6;
        do {
            if (__builtin_expect(!!(*(uint32_u *)v2 == a2), 1)) {
                *(uint128_t *)a1 = *(uint128_t *)(v2 + 128);
                return;
            }
            v2 = v2 + 208;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    *(uint128_t *)a1 = 0;
    return;
}
