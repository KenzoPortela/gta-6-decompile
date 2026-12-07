#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba58a0.h"

int8_t sub_142ba58a0(void *a1, int32_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5;
    void *v2;
    uint16_t v6, v9;
    uint8_t v7, v8;

    v1 = *(uint32_u *)a3;
    if (v1 == 0x7f7f7f7f) {
        return 0;
    }
    v2 = a1 + ((int64_t)a2 << 5);
    if (*(uint32_u *)(v2 + 4) <= (uint16_t)v1) {
        return 0;
    }
    v3 = *(uint32_u *)(v2 + 16);
    v4 = v1 >> 16;
    v5 = v3 >> 16;
    if (v4 == v5) {
        v6 = *(uint16_u *)(v2 + 20);
        v7 = (uint16_t)v1 < (uint16_t)v3;
        if (v6 <= (uint16_t)v3) {
            v8 = (v6 <= (uint16_t)v1) & v7;
        } else {
            v8 = v7;
        }
        return v8;
    }
    if (v5 - 1 == v4) {
        v9 = *(uint16_u *)(v2 + 20);
        return (v9 <= (uint16_t)v1) & (v9 > (uint16_t)v3);
    }
    return 0;
}
