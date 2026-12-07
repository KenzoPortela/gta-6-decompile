#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cd540.h"

int8_t sub_1455cd540(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    bool v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;
    int16_t v7;

    v1 = (uint16_t)a3 < (uint16_t)a4;
    v3 = v1 ? a3 : a4;
    v2 = v1 ? a4 : a3;
    if (__builtin_expect(!!((uint16_t)a2 == 0xffff), 0)) {
        return 0;
    }
    v4 = ((uint64_t)v2 << 32) | v3;
    for (;;) {
        v5 = (uint64_t)a1 + ((uint32_t)((uint64_t)(uint16_t)a2 * 9) << 4);
        v6 = *(uint64_u *)v5;
        if (v6 == v4) break;
        v7 = *(uint16_u *)(v5 + ((uint64_t)(v6 <= v4) << 1) + 88);
        if (v7 == 0xffff) {
            a2 = 0xffff;
            break;
        }
        a2 = v7;
    }
    return (uint16_t)a2 != 0xffff;
}
