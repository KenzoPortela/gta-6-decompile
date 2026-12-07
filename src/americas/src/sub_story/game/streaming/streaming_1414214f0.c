#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414214f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"

void sub_1414214f0(struct s_1414214f0_0 *a1)
{
    uint64_t v1, v9;
    uint32_t v2, v3, v4;
    v256_t v5;
    void *v6, *v7, *v8, *v10;

    v1 = sub_141add160(9);
    v2 = (uint32_t)sub_144d9f3c0((uint8_t)v1) >> 3;
    v3 = v2 - ((uint32_t)sub_144d9f3c0(a1->f0x11c_8) >> 3);
    v4 = a1->f0x138_32;
    v5 = v_shuffle32x8(zext256_32(v3), zext256_32(v3), 0, 0, 0, 0, 0, 0, 0, 0);
    a1->f0x138_32 = (v4 & 0xfffffc03) | ((uint32_t)(v4 + ((uint64_t)v3 << 2)) & 0x3fc);
    a1->f0x11c_8 = v1;
    v6 = (void *)a1 + 100;
    *(v256_u *)v6 = v_add32x8(v5, *(v256_u *)v6);
    v7 = (void *)a1 + 132;
    *(v256_u *)v7 = v_add32x8(v5, *(v256_u *)v7);
    v8 = (void *)a1 + 164;
    *(v256_u *)v8 = v_add32x8(v5, *(v256_u *)v8);
    a1->f0xc4_64 = v_add32x4((uint128_t)a1->f0xc4_64, trunc128_256(v5));
    a1->f0xcc_32 = a1->f0xcc_32 + v3;
    v9 = 0xffffffffffffffcc;
    do {
        v10 = (void *)a1 + v9;
        if (*(uint8_t *)(v10 + 312) != 0) {
            *(uint8_t *)(v10 + 260) = (uint8_t)(a1->f0x138_32 >> 2);
        }
        v9 = v9 + 1;
    } while (v9 != 0);
    return;
}
