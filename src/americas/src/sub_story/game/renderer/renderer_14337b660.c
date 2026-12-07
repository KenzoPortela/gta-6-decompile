#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337b660.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f4620.h"

int32_t sub_14337b660(void)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 255;
    if ((uint8_t)sub_140229f70() != 0) {
        v1 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(sub_140230ff0() + 28);
    }
    return v1;
}

void *sub_14337b680(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    void *v2, *v9, *v12;
    bool v4;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_148616b80;
    v2 = *(ptr_u *)&g_148616b88;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
    }
    v5 = v1 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v2 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) == a1) {
                    v3 = v14 | (v8 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
}

void sub_14337b750(void *a1)
{
    uint32_t v1, v3, v7, v8;
    struct s_14337b750_32 *v2;
    void *v4;
    uint64_t v5, v6;

    if ((uint8_t)sub_14337b660() != 3) {
        return;
    }
    v1 = *(uint32_u *)a1;
    v2 = (struct s_14337b750_32 *)sub_14337b680(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    *(ptr_u *)&g_148617b58 = v2;
    *(uint32_u *)&g_148617b60 = v1;
    *(uint64_u *)&g_148617b64 = 0;
    v3 = v2->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = (uint64_t)v3 << 4;
        v6 = 0;
        v7 = 0;
        do {
            v8 = v7 + (uint32_t)sub_1439fb8d0(*(uint32_u *)(v4 + v6));
            v6 = v6 + 16;
            v7 = v8;
        } while (v5 != v6);
        *(uint32_u *)&g_148617b64 = v8;
    }
    return;
}
