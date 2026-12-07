#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b55ee0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_141b56030.h"

int32_t sub_141b55ee0(struct s_141b55ee0_0 *a1, struct s_141b55ee0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v10, v11, v14, v17;
    uint32_t v3, v4, v5, v6, v13;
    uint16_t v7;
    void *v8, *v9, *v16;
    int32_t v12;
    uint8_t v15;
    uint8_t local_88[100];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = sub_141b56030(1);
    v3 = a1->f0x4_32;
    *(uint32_u *)&local_88[80] = v3;
    v4 = a1->f0xc_32;
    *(uint32_u *)&local_88[84] = v4;
    *(uint32_u *)&local_88[88] = v4;
    *(uint32_u *)&local_88[92] = v3;
    *(uint32_u *)&local_88[96] = v3;
    v5 = a1->f0x8_32;
    *(uint32_u *)&local_88[48] = v5;
    v6 = a1->f0x10_32;
    *(uint32_u *)&local_88[52] = v6;
    *(uint32_u *)&local_88[56] = v6;
    *(uint32_u *)&local_88[60] = v5;
    *(uint32_u *)&local_88[64] = v5;
    *(uint32_u *)&local_88[40] = pshufb(v_eq32x4(insert128(insert128(insert128(*(uint128_u *)((void *)a1 + 32), a1->f0x30_32, 32, 32), a1->f0x40_32, 64, 32), a1->f0x50_32, 96, 32), u128(0x100000001, 0x100000001)), 0xc080400) & u128(0x101010101010101, 0x101010101010101);
    *(uint8_t *)&local_88[44] = a1->f0x60_32 == 1;
    if (a2->f0x30_8 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v7 = a2->f0x28_16;
    if (v7 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = (void *)a2->f0x20_64;
    v9 = *(ptr_u *)v2;
    v10 = (uint32_t)v7 << 2;
    v11 = 0;
    v12 = 0;
    do {
        v13 = *(uint32_u *)(v8 + v11);
        if (v13 == -2) {
            if (((*(uint8_t *)(local_88 + v12 + 40) ^ 1) & (uint8_t)v1) == 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v1 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            if (v12 > 4) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v14 = v12;
            if (*(uint8_t *)(local_88 + v14 + 40) != 1) {
                v15 = 1;
            } else {
                v16 = v9 + (uint64_t)v13 * 48;
                v17 = (uint64_t)local_88 + (v14 << 2);
                if (*(uint32_u *)v16 != *(uint32_u *)(v17 + 80)) {
                    v15 = 0;
                } else {
                    v15 = *(uint32_u *)(v16 + 4) == *(uint32_u *)(v17 + 48);
                }
            }
            v12 = v12 + 1;
            v1 = (v1 & 0xffffffffffffff00) | (((uint8_t)v1 != 0) & v15);
        }
        v11 = v11 + 4;
    } while (v10 != v11);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
