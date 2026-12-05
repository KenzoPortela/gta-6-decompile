#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a0e140.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/140103a80.h"
#include "unsorted/144da5740.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144ec8bd0.h"

int32_t sub_140a0e140(struct s_140a0e140_0 *a1, struct s_140a0e140_1 *a2, int32_t a3, uint32_t a4)
{
    int16_t v1;
    struct s_140a0e140_33 *v2;
    uint64_t v3;
    uint32_t v4, v6, v8;
    int64_t v5;
    bool v7;
    uint8_t local_28[4];
    uint8_t local_24[4];

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint16_u *)(a2->f0x158_64 + 14);
    v2 = (struct s_140a0e140_33 *)sub_144e25940(a1->f0x170_64, a1->f0x1a0_64);
    if ((int32_t)v2->f0x1d4_32 <= a3) {
        return 0;
    }
    if ((uint8_t)a4 != 0) {
        v3 = a4;
    } else {
        v4 = (uint32_t)sub_144ec90d0(v2, (uint32_t)v1, local_24);
        if (v4 != (uint32_t)sub_144ec90d0(v2, (uint32_t)a3, local_28) || v1 == -1) {
            v3 = v4;
        } else {
            v5 = (uint32_t)v1;
            do {
                if ((uint32_t)v5 == (uint32_t)a3) {
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                v5 = sub_144da5a50(v2, (uint32_t)v5);
            } while ((uint32_t)v5 != -1);
            v3 = v4;
        }
    }
    if (a3 != -1) {
        v6 = a3;
        do {
            v7 = v6 == (uint32_t)v1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v7;
            if (v7) {
                return v3;
            }
            v8 = (uint32_t)sub_144da5a50(v2, v6);
            v6 = v8;
        } while (v6 != -1);
        return v3;
    }
    return 0;
}
