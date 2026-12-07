#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d31c90.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_14034c4e0.h"
#include "americas/src/sub_story/game/text/text_14042a1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182b240.h"
#include "americas/src/sub_story/game/system/system_141b7bdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc53d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"

int8_t sub_140d31c90(void)
{
    sub_140d31ca0();
    return 1;
}

void sub_140d31ca0(void)
{
    uint64_t v1, v2, v7, v8;
    struct s_140d31ca0_32 *v3;
    uint16_t v4;
    uint32_t v5;
    void *v6, *v10;
    int32_t v9, v11;
    uint32_t local_2c;
    uint64_t local_28;

    if (*(uint16_u *)&g_14ab7eae0 == 0) {
        *(uint16_u *)&g_14ab7eae0 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(*(uint64_u *)&g_14ab7ead8 + (v1 << 3));
        local_28 = v2;
        if (__builtin_expect(!!((v2 >> 40) & 1), 0)) {
            sub_142b0c180(&local_28);
        }
        local_2c = 0;
        v3 = (struct s_140d31ca0_32 *)sub_140d31d90((uint32_t)v2);
        if (v3 == NULL) goto continue_b10;
        v4 = v3->f0x8_16;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            v7 = (uint64_t)v4 * 9 + (uint64_t)v4 * 18 + v4;
            v8 = 0;
            v9 = 0xffffffff;
            v5 = 0;
            do {
                v10 = v6 + v8;
                v11 = *(uint32_u *)(v10 + 20);
                if (v11 > v9) {
                    v9 = v11;
                    v5 = *(uint32_u *)(v10 + 8);
                }
                v8 = v8 + 28;
            } while (v7 != v8);
        }
        local_2c = v5;
    continue_b10:
        sub_140d31e70(&local_28, &local_2c, (uint8_t)((uint32_t)(v2 >> 32) & 1));
        v1 = v1 + 1;
    } while (v1 < *(uint16_u *)&g_14ab7eae0);
    *(uint16_u *)&g_14ab7eae0 = 0;
    return;
}

void *sub_140d31d90(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    bool v14;

    v1 = *(uint32_u *)&g_14ab7eae8;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14ab7eaf0;
    } else {
        v3 = *(ptr_u *)&g_14ab7eaf0;
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) == a1) {
                        v2 = v13 | (v7 << 4);
                        v14 = v2 == -1;
                        return (void *)(v14 ? 0 : (v14 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
                    }
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = v2 == -1;
    return (void *)(v14 ? 0 : (v14 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
}

void sub_140d31e70(void *a1, void *a2, uint8_t a3)
{
    void *v1, *v4;
    uint32_t v2;
    struct s_140d31e70_32 *v3;
    struct s_140d31e70_33 *v5;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (void *)sub_141fc53d0(a1, local_38, local_48);
    if (v1 == NULL) {
        sub_142b0c180(a1); return;
    }
    v2 = *(uint32_u *)a2;
    if (v2 == 0) {
        VCALL(v1, 8)(v1, &local_4c);
        if (local_4c == 0) {
            return;
        }
    } else {
        local_4c = v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1, &local_4c)   == 0) {
        return;
    }
    v3 = (struct s_140d31e70_32 *)sub_14182b240(a1, v1);
    if (v3 == NULL) {
        return;
    }
    sub_142b0c290(v3, &local_4c, a3);
    if ((uint8_t)sub_142b0c410(v3) != 0) {
        sub_141b7bdd0(v3);
        return;
    }
    if (v3->f0x140_64 != 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab7eb48;
    if (((v4 == v3) | (v3->f0x138_64 != 0)) != 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14ab7eb50;
    if (v5 == NULL) {
        *(ptr_u *)&g_14ab7eb50 = v3;
    } else {
        v5->f0x138_64 = (uint64_t)v3;
        v3->f0x140_64 = (uint64_t)v5;
        *(ptr_u *)&g_14ab7eb50 = v3;
        if (v4 != NULL) {
            *(uint64_u *)&g_14ab7eb58 = *(uint64_u *)&g_14ab7eb58 + 1;
            return;
        }
    }
    *(ptr_u *)&g_14ab7eb48 = v3;
    *(uint64_u *)&g_14ab7eb58 = *(uint64_u *)&g_14ab7eb58 + 1;
    return;
}
