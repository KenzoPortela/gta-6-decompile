#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407e33c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14006b940.h"
#include "unsorted/140080df0.h"
#include "unsorted/144ebbeb0.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144ed48c0.h"
#include "unsorted/1453df220.h"

int32_t sub_1407e33c0(struct class_1461d7020 *a1, struct class_1462e68f0 *a2, struct s_1407e33c0_2 *a3, uint8_t a4)
{
    void *v1, *v16, *v18;
    float v2, v6, v8;
    struct s_1407e33c0_32 *v3;
    uint8_t v4, v7;
    struct s_1407e33c0_33 *v5;
    uint64_t v9, v11, v17, v19;
    uint32_t v10, v13, v14, v15;
    struct s_1407e33c0_34 *v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_78 = 0;
    class_1462e68f0__vf68(a2, &local_78);
    v1 = (void *)a1->f0x7498_64;
    v2 = *(float_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + 0xb924) << 2) + 0xb918);
    if (v2 != 0.0f) {
        v3 = (struct s_1407e33c0_32 *)a3->f0x0_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_1407e33c0_33 *)sub_144ed0b20(v3->f0xc_32);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = ((int32_t)v5->f0x208_32 < 3) & (v5->f0x215_8 >> 1);
            }
        }
    } else {
        v4 = 1;
    }
    v6 = *(float_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + 0xb914) << 2) + 0xb908);
    v7 = (((a3->f0x8b_8 & 0x40) >> 6) | (!f32_lessgreater(0.0f, v6) & !f32_unordered(0.0f, v6))) & v4;
    v8 = *(float_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + 0xb984) << 2) + 0xb978);
    if (v8 != 0.0f) {
        if (a4 == 0) {
            v9 = 0;
        } else {
            local_48 = local_78;
            if ((uint8_t)sub_1453e1030(&local_48) == 0) {
                v9 = 0;
            } else {
                v9 = sub_144ebbeb0(a2);
            }
        }
        if ((v7 | (uint8_t)v9) == 0) {
            return 0;
        }
    } else if (v7 == 0) {
        return 0;
    }
    v10 = a3->f0x18_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return 0;
    }
    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
    if (v12 == NULL) {
        return 0;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
        return 0;
    }
    v14 = v12->f0x30_32;
    v15 = v13 & v14;
    if (v15 != v14) {
        return 0;
    }
    v16 = (void *)v12->f0x0_64;
    if (v16 == NULL) {
        return 0;
    }
    v17 = (uint32_t)v11 * v12->f0x8_32;
    local_58 = 0;
    v18 = v16 + v17;
    VCALL(v18, 68)(v18, &local_58, v14, v15);
    local_68 = local_58;
    if ((uint8_t)sub_1453e1030(&local_68) == 0) {
        return 0;
    }
    v19 = sub_144ebbeb0(v18);
    return v19;
}
