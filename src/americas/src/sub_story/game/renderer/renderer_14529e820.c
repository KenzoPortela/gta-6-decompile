#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14529e820.h"

int32_t sub_14529e820(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;

    if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
        v1 = a3 - 1;
        v2 = 1;
        v3 = 0;
        for (;;) {
            v4 = v1 - 1;
            v5 = (uint64_t)v1 << 2;
            v3 = v3 + *(uint32_u *)(a1 + v5) * v2;
            if (v4 >= (uint32_t)a3) {
                return v3;
            }
            v1 = v4;
            v2 = v2 * *(uint32_u *)(a2 + v5);
        }
    }
    return 0;
}
