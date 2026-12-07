#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14068b290.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"

int32_t sub_14068b290(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    if (a2 != 0) {
        v1 = ((uint64_t)a2 << 3) - 8;
        v2 = 0;
        v3 = a1;
        for (;;) {
            v4 = sub_14068b2e0((v3 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1 + v2) + 16) + 44));
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v3 = v2 + 8;
            if (v1 == v2) {
                return v4;
            }
            v2 = v3;
        }
    }
    return 0;
}
