#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aad30.h"

int32_t sub_1455aad30(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t rax;
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v3, v4;

    if (__builtin_expect(!!(a1 != a3), 0)) {
        v1 = 0;
    } else {
        if (a1 != 0) {
            v2 = (uint64_t)a1 - 1;
            v3 = 0;
            for (;;) {
                v4 = v3 << 3;
                v5 = *(uint32_u *)(a4 + v4) & 0x3fffff;
                v6 = *(uint32_u *)(a2 + v4) & 0x3fffff;
                v7 = v6 != 0x3fffff ? (uint32_t)((v5 == v6) & (v5 != 0x3fffff)) : (uint32_t)(v5 == 0x3fffff);
                if ((uint8_t)v7 != 1) {
                    return v7;
                }
                if (v2 == v3) {
                    return v7;
                }
                v3 = v3 + 1;
            }
        }
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}
