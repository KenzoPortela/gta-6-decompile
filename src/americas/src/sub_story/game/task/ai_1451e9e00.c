#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/renderer/renderer_143762950.h"

int8_t sub_1451e9e00(uint16_t a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1;
    bool v2;

    ((void (*)(FD_ANYARGS))sub_1451e9ee0)(a2, a3,   &v1);
    v2 = as_f32((uint32_t)v1) > as_f32((uint32_t)sub_1451e9e50(a1, 0.0f, 1.0f, 0x14492f36));
    return v2;
}

float sub_1451e9e50(uint16_t a1, float a2, float a3, uint32_t a4)
{
    float v1;

    v1 = f32_fma((float)(int32_t)(uint32_t)(uint16_t)sub_1451e9ea0(a1, a4), (a3 - a2) * 3.051851e-5f, a2);
    return v1;
}

int32_t sub_1451e9ea0(uint64_t a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (a2 & 0x7fff) ^ (uint32_t)a1;
    v2 = v1;
    v3 = (uint8_t)v1 & 7;
    return ((a2 >> 16) & 0x7fff) ^ ((shl32(v2, v3) & 0x7fff) | lshr32(v2, v3 ^ 0xf));
}

void sub_1451e9ee0(uint32_t a1, uint32_t a2)
{
    struct s_1451e9ee0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16;
    void *v3, *v11;
    uint128_t v8, v12;

    v1 = (struct s_1451e9ee0_32 *)sub_1451e9fc0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v2 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v3 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a2) goto continue_1451e9f9f;
                if (((v10 << 4) | v15) == -1) {
                    return;
                }
                return;
            continue_1451e9f9f:
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void *sub_1451e9fc0(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_14a0316c0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a0316b8;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = v2 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    return NULL;
}
