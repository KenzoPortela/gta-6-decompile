#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14299f8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"

int8_t sub_14299f8d0(struct s_14299f8d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v9, v10;
    uint8_t v6, v7;
    void *v8;

    v1 = a1->f0x48_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = a1->f0x50_64;
    v4 = v2 & (uint32_t)a2;
    v5 = *(uint64_u *)(v3 + (v4 << 4));
    v6 = v5 != 0;
    if (__builtin_expect(!!(((v5 != a2) & v6) != 1), 0)) {
        v7 = v6;
    } else {
        v8 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v8 - v3) >> 4) & v2;
            v9 = v4 << 4;
            v10 = *(uint64_u *)(v3 + v9);
            v7 = v10 != 0;
        } while (v10 != 0 && v10 != a2);
    }
    if (v7 != 0) {
        return 1;
    }
    return 0;
}
