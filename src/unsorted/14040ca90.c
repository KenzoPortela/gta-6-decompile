#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14040ca90.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140049600.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140327520.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1405583d0.h"
#include "unsorted/14344dd20.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24670.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1456b8b70.h"

uint64_t sub_14040ca90(struct class_146404bd0 *a1)
{
    struct s_14040ca90_32 *v1;
    struct s_14040ca90_33 *v2;
    uint64_t v3, v9, v12;
    struct s_14040ca90_34 *v4;
    uint8_t v5;
    void *v6;
    struct s_1456b8b70_0 *v7;
    struct s_14040ca90_36 *v8;
    int32_t v10, v11;
    float v13;
    uint128_t v14;
    struct s_14040ca90_37 *v15;
    uint32_t v16;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[48];

    v1 = (struct s_14040ca90_32 *)a1->f0x10_64;
    v2 = (struct s_14040ca90_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_14501bf10(v2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_14040ca90_34 *)v2->f0x898_64;
    v5 = (v2->f0x10_8 & 0x20) == 0;
    if (((v4 == NULL) | v5) != 0) {
        return (v3 & 0xffffffffffffff00) | v5;
    }
    v6 = (void *)sub_1403f0600(a1, v1, v4);
    v2 = (struct s_14040ca90_33 *)VCALL(v6, 5)(v6);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v7 = (struct s_1456b8b70_0 *)sub_144fe39f0(v4->f0x9c_32);
    if (v7 != NULL) {
        sub_1456b8b70(v7, 1);
    }
    sub_1403e5ab0(a1);
    v8 = (struct s_14040ca90_36 *)sub_144e24670(v4->f0x9c_32);
    if (v8 == NULL || (int32_t)v8->f0x10c_32 < 1) {
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = f32_to_i32_trunc(*(float_u *)((void *)v2 + 8));
        v11 = f32_to_i32_trunc(*(float_u *)((void *)v2 + 4));
        v12 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v13 = (float)(int32_t)(f32_to_i32_trunc((float)(v10 - v11) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v12 & 0x7fff)) + v11);
    } else {
        v13 = *(float_u *)v2;
    }
    local_98 = *(uint128_t *)((void *)v4 + 112);
    sub_144dc3790(&local_98, local_68);
    *(uint128_t *)((void *)a1 + 2320) = *(uint128_t *)local_68;
    a1->f0xac4_32 = 0;
    a1->f0xac0_32 = *(uint32_u *)&g_14abbef40 + 1000;
    v14 = sub_14503ff50(0.0, 1.0f);
    *(ptr_u *)local_88 = local_68;
    *(uint32_u *)local_68 = (uint32_t)(0.4f > as_f32((uint32_t)v14)) + 29;
    *(float_u *)&local_68[4] = v13;
    *(ptr_u *)&local_88[8] = (void *)sub_14344dd20;
    *(ptr_u *)&local_88[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(uint8_t *)&local_68[8] = as_f32((uint32_t)v14) > 0.8f;
    *(ptr_u *)&local_68[16] = v2;
    *(ptr_u *)&local_68[24] = v1;
    *(ptr_u *)&local_68[32] = a1;
    *(ptr_u *)&local_68[40] = v4;
    sub_1402e5b80(4, local_88);
    v15 = *(ptr_u *)&g_14abbe8c8;
    v16 = (uint32_t)(((uint64_t)v4 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    a1->f0x9ec_32 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    return v16;
}
