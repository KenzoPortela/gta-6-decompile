#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140030d60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140030e40.h"
#include "unsorted/140030e90.h"
#include "unsorted/1400310f0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144edcf50.h"

uint64_t sub_140030d60(struct s_140030d60_0 *a1, struct s_140030d60_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v7, v8;
    struct s_140030e90_2 *v5;
    struct s_140030d60_32 *v6;
    struct s_1400310f0_0 *v9;
    uint8_t v10;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = sub_144e2caf0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a2->f0x10_32;
    local_68 = *(uint128_t *)a2;
    v1 = sub_144edcf50(&local_68, v2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x105_8 == 1) {
        v3 = a1->f0x100_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                v5 = NULL;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                v5 = (struct s_140030e90_2 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
            }
        }
    } else {
        v5 = NULL;
    }
    sub_140030e40(local_58, a2, v5);
    v9 = (struct s_1400310f0_0 *)sub_1400310f0((void *)a1 + 272, local_58);
    v10 = a1->f0x168_8;
    a1->f0x169_8 = v10;
    return ((uint64_t)v9 & 0xffffffffffffff00) | v10;
}
