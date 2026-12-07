#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575aaf0.h"

uint64_t sub_14575aaf0(void *a1, void *a2)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t v2, v3, v4, v5, v6, v7;
    uint32_t v8;

    v1 = (rax & 0xffffffffffffff00) | 1;
    v2 = *(uint8_t *)(a1 + 5) >> 6;
    v3 = *(uint8_t *)(a2 + 5) >> 6;
    if (__builtin_expect(!!(v2 < v3), 0)) {
        return v1;
    }
    if (v2 == v3) {
        v4 = *(uint8_t *)a1;
        v5 = *(uint8_t *)a2;
        v6 = (v4 >> 4) & 3;
        v7 = (v5 >> 4) & 3;
        if (v6 < v7) {
            return v1;
        }
        if (v6 == v7) {
            v8 = (((uint32_t)*(uint8_t *)(a1 + 1) & 0x20) << 4) | (((uint32_t)v4 >> 7 << 8) | *(uint8_t *)(a1 + 2));
            return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v8 < ((((uint32_t)*(uint8_t *)(a2 + 1) & 0x20) << 4) | (((uint32_t)v5 >> 7 << 8) | *(uint8_t *)(a2 + 2))));
        }
    }
    return 0;
}
