#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145299c40.h"

void *sub_145299c40(uint64_t a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v5, v7;
    void *v4;
    uint32_t v6;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v1 = 1;
    } else {
        v2 = (uint32_t)a1;
        v3 = ror64(a3, 32);
        v4 = a2 + v2 * 24;
        v5 = (v2 << 3) + (v2 << 4);
        do {
            v6 = *(uint32_u *)a2;
            v7 = ((uint64_t)v6 << 32) | *(uint32_u *)(a2 + 4);
            v1 = v7 != v3;
            if (v7 == v3) {
                return (void *)(v1 == 0 ? (a2 == NULL ? (uint64_t)a2 : (uint64_t)a2 + 8) : 0);
            }
            a2 = a2 + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
        a2 = v4;
    }
    return (void *)(v1 == 0 ? (a2 == NULL ? (uint64_t)a2 : (uint64_t)a2 + 8) : 0);
}
