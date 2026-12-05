#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bbeae0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140bbecd0.h"
#include "unsorted/140bbed00.h"
#include "unsorted/141219170.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/14513b900.h"

void sub_140bbeae0(void)
{
    sub_140bbeaf0(); return;
}

void sub_140bbeaf0(void)
{
    uint32_t v1, v5, v9, v13, v14, v16;
    uint64_t v2, v3, v6, v15, v18, v19, v20;
    struct class_1462e68f0 *v4;
    struct s_140bbeaf0_32 *v7;
    uint16_t v8;
    bool v10;
    void *v11;
    int32_t v12, v26;
    uint128_t v17, v21, v22, v24, v25;
    v256_t v23;
    uint128_t local_c8;
    uint8_t local_b8[116];

    if (*(uint16_u *)&g_14a1e8718 != 0) {
        v1 = 0;
        do {
            v2 = v1;
            v3 = v2 << 3;
            v4 = (struct class_1462e68f0 *)sub_140bbecd0(*(uint64_u *)(*(uint64_u *)&g_14a1e8710 + v3));
            if (v4 == NULL) goto continue_b3;
            sub_140bbed00(local_b8);
            class_1462e68f0__vf65(v4, &local_c8);
            *(uint128_t *)local_b8 = local_c8;
            *(uint32_u *)&local_b8[16] = 0x41a00000;
            *(uint8_t *)&local_b8[58] = *(uint8_t *)&local_b8[58] | 0x20;
            *(uint32_u *)&local_b8[88] = 0x3fff;
            sub_14513b900(local_b8);
            v5 = *(uint32_u *)&local_b8[112];
            v6 = (uint64_t)v5 & 0xffff;
            if (v6 == 0xffff || (uint32_t)v6 > 4799) goto continue_b3;
            v7 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v6 << 3) + 3120);
            if (v7 == NULL) goto continue_b3;
            v8 = v7->f0x8_16;
            v9 = v5 >> 16;
            v10 = v7->f0x48_16 != 0;
            if (v9 >= v8) goto continue_b3;
            if (((v8 != 0) | v10) == 0) goto continue_b3;
            v11 = (void *)v7->f0x0_64;
            if (v11 == NULL) goto continue_b3;
            if ((uint8_t)sub_141219bf0(*(uint64_u *)(*(uint64_u *)&g_14a1e8710 + v3), v11 + (uint64_t)v9 * 52, 1) == 0) goto continue_b3;
            v12 = (uint16_t)v1;
            v13 = (uint32_t)*(uint16_u *)&g_14a1e8718 - 1;
            if ((int32_t)v13 > v12) {
                v14 = (uint64_t)(uint16_t)v1 + 1;
                v15 = *(uint64_u *)&g_14a1e8710;
                v16 = (v13 > v14 ? v13 : v14) - v12;
                v17 = v16 - 1;
                v18 = 0;
                do {
                    v19 = v18 + 4;
                    v20 = (uint16_t)(v2 + v18);
                    v21 = (uint32_t)v18;
                    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0) | u128(0x300000002, 0x100000000);
                    v23 = v_sext32to64x4(v_eq32x4(v22, v_umin32x4(v22, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
                    __unknown("unlifted vpmaskmovq mem=read",   v15,   v20,   trunc128_256(v23),   extract128_256(v23, 128),   &v24,   &v25);
                    __unknown("unlifted vpmaskmovq mem=rw",   v15,   v20,   trunc128_256(v23),   v25,   extract128_256(v23, 128),   v24);
                    v18 = v19;
                } while (((v16 + 3) & 0xfffffffc) != (uint32_t)v18);
            }
            *(uint16_u *)&g_14a1e8718 = v13;
            v1 = v1 - 1 + ((uint16_t)v13 == 0);
        continue_b3:
            v26 = v1 + 1;
            v1 = v26;
        } while ((int32_t)v1 < *(uint16_u *)&g_14a1e8718);
    }
    *(uint32_u *)&g_14a1e8720 = (uint32_t)sub_144fd53c0();
    return;
}
