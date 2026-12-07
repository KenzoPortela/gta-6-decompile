#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"

uint64_t sub_141146370(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v9;
    struct s_141146370_32 *v2, *v4;
    uint64_t v3, v5, v8, v11;
    void *v6, *v10;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14929bba8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14929bba0;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + v5 * 72;
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_141146370_32 *)(v7 < a1 ? (uint64_t)v6 + 72 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 72 || v4->f0x0_32 != a1) {
        return 0;
    }
    v8 = v4->f0x8_64;
    v9 = v4->f0x10_16;
    v10 = (void *)(v8 + ((uint64_t)v9 << 2));
    if (v9 == 0) {
        return (v8 & 0xffffffffffffff00) | (uint8_t)(v8 != (uint64_t)v10);
    }
    v11 = (uint32_t)v9 << 2;
    do {
        if (*(uint32_u *)v8 == a2) {
            return (v8 & 0xffffffffffffff00) | (uint8_t)(v8 != (uint64_t)v10);
        }
        v8 = v8 + 4;
        v11 = v11 - 4;
    } while (v11 != 0);
    v8 = (uint64_t)v10;
    return (v8 & 0xffffffffffffff00) | (uint8_t)(v8 != (uint64_t)v10);
}
