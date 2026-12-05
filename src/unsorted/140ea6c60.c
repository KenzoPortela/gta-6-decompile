#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ea6c60.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140009e40.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140037a50.h"
#include "unsorted/140066af0.h"
#include "unsorted/140075480.h"
#include "unsorted/142474970.h"
#include "unsorted/144f25d00.h"
#include "unsorted/1456a4940.h"

void sub_140ea6c60(struct s_140ea6c60_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v11, v12, v13, v17, v19, v20;
    struct s_140ea6c60_32 *v6, *v10;
    void *v7, *v14, *v15, *v16, *v21, *v22, *v23;
    struct s_140ea6c60_33 *v18;
    uint8_t local_428[64];
    uint8_t local_3e8[32];
    uint8_t local_3c8[128];
    uint8_t local_348[776];

    v1 = a5;
    *(uint64_u *)&local_428[56] = a4;
    if (v1 == 0) {
        return;
    }
    *(uint128_u *)&local_3e8[16] = 0;
    *(uint64_u *)local_3e8 = 2;
    *(uint64_u *)&local_3e8[8] = 0;
    v2 = a1->f0x48_64;
    if (v2 == 0) {
        sub_142474a90(a1);
        v2 = a1->f0x48_64;
    }
    *(uint64_u *)&local_428[40] = (uint64_t)a1 + 0xfffffffffffedd00;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 << 3;
        v6 = *(ptr_u *)(a2 + v5);
        if (v6 == NULL) goto continue_b17;
        v7 = a3 + v5;
        v8 = *(uint64_u *)v7;
        if (v8 == 0) goto continue_b17;
        v9 = *(uint64_u *)&g_149e1dad0;
        if ((uint64_t)v6 < v9 || v9 + *(uint64_u *)&g_149e1dac8 <= (uint64_t)v6) {
            v10 = v6;
        } else {
            v10 = (void *)v6 - v9 + *(uint64_u *)&g_149e1dac0;
        }
        v11 = v10->f0x20_64;
        v12 = v10->f0x28_64;
        v13 = v11 < v12 ? 56 : v11 - v12;
        v14 = (void *)v10 + v13;
        if ((*(uint8_t *)(v14 + 3) & 1) == 0) goto continue_b17;
        if ((uint32_t)v4 >= 16) {
            XboxBvhBuilder__RehydrateRaytracingAccelerationStructureBatched2X(*(uint64_u *)&g_1475df0a8, v2, v4, local_348, local_3c8);
            v15 = (void *)a1 - 360;
            if ((*(uint32_u *)*(uint64_u *)v15 & 0xc000000) == 0) {
                if ((uint8_t)sub_144f25d00(*(uint64_u *)&local_428[40]) != 0) {
                    v16 = *(ptr_u *)v15;
                    while ((*(uint32_u *)v16 & 0xe000000) != 0x2000000) {
                        *(ptr_u *)&local_428[48] = v16;
                        sub_140037a50(v16, 0, 1);
                        v16 = *(ptr_u *)&local_428[48];
                    }
                    sub_1456a4940(*(uint64_u *)&local_428[40], __noarg, __noarg);
                }
            }
            v2 = a1->f0x48_64;
            if (v2 == 0) {
                sub_142474a90(a1);
                v2 = a1->f0x48_64;
            }
            v4 = 0;
            v8 = *(uint64_u *)v7;
        }
        v17 = (uint32_t)v4;
        v18 = *(ptr_u *)(*(uint64_u *)&local_428[56] + v5);
        *(ptr_u *)(local_428 + (v17 << 3) + 96) = v14;
        v19 = (uint64_t)local_428 + v17 * 48;
        v20 = v19 + 224;
        *(v256_u *)v20 = v256(0, 0, 0, 0);
        *(v256_u *)(v19 + 240) = v256(0, 0, 0, 0);
        *(uint64_u *)v20 = v8;
        *(uint128_u *)(v19 + 232) = *(uint128_u *)((void *)v18 + 40);
        *(uint64_u *)(v19 + 248) = v18->f0x38_64;
        *(ptr_u *)(v19 + 256) = (void *)v6 + v13;
        v4 = (uint32_t)v4 + 1;
    continue_b17:
        v3 = v3 + 1;
    } while (v3 != v1);
    if ((uint32_t)v4 == 0) {
        return;
    }
    XboxBvhBuilder__RehydrateRaytracingAccelerationStructureBatched2X(*(uint64_u *)&g_1475df0a8, v2, v4, local_348, local_3c8);
    v21 = (void *)a1 - 360;
    if ((*(uint32_u *)*(uint64_u *)v21 & 0xc000000) == 0) {
        if ((uint8_t)sub_144f25d00(*(uint64_u *)&local_428[40]) != 0) {
            v22 = *(ptr_u *)v21;
            while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
                sub_140037a50(v22, 0, 1);
            }
            sub_1456a4940(*(uint64_u *)&local_428[40], __noarg, __noarg);
        }
    }
    v23 = (void *)a1->f0x48_64;
    if (v23 == NULL) {
        sub_142474a90(a1);
        v23 = (void *)a1->f0x48_64;
    }
    VCALL(v23, 26)(v23, 1, local_3e8);
    return;
}
