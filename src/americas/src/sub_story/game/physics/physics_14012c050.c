#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int32_t sub_14012c050(uint64_t a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v5, v6, v10;
    struct s_14012c050_33 *v3;
    void *v4;
    struct s_14012c050_35 *v7;
    int16_t v8;
    int8_t v9, v11, v12;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        return v1;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return v1;
    }
    v4 = (void *)v3->f0x48_64;
    if (__builtin_expect(!!(((v4 == NULL) | ((v3->f0x154_8 & 1) == 0)) != 0 || *(uint8_t *)(v4 + 48) != 2), 1)) {
        return v1;
    }
    v5 = v3->f0xf8_64;
    v6 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe) {
        v7 = *(ptr_u *)(v3->f0x8_64 + 32);
        if (v7->f0x10_8 == 6) {
            if (v7->f0x88_64 != 0) {
                v8 = (uint16_t)sub_1403dc2f0(v3, v6);
                if (v8 == 0xffff) {
                    v5 = 0;
                } else {
                    v5 = v5 & *(uint64_u *)(v7->f0x88_64 + ((uint32_t)v8 << 4));
                }
            }
        }
    }
    v9 = *(uint8_t *)(v4 + 250);
    if (__builtin_expect(!!((uint8_t)(v9 - 9) < 3), 0)) {
        v10 = (v5 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v5 & 0x40) == 0);
        v11 = (int8_t)v5 < 0;
        return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 | v11);
    }
    if (__builtin_expect(!!(v9 > 6 || !(((uint32_t)98 >> ((uint32_t)v9 & 0x1f)) & 1)), 0)) {
        v12 = v9 - 12;
        if (v12 >= 3) {
            v10 = ((uint32_t)v5 & 0x40) >> 6;
            v11 = (int8_t)v5 > -1;
            return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 | v11);
        }
    }
    v10 = (v5 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v5 & 0x40) == 0);
    v11 = (int8_t)v5 < 0;
    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 | v11);
}
