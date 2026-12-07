#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145541720.h"

void sub_145541720(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v5;
    uint32_t v2, v4, v6, v8, v9, v10, v11, v12, v13;
    int32_t v3;
    void *v7;

    v1 = *(uint32_u *)a1;
    v2 = (uint32_t)(52 / (uint64_t)-a2) * 0x9e3779b9 + 0xb54cda56;
    v3 = ~a2;
    if (__builtin_expect(!!(a2 != -1), 1)) {
        for (;;) {
            v4 = v2 >> 2;
            v5 = (uint32_t)v3;
            v6 = *(uint32_u *)(a1 + ((uint64_t)(uint32_t)v3 << 2));
            do {
                v7 = a1 + (v5 << 2);
                v8 = *(uint32_u *)(v7 - 4);
                v9 = v6 - (((*(uint32_u *)(a3 + ((uint64_t)((v4 ^ (uint32_t)v5) & 3) << 2)) ^ v8) + ((uint32_t)v1 ^ v2)) ^ (((v8 << 4) ^ ((uint32_t)v1 >> 3)) + ((uint32_t)(v1 << 2) ^ (v8 >> 5))));
                *(uint32_u *)v7 = v9;
                v5 = v5 - 1;
                v1 = v9;
                v6 = v8;
            } while (v5 != 0);
            v10 = *(uint32_u *)(a1 + ((int64_t)v3 << 2));
            v11 = *(uint32_u *)a1 - (((v10 ^ *(uint32_u *)(a3 + ((uint64_t)(v4 & 3) << 2))) + (v9 ^ v2)) ^ (((v10 << 4) ^ (v9 >> 3)) + ((v9 << 2) ^ (v10 >> 5))));
            *(uint32_u *)a1 = v11;
            if (v2 == 0x9e3779b9) {
                return;
            }
            v2 = v2 + 0x61c88647;
            v1 = v11;
        }
    }
    do {
        v12 = *(uint32_u *)(a1 + ((int64_t)v3 << 2));
        v13 = (uint32_t)v1 - (((v12 ^ *(uint32_u *)(a3 + (v2 & 0xc))) + ((uint32_t)v1 ^ v2)) ^ (((v12 << 4) ^ ((uint32_t)v1 >> 3)) + ((uint32_t)(v1 << 2) ^ (v12 >> 5))));
        *(uint32_u *)a1 = v13;
        v1 = v13;
        v2 = v2 + 0x61c88647;
    } while (v2 != 0);
    return;
}
