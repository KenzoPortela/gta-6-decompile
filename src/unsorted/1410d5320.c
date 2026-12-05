#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410d5320.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14012d480.h"
#include "unsorted/1402e3010.h"
#include "unsorted/1402e3040.h"
#include "unsorted/140333e60.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/1415835a0.h"
#include "unsorted/142789f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451a3310.h"

uint64_t sub_1410d5320(void *a1, struct s_140ad16b0_2 *a2, uint64_t a3)
{
    void *v1, *v4, *v9, *v12, *v14, *v15, *v18, *v20, *v21;
    struct s_1410d5320_32 *v2;
    int32_t v3, v8;
    uint8_t v5;
    struct s_1410d5320_33 *v6;
    uint32_t v7;
    uint64_t v10, v13, v16, v19, v22;
    uint16_t v11, v17;
    uint8_t local_fe0[80];
    uint8_t local_f88[3901];

    v1 = a1 + 348;
    if (*(uint32_u *)v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1410d5320_32 *)sub_144f97130(496);
        if (v2 != NULL) {
            sub_1402e3010(v2);
        }
        sub_1402e3040(local_f88);
        *(uint64_u *)&local_fe0[8] = 0;
        *(uint32_u *)&local_fe0[16] = 0;
        *(uint8_t *)local_fe0 = 1;
        *(uint128_u *)&local_fe0[56] = 0;
        *(uint64_u *)&local_fe0[72] = 0xffffffff00000000;
        sub_1415835a0(local_fe0);
        sub_1451a3310(local_f88);
        v3 = *(uint32_u *)v1;
        if (v3 != 0) {
            v4 = a1;
            v5 = 1;
            do {
                v6 = (struct s_1410d5320_33 *)sub_14279fc40(*(uint32_u *)v4);
                if (v6 == NULL) {
                    v6 = (struct s_1410d5320_33 *)&g_14a9d74d0;
                }
                if ((v5 & 1) != 0) {
                    *(uint8_t *)&local_f88[3900] = v6->f0x50_8;
                    v5 = 0;
                }
                v7 = *(uint32_u *)(v4 + 8);
                v8 = v2->f0x1d0_32;
                v2->f0x1d0_32 = v8 + 1;
                v9 = (void *)v2 + ((int64_t)v8 << 4);
                *(ptr_u *)v9 = v6;
                *(uint32_u *)(v9 + 8) = v7;
                sub_140333e60(local_f88, v6, v7, v5 & 1);
                v4 = v4 + 12;
            } while ((uint64_t)v4 != (uint64_t)a1 + (int64_t)v3 * 12);
        }
        sub_140ad09d0(v2, local_f88, a2);
        v10 = *(uint64_u *)&local_fe0[64];
        v2->f0x1e8_64 = a3;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v11 = *(uint16_u *)&local_fe0[18];
        if (v11 != 0) {
            v12 = *(ptr_u *)&local_fe0[8];
            v13 = 0;
            do {
                v14 = v12 + v13;
                *(uint32_u *)(v14 + 12) = 0;
                v15 = v14 + 16;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(v14 + 8) = 0;
                *(uint64_u *)v15 = 0;
                v13 = v13 + 24;
            } while ((uint64_t)((uint32_t)v11 << 3) * 3 != v13);
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
        }
        v17 = *(uint16_u *)&local_f88[3890];
        if (v17 == 0) {
            return (uint64_t)v2;
        }
        v18 = *(ptr_u *)&local_f88[3880];
        v19 = 0;
        do {
            v20 = v18 + v19;
            *(uint32_u *)(v20 + 12) = 0;
            v21 = v20 + 16;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(v20 + 8) = 0;
            *(uint64_u *)v21 = 0;
            v19 = v19 + 24;
        } while ((uint64_t)((uint32_t)v17 << 3) * 3 != v19);
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
    }
    return (uint64_t)v2;
}
