#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bbbb70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1406ca1d0.h"
#include "unsorted/1406ca240.h"
#include "unsorted/1406ca280.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144fcff50.h"

int32_t sub_140bbbb70(struct s_140bbbb70_0 *a1)
{
    struct s_140bbbb70_32 *v1;

    v1 = (struct s_140bbbb70_32 *)sub_144fcff50(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140bbbba0(v1->f0x8_64);
}

int32_t sub_140bbbba0(uint64_t a1)
{
    void *v1, *v6, *v8;
    uint32_t v2, v11, v13;
    struct s_140bbbba0_32 *v3;
    struct s_140bbbba0_33 *v4;
    int32_t v5;
    uint64_t v7;
    struct s_140bbbba0_34 *v9;
    uint8_t v10;
    float v12;
    struct s_140bbbba0_35 *v14;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_140bbbba0_32 *)sub_144eb3780(v2);
    if (v3 != NULL && v3->f0xf73_8 != 0) {
        return 0;
    }
    v4 = (struct s_140bbbba0_33 *)sub_144f1bf10(v2);
    if (v4 != NULL) {
        v5 = v4->f0x24_32;
        if (v5 >= 1) {
            v6 = (void *)v4->f0x30_64;
            v7 = 0;
            do {
                v8 = v6 + v7;
                v9 = *(ptr_u *)(v8 + 8);
                v10 = v9->f0x18_8;
                if ((v10 & 1) != 0) goto continue_140bbbc39;
                v11 = *(uint32_u *)(v8 + 88);
                if ((v11 & 0x40000) != 0 || ((v10 & 2) != 0 && (v10 & 4) == 0 && (v11 & 0x400000) == 0)) goto continue_140bbbc39;
                v12 = v9->f0x8_f32;
                if (!(0.0f > v12) && !(0.01f > f32_min_x86(1.0f, v12))) {
                    return 0;
                }
            continue_140bbbc39:
                v7 = v7 + 192;
            } while ((uint64_t)(((int64_t)v5 << 6) + ((int64_t)v5 << 7)) != v7);
        }
    }
    v13 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 12) >= 3) {
        return v13;
    }
    v14 = (struct s_140bbbba0_35 *)sub_1406ca280(v1);
    if (v14 == NULL) {
        return v13;
    }
    if ((uint8_t)sub_1406ca240(v14->f0x240_32, (uint8_t)v14->f0x29c_32) == 0) {
        return v13;
    }
    return 0;
}
