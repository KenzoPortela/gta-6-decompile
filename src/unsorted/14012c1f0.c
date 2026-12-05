#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14012c1f0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400b0140.h"
#include "unsorted/1403dc2f0.h"

int32_t sub_14012c1f0(struct s_14012c1f0_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_14012c1f0_33 *v5;
    struct s_14012c1f0_35 *v6;
    uint16_t v7;

    v1 = a1->f0x7c_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            if ((*(uint64_u *)((void *)a1 + v2 + 128) & 0xffffffffffff) == (a2 & 0xffffffffffff)) {
                return 0;
            }
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(a2 >> 16)) {
        return v3;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return v3;
    }
    v6 = *(ptr_u *)(v5->f0x8_64 + 32);
    if (v6 == NULL) {
        return v3;
    }
    if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v6->f0x10_8 != 6)) == 0) {
        v7 = (uint16_t)sub_1403dc2f0(v5, a2 >> 32);
        if (v7 == 0xffff || v7 >= v6->f0x9a_16) {
            return v3;
        }
        v6 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v7 << 3));
        if (v6 == NULL) {
            return v3;
        }
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)(v6->f0x18_32 != 0xc8715735);
}
