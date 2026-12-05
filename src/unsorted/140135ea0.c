#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140135ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14012c050.h"
#include "unsorted/140136050.h"
#include "unsorted/1403dc2f0.h"

int32_t sub_140135ea0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v7, v8;
    struct s_140135ea0_33 *v4;
    struct s_140135ea0_35 *v5;
    uint16_t v6, v11;
    struct s_140135ea0_37 *v9;
    struct s_140135ea0_39 *v10;

    v1 = (uint32_t)(uint16_t)a2 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0xf8_64;
            if ((uint16_t)(a2 >> 32) != 0xfffe) {
                v5 = *(ptr_u *)(v4->f0x8_64 + 32);
                if (v5->f0x10_8 == 6) {
                    if (v5->f0x88_64 != 0) {
                        v6 = (uint16_t)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(a2 >> 32));
                        if (v6 == 0xffff) {
                            v3 = 0;
                        } else {
                            v3 = v3 & *(uint64_u *)(v5->f0x88_64 + ((uint32_t)v6 << 4));
                        }
                    }
                }
            }
        }
    }
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(a2 >> 16)) {
        v8 = 0;
        if (((uint32_t)v3 & 0x4000000) != ((uint32_t)v8 & 0x20000000)) {
            return 0;
        }
        return sub_140136000(a2);
    }
    v9 = *(ptr_u *)v7;
    if (v9 == NULL) {
        v8 = 0;
        if (((uint32_t)v3 & 0x4000000) != ((uint32_t)v8 & 0x20000000)) {
            return 0;
        }
        return sub_140136000(a2);
    }
    v8 = v9->f0xf8_64;
    if ((uint16_t)(a2 >> 32) == 0xfffe) {
        if (((uint32_t)v3 & 0x4000000) != ((uint32_t)v8 & 0x20000000)) {
            return 0;
        }
        return sub_140136000(a2);
    }
    v10 = *(ptr_u *)(v9->f0x8_64 + 32);
    if (v10->f0x10_8 != 6) {
        if (((uint32_t)v3 & 0x4000000) != ((uint32_t)v8 & 0x20000000)) {
            return 0;
        }
        return sub_140136000(a2);
    }
    if (v10->f0x88_64 != 0) {
        v11 = (uint16_t)sub_1403dc2f0(v9, (uint16_t)(uint32_t)(a2 >> 32));
        if (v11 == 0xffff) {
            v8 = 0;
        } else {
            v8 = v8 & *(uint64_u *)(v10->f0x88_64 + ((uint32_t)v11 << 4));
        }
    }
    if (((uint32_t)v3 & 0x4000000) != ((uint32_t)v8 & 0x20000000)) {
        return 0;
    }
    return sub_140136000(a2);
}

int8_t sub_140136000(uint32_t a1)
{
    uint64_t v1;
    struct s_140136000_33 *v2;
    struct s_140136050_0 *v3;
    uint8_t v4;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a1 >> 16)) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL && (v2->f0x154_8 & 1) != 0) {
            v3 = (struct s_140136050_0 *)v2->f0x48_64;
            v4 = (uint8_t)sub_140136050(v3) ^ 1;
            return v4;
        }
    }
    v3 = NULL;
    v4 = (uint8_t)sub_140136050(v3) ^ 1;
    return v4;
}
