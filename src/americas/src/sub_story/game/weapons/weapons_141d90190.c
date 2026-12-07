#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90190.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7bf50.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7bfd0.h"

void sub_141d90190(uint32_t a1)
{
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        return;
    }
    if (*(uint32_u *)&g_14764f284 < a1 && *(uint32_u *)&g_14764f280 < a1) {
        sub_145b7bf50(a1);
    }
    *(uint32_u *)&g_14764f284 = a1;
    if (*(uint32_u *)&g_14764f294 < a1) {
        if (*(uint32_u *)&g_14764f290 < a1) {
            sub_1454b5fa0(&g_14764f290, a1);
        }
    }
    *(uint32_u *)&g_14764f294 = a1;
    if (*(uint32_u *)&g_14764f2a4 < a1) {
        if (*(uint32_u *)&g_14764f2a0 < a1) {
            sub_1454b5fa0(&g_14764f2a0, a1);
        }
    }
    *(uint32_u *)&g_14764f2a4 = a1;
    if (*(uint32_u *)&g_14764f2b4 < a1) {
        if (*(uint32_u *)&g_14764f2b0 < a1) {
            sub_1454b5fa0(&g_14764f2b0, a1);
        }
    }
    *(uint32_u *)&g_14764f2b4 = a1;
    if (*(uint32_u *)&g_14764f2c4 < a1) {
        if (*(uint32_u *)&g_14764f2c0 < a1) {
            sub_1454b5fa0(&g_14764f2c0, a1);
        }
    }
    *(uint32_u *)&g_14764f2c4 = a1;
    memset(*(uint64_u *)&g_14764f298, 0, (uint64_t)*(uint32_u *)&g_14764f294 << 2);
    memset(*(uint64_u *)&g_14764f2a8, 0, (uint64_t)*(uint32_u *)&g_14764f2a4 << 2);
    memset(*(uint64_u *)&g_14764f2b8, 0, (uint64_t)*(uint32_u *)&g_14764f2b4 << 2);
    memset(*(uint64_u *)&g_14764f2c8, 0, (uint64_t)*(uint32_u *)&g_14764f2c4 << 2);
    v1 = 0;
    v2 = a1;
    do {
        v3 = *(uint64_u *)&g_14764f288 + v1;
        *(v256_u *)(v3 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v3 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        v1 = v1 + 80;
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_145b7bfd0(); return;
}
