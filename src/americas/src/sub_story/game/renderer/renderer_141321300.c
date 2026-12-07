#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141321300.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"

float sub_141321300(uint128_t a1, uint32_t a2)
{
    struct s_141321300_32 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct s_141321300_32 *)sub_141321350(a2);
    if (v1 == NULL) {
        v2 = 0x3f000000;
    } else {
        v3 = v1->f0x0_f32;
        v2 = as_u32(f32_fma(v1->f0x4_f32 - v3, as_f32((uint32_t)a1), v3));
    }
    return as_f32(v2);
}

void *sub_141321350(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18;
    void *v2, *v12, *v15;
    bool v4;
    uint128_t v9, v13;

    v1 = *(uint32_u *)&g_148fdfb98;
    v2 = *(ptr_u *)&g_148fdfba0;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
    }
    v5 = a1 * 0x85ebca6b;
    v6 = v1 - 1;
    v7 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v6;
        v12 = v2 + (uint64_t)v11 * 208;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (uint64_t)v17 * 12) == a1) {
                    v3 = v17 | (v11 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
                }
                v18 = (v16 - 1) & v16;
                v16 = v18;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v10 = v11 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
}
