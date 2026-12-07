#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c1030.h"

int8_t sub_1455c1030(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5, v7;
    void *v6, *v9;
    uint32_t v8;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = a3;
        v2 = (v1 - 1) >> 2;
        v3 = ((uint64_t)(uint32_t)(v2 < 3 ? v2 : 3) << 2) + 4;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = a2 + (v4 << 2);
            v7 = *(uint8_t *)v6;
            if (v4 + 1 >= v1) {
                v8 = v7;
            } else {
                v8 = v7 | (uint32_t)(uint16_t)(*(uint32_u *)(v6 + 4) << 8);
            }
            if (v4 + 2 < v1) {
                v8 = v8 | ((uint32_t)(uint8_t)*(uint32_u *)(v6 + 8) << 16);
            }
            if (v4 + 3 < v1) {
                v8 = v8 | (*(uint32_u *)(v6 + 12) << 24);
            }
            v9 = a1 + v4;
            if (__builtin_expect(!!(*(uint32_u *)v9 != v8), 0)) {
                *(uint32_u *)v9 = v8;
                v5 = 1;
            }
            v4 = v4 + 4;
            if (__builtin_expect(!!(v3 == v4), 1)) {
                return v5 & 1;
            }
        }
    }
    return 0 & 1;
}
