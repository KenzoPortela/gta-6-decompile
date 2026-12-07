#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455201e0.h"

int8_t sub_1455201e0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v6;
    uint8_t v4;
    bool v5;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
        v2 = v1 * 72 - 72;
        v3 = 0;
        v4 = v1 * 9;
        for (;;) {
            v5 = *(uint32_u *)(a2 + v3 + 52) == a3;
            v4 = v5;
            if (v5) {
                return v4;
            }
            v6 = v3 + 72;
            if (v2 == v3) {
                return v4;
            }
            v3 = v6;
        }
    }
    return 0;
}
