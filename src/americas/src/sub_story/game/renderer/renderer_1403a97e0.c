#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a97e0.h"

void sub_1403a97e0(void)
{
    int32_t v1, v2, v3, v8;
    uint64_t v4, v6, v11, v13, v15;
    uint32_t v5, v10, v12;
    v256_t v7, v14;
    void *v9;

    v1 = *(uint32_u *)&g_14a933ac4;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = (int64_t)v2 << 7;
            if (*(uint8_t *)(g_14a932b15 + v4) == 0) {
                v5 = v3 - 1;
                v6 = (int64_t)v3 << 7;
                v7 = *(v256_u *)(g_14a932a60 + v6);
                *(v256_u *)(g_14a932aeb + v4) = *(v256_u *)(g_14a932a6b + v6);
                *(v256_u *)(g_14a932ae0 + v4) = v7;
                *(uint32_u *)(g_14a932b10 + v4) = *(uint32_u *)(g_14a932a90 + v6);
                *(uint16_u *)(g_14a932b14 + v4) = *(uint16_u *)(g_14a932a94 + v6);
                *(uint32_u *)(g_14a932b20 + v4) = *(uint32_u *)(g_14a932aa0 + v6);
                *(uint8_t *)(g_14a932b30 + v4) = *(uint8_t *)(g_14a932ab0 + v6);
                *(uint32_u *)&g_14a933ac4 = v5;
                v3 = v5;
            } else {
                v2 = v2 + 1;
            }
            if (v2 >= v3) break;
        }
    }
    v8 = *(uint32_u *)&g_14a933ac0;
    if (__builtin_expect(!!(v8 <= 0), 1)) {
        return;
    }
    v9 = (void *)(uint64_t)(5546130224 - ((int64_t)v8 << 7));
    v10 = v8;
    v11 = 33 - (int64_t)v8;
    for (;;) {
        if (*(uint8_t *)(v9 - 27) == 0) {
            v12 = v10 - 1;
            v13 = (int64_t)(int32_t)(32 - v10) << 7;
            v14 = *(v256_u *)(g_14a932ae0 + v13);
            *(v256_u *)(v9 - 69) = *(v256_u *)(g_14a932aeb + v13);
            *(v256_u *)(v9 - 80) = v14;
            *(uint32_u *)(v9 - 32) = *(uint32_u *)(g_14a932b10 + v13);
            *(uint16_u *)(v9 - 28) = *(uint16_u *)(g_14a932b14 + v13);
            *(uint32_u *)(v9 - 16) = *(uint32_u *)(g_14a932b20 + v13);
            *(uint8_t *)v9 = *(uint8_t *)(g_14a932b30 + v13);
            *(uint32_u *)&g_14a933ac0 = v12;
            v10 = v12;
        }
        v9 = v9 + 128;
        v15 = v11 + 1;
        if ((uint32_t)v11 == 32) break;
        v11 = v15;
    }
    return;
}
