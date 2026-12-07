#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9950.h"

void sub_1403a9950(void)
{
    int32_t v1, v2, v3, v8;
    uint64_t v4, v6, v11, v13;
    uint32_t v5, v10, v12;
    v256_t v7, v14;
    void *v9;

    v1 = *(uint32_u *)&g_14a931aa4;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = (int64_t)v2 << 7;
            if (*(uint8_t *)(g_14a930af5 + v4) == 0) {
                v5 = v3 - 1;
                v6 = (int64_t)v3 << 7;
                v7 = *(v256_u *)(g_14a930a40 + v6);
                *(v256_u *)(g_14a930acb + v4) = *(v256_u *)(g_14a930a4b + v6);
                *(v256_u *)(g_14a930ac0 + v4) = v7;
                *(uint32_u *)(g_14a930af0 + v4) = *(uint32_u *)(g_14a930a70 + v6);
                *(uint16_u *)(g_14a930af4 + v4) = *(uint16_u *)(g_14a930a74 + v6);
                *(uint32_u *)(g_14a930b00 + v4) = *(uint32_u *)(g_14a930a80 + v6);
                *(uint32_u *)(g_14a930b10 + v4) = *(uint32_u *)(g_14a930a90 + v6);
                *(uint32_u *)&g_14a931aa4 = v5;
                v3 = v5;
            } else {
                v2 = v2 + 1;
            }
            if (v2 >= v3) break;
        }
    }
    v8 = *(uint32_u *)&g_14a931aa0;
    if (v8 < 1) {
        return;
    }
    v9 = (void *)(uint64_t)(5546122000 - ((int64_t)v8 << 7));
    v10 = v8;
    v11 = 33 - (int64_t)v8;
    for (;;) {
        if (*(uint8_t *)(v9 - 27) == 0) {
            v12 = v10 - 1;
            v13 = (int64_t)(int32_t)(32 - v10) << 7;
            v14 = *(v256_u *)(g_14a930ac0 + v13);
            *(v256_u *)(v9 - 69) = *(v256_u *)(g_14a930acb + v13);
            *(v256_u *)(v9 - 80) = v14;
            *(uint32_u *)(v9 - 32) = *(uint32_u *)(g_14a930af0 + v13);
            *(uint16_u *)(v9 - 28) = *(uint16_u *)(g_14a930af4 + v13);
            *(uint32_u *)(v9 - 16) = *(uint32_u *)(g_14a930b00 + v13);
            *(uint32_u *)v9 = *(uint32_u *)(g_14a930b10 + v13);
            *(uint32_u *)&g_14a931aa0 = v12;
            v10 = v12;
        }
        if ((uint32_t)v11 != 32) {
            v9 = v9 + 128;
            v11 = v11 + 1;
        } else {
            break;
        }
    }
    return;
}
