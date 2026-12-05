#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14004c030.h"
#include "unsorted/140007980.h"
#include "unsorted/140b18ce0.h"
#include "unsorted/142213c90.h"

uint64_t sub_14004c030(struct s_14004c030_0 *a1, void *a2)
{
    void *v1, *v9, *v10;
    uint64_t v2, v3, v4, v5, v6, v8, v12;
    uint16_t v7, v13, v14;
    uint32_t v11;

    v1 = a2 - a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = (uint64_t)v1 >> 16;
    v4 = (v2 + (uint64_t)v1 - 1) >> 16;
    if (v3 > v4) {
        return v2;
    }
    for (;;) {
        v5 = v3 + 1;
        v6 = a1->f0x18_64 + (v3 << 1) + 2;
        v7 = *(uint16_u *)v6;
        *(uint16_u *)v6 = v7 + 1;
        if (v7 == 0) {
            v8 = v3 << 16;
            if ((uint8_t)sub_142216940(a1->f0x0_64 + v8) == 0) {
                sub_140b18ce0();
                if ((uint8_t)sub_142216940(v8 + a1->f0x0_64) == 0) {
                    __trap("bp");
                }
            }
            v9 = (void *)a1->f0x18_64;
            *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
            v2 = a1->f0x18_64;
            v10 = (void *)(v2 + (v5 << 1));
            *(uint16_u *)v10 = *(uint16_u *)v10 + 256;
        } else {
            v11 = (uint32_t)((v2 & 0xffffffffffff0000) | v7) + 1;
            if ((uint16_t)v11 > 255) {
                v2 = v11;
                goto continue_b11;
            }
            v12 = v5 << 1;
            v13 = *(uint16_u *)(a1->f0x18_64 + v12);
            if (v13 > 255) {
                v2 = v13;
                goto continue_b11;
            }
            do {
                pause();
                v14 = *(uint16_u *)(a1->f0x18_64 + v12);
            } while (v14 < 256);
            v2 = v14;
        }
    continue_b11:
        if (v3 != v4) {
            v3 = v5;
        } else {
            break;
        }
    }
    return v2;
}
