#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c8c4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"

int8_t sub_142c8c4b0(struct s_142c8c4b0_0 *a1, uint16_t a2, uint32_t a3, int32_t a4)
{
    uint64_t v1, v2, v4, v9, v10;
    struct s_142c8c4b0_0 *v3;
    void *v5, *v8;
    int32_t v6;
    uint16_t v7;
    bool v11;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)v3 + ((v4 + (v2 & 0xfffffffffffffffe)) << 3);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a4 ? v4 : ~v4 + v2;
        v3 = (struct s_142c8c4b0_0 *)(v6 < a4 ? (uint64_t)v5 + 24 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    if ((uint64_t)v3 == (uint64_t)a1 + v1 * 24 || v3->f0x0_32 != (uint32_t)a4) {
        return 0;
    }
    v7 = v3->f0x10_16;
    if (v7 == 0) {
        return 0;
    }
    v8 = (void *)v3->f0x8_64;
    v9 = (uint64_t)v7 - 1;
    v10 = 0;
    for (;;) {
        v11 = *(uint32_u *)(v8 + (v10 << 2)) == a3;
        v3 = (struct s_142c8c4b0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v11);
        if (v11) {
            return (uint64_t)v3;
        }
        if (v9 != v10) {
            v10 = v10 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v3;
}
