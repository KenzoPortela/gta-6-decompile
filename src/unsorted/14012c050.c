#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14012c050.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1403dc2f0.h"

int32_t sub_14012c050(uint64_t a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v5, v9;
    struct s_14012c050_33 *v3;
    void *v4;
    struct s_14012c050_35 *v6;
    uint16_t v7;
    uint8_t v8, v10, v11;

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
    if (((v4 == NULL) | ((v3->f0x154_8 & 1) == 0)) != 0 || *(uint8_t *)(v4 + 48) != 2) {
        return v1;
    }
    v5 = v3->f0xf8_64;
    if ((uint16_t)(a1 >> 32) != 0xfffe) {
        v6 = *(ptr_u *)(v3->f0x8_64 + 32);
        if (v6->f0x10_8 == 6) {
            if (v6->f0x88_64 != 0) {
                v7 = (uint16_t)sub_1403dc2f0(v3, a1 >> 32);
                if (v7 == 0xffff) {
                    v5 = 0;
                } else {
                    v5 = v5 & *(uint64_u *)(v6->f0x88_64 + ((uint32_t)v7 << 4));
                }
            }
        }
    }
    v8 = *(uint8_t *)(v4 + 250);
    if ((uint8_t)(v8 - 9) < 3) {
        v9 = (v5 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v5 & 0x40) == 0);
        v10 = (int8_t)v5 < 0;
        return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | v10);
    }
    if (v8 > 6 || !(((uint32_t)98 >> ((uint32_t)v8 & 0x1f)) & 1)) {
        v11 = v8 - 12;
        if (v11 >= 3) {
            v9 = ((uint32_t)v5 & 0x40) >> 6;
            v10 = (int8_t)v5 > -1;
            return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | v10);
        }
    }
    v9 = (v5 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v5 & 0x40) == 0);
    v10 = (int8_t)v5 < 0;
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | v10);
}
