#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431597d0.h"

int8_t sub_1431597d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    void *v2, *v5, *v7;
    uint32_t v6;

    v1 = a1;
    if (a1 == 0) {
        v2 = a2;
    } else {
        v3 = v1;
        v2 = a2;
        do {
            v4 = v3 >> 1;
            v5 = v2 + (v4 << 2);
            v6 = *(uint32_u *)v5;
            v3 = v6 >= a3 ? v4 : ~v4 + v3;
            v2 = (void *)(v6 < a3 ? (uint64_t)v5 + 4 : (uint64_t)v2);
        } while ((int64_t)v3 > 0);
    }
    v7 = a2 + (v1 << 2);
    if (v2 == v7 || *(uint32_u *)v2 > a3) {
        v2 = v7;
    }
    return v2 != v7;
}
