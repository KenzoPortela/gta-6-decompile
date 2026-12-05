#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d44070.h"
#include "unsorted/140014c60.h"
#include "unsorted/140039c50.h"
#include "unsorted/140075480.h"
#include "unsorted/140440e30.h"
#include "unsorted/144db7900.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e8abd0.h"

void sub_140d44070(struct s_140d44070_0 *a1)
{
    struct s_140d44070_32 *v1, *v25;
    struct s_140d44070_33 *v2;
    uint32_t v3, v4, v17, v20, v23;
    void *v5, *v6, *v9, *v11, *v14;
    uint64_t v7, v12, v26;
    uint128_t v8, v10, v13;
    struct s_140d44070_34 *v15;
    struct s_140d44070_35 *v16;
    struct s_140d44070_36 *v18;
    struct s_140d44070_37 *v19;
    struct s_140d44070_38 *v21;
    struct s_140d44070_39 *v22;
    struct s_140d44070_40 *v24;
    uint8_t local_58[61];

    if (a1->f0xda5_8 != 1) {
        return;
    }
    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    v1 = (struct s_140d44070_32 *)a1->f0xd80_64;
    if ((uint8_t)sub_144db7900(v1, local_58) != 0) {
        v2 = (struct s_140d44070_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_58[12] = v3;
        *(uint32_u *)&local_58[8] = v3;
        v4 = a1->f0xc30_32;
        if (v4 != 0) {
            v5 = *(ptr_u *)local_58;
            v6 = (void *)(a1->f0xc28_64 + 32);
            v7 = 0;
            do {
                v8 = *(uint128_t *)(v6 - 32);
                v9 = v5 + (uint64_t)(uint32_t)v7 * 12;
                *(uint64_u *)v9 = v8;
                *(uint32_u *)(v9 + 8) = (uint32_t)(v8 >> 64);
                v10 = *(uint128_t *)(v6 - 16);
                v11 = v5 + (uint64_t)(uint32_t)(v7 + 1) * 12;
                *(uint64_u *)v11 = v10;
                *(uint32_u *)(v11 + 8) = (uint32_t)(v10 >> 64);
                v12 = v7 + 3;
                v13 = *(uint128_t *)v6;
                v14 = v5 + (uint64_t)(uint32_t)(v7 + 2) * 12;
                *(uint64_u *)v14 = v13;
                *(uint32_u *)(v14 + 8) = (uint32_t)(v13 >> 64);
                v6 = v6 + 112;
                v7 = v12;
            } while ((uint64_t)v4 * 3 != v7);
        }
        sub_144e8abd0(local_58);
    }
    v15 = (struct s_140d44070_34 *)a1->f0xd88_64;
    if ((uint8_t)sub_144db7900(v15, local_58) != 0) {
        v16 = (struct s_140d44070_35 *)v15->f0x0_64;
        v17 = ((uint32_t)v16->f0xc_16 & 0xfff) * v16->f0x8_32;
        *(uint32_u *)&local_58[12] = v17;
        *(uint32_u *)&local_58[8] = v17;
    }
    memcpy(*(uint64_u *)local_58, a1->f0xc48_64, (int64_t)(int32_t)a1->f0xc50_32 << 2);
    sub_144e8abd0(local_58);
    v18 = (struct s_140d44070_36 *)a1->f0xd98_64;
    if ((uint8_t)sub_144db7900(v18, local_58) != 0) {
        v19 = (struct s_140d44070_37 *)v18->f0x0_64;
        v20 = ((uint32_t)v19->f0xc_16 & 0xfff) * v19->f0x8_32;
        *(uint32_u *)&local_58[12] = v20;
        *(uint32_u *)&local_58[8] = v20;
    }
    memcpy(*(uint64_u *)local_58, a1->f0xc68_64, (int64_t)(int32_t)a1->f0xc70_32 << 2);
    sub_144e8abd0(local_58);
    v21 = (struct s_140d44070_38 *)a1->f0xd90_64;
    if ((uint8_t)sub_144db7900(v21, local_58) != 0) {
        v22 = (struct s_140d44070_39 *)v21->f0x0_64;
        v23 = ((uint32_t)v22->f0xc_16 & 0xfff) * v22->f0x8_32;
        *(uint32_u *)&local_58[12] = v23;
        *(uint32_u *)&local_58[8] = v23;
    }
    memcpy(*(uint64_u *)local_58, a1->f0xc58_64, (int64_t)(int32_t)a1->f0xc60_32 << 2);
    sub_144e8abd0(local_58);
    v24 = (struct s_140d44070_40 *)sub_140440e50();
    a1->f0xcc0_32 = (uint32_t)((v24->f0x18_64 - *(uint64_u *)&g_14a943aa0) >> 5);
    v25 = (struct s_140d44070_32 *)a1->f0xd80_64;
    v26 = sub_144e6cf90(v25);
    a1->f0xcc4_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)((void *)v25 + ((uint64_t)(uint32_t)v26 << 3)) + 40) + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
    a1->f0xcc8_64 = 12;
    a1->f0xcf0_32 = a1->f0xc30_32;
    a1->f0xd03_8 = a1->f0xd03_8 & 0x7f;
    a1->f0xda5_8 = 0;
    return;
}
