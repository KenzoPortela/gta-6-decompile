#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143543c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

int8_t sub_143543c30(struct s_143543c30_0 *a1, int32_t a2)
{
    uint8_t v1, v8;
    int32_t v2;
    void *v3;
    uint32_t v4, v6;
    uint16_t v5;
    bool v7;

    v1 = 1;
    if (a2 < 0) {
        return v1;
    }
    v2 = a1->f0x14_32;
    if (v2 > a2) {
        v3 = (void *)a1 + ((uint64_t)(uint32_t)a2 << 6) + 72;
        v4 = ~a2 + v2;
        do {
            v5 = *(uint16_u *)v3;
            v6 = v4 - 1;
            v7 = v4 != 0;
            v8 = (uint8_t)v5 & 2;
            v1 = v8 == 0;
            if (v8 != 0) break;
            v3 = v3 + 64;
            v4 = v6;
        } while (v7);
    }
    return v1;
}
