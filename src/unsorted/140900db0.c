#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140900db0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400792d0.h"
#include "unsorted/1400b44f0.h"
#include "unsorted/1400fe9c0.h"
#include "unsorted/1402af490.h"
#include "unsorted/14043b750.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da2930.h"
#include "unsorted/144fcbac0.h"
#include "unsorted/144fe66f0.h"
#include "unsorted/1454187a0.h"

int8_t sub_140900db0(struct s_140900db0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v9;
    uint64_t v4, v10, v15, v16;
    struct s_140900db0_1 *v5, *v11;
    struct s_140900db0_32 *v6;
    uint16_t v7, v12;
    bool v8;
    uint8_t v13;
    int16_t v14;
    uint32_t local_14;

    v1 = (void *)a1->f0xc38_64;
    if (*(uint8_t *)v1 == 0) {
        if ((int32_t)a1->f0x940_32 < 1) {
            sub_14043b750(v1, 1);
            return 0;
        }
        v2 = (void *)a1 + ((int64_t)(int32_t)a1->f0x8f4_32 << 6);
        v3 = *(uint32_u *)(v2 + 32);
        v4 = (uint64_t)v3 & 0xffff;
        if (v4 == 0xffff) {
            sub_14043b750(v1, 1);
            return 0;
        }
        if ((uint32_t)v4 > 4799) {
            sub_14043b750(v1, 1);
            return 0;
        }
        v5 = *(ptr_u *)&g_14a9e88c0;
        v6 = *(ptr_u *)((void *)v5 + (v4 << 3) + 3120);
        if (v6 == NULL) {
            sub_14043b750(v1, 1);
            return 0;
        }
        v7 = v6->f0x8_16;
        v8 = v6->f0x48_16 != 0;
        if (v3 >> 16 >= v7 || ((v7 != 0) | v8) == 0 || v6->f0x0_64 == 0) {
            sub_14043b750(v1, 1);
            return 0;
        }
        v9 = *(uint32_u *)(v2 + 96);
        v10 = (uint64_t)v9 & 0xffff;
        if (v10 == 0xffff || (uint32_t)v10 > 4799) {
            sub_14043b750(v1, 1);
            return 0;
        }
        v11 = *(ptr_u *)((void *)v5 + (v10 << 3) + 3120);
        if (v11 == NULL) {
            sub_14043b750(v1, 1);
            return 0;
        }
        v12 = v11->f0x8_16;
        v13 = v11->f0x48_16 != 0;
        if (v9 >> 16 >= v12 || ((v12 != 0) | v13) == 0 || v11->f0x0_64 == 0) {
            sub_14043b750(v1, 1);
            return 0;
        }
        if ((uint8_t)sub_144da2930(a1->f0xc78_32) != 0) {
            return 0;
        }
        if (a1->f0xc98_32 == 0 || a1->f0xc9c_32 != 0) {
            return 0;
        }
        v14 = a1->f0xb4a_16;
        if (v14 < 0) {
            return 0;
        }
        if ((uint8_t)sub_140900f50((uint32_t)(int16_t)a1->f0xb48_16, (uint32_t)v14) != 0) {
            return 0;
        }
        local_14 = 0;
        v15 = sub_1454187a0(a1, &local_14);
        if ((uint8_t)v15 == 0) {
            return 0;
        }
        if (!(as_f32(local_14) >= 40000.0f)) {
            return 1;
        }
        v16 = sub_144fe7000(a1);
        if ((uint8_t)v16 != 0) {
            return 0;
        }
        return 1;
    }
    return 0;
}

int32_t sub_140900f50(uint32_t a1, int32_t a2)
{
    uint64_t v1;
    struct s_140900f50_32 *v2;
    uint32_t v3;

    v1 = (uint32_t)a2;
    sub_140004b40(&g_147f56698);
    v2 = *(ptr_u *)(*(uint64_u *)&g_148d7a9f8 + ((uint64_t)a1 << 6));
    if ((int32_t)sub_144fcbac0(v2->f0x38_64) <= a2) {
        v3 = 0;
    } else {
        v3 = (v1 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(v2->f0x10_64 + (v1 << 3)) != 0);
    }
    sub_144d9dab0(&g_147f56698);
    return v3;
}
