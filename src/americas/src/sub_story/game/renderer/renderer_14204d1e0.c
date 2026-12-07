#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204d1e0.h"
#include "americas/src/sub_story/game/task/ai_140fea770.h"

int8_t sub_14204d1e0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rax;
    uint64_t v1, v2, v6, v8, v9;
    void *v3, *v4, *v5;
    uint128_t v7;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a1 == a4), 0)) {
        if (__builtin_expect(!!(a1 != 0), 0)) {
            v1 = ((uint64_t)a1 << 4) + (uint64_t)a2;
            v2 = 0;
            for (;;) {
                v3 = a2 + v2;
                v4 = v3 + 16;
                v5 = a3 + v2;
                v6 = *(uint64_u *)v5;
                v7 = *(uint64_u *)(v3 + 8);
                v8 = *(uint64_u *)v3;
                local_58 = *(uint64_u *)(v5 + 8);
                local_48 = v7;
                v9 = sub_140fea800(v8, &local_48, v6, &local_58);
                v2 = v2 + 16;
                if (((uint8_t)v9 & ((uint64_t)v4 != v1)) == 0) {
                    return v9;
                }
            }
        }
        v9 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v9 = 0;
    }
    return v9;
}
