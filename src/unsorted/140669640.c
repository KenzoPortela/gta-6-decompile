#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140669640.h"
#include "unsorted/140005030.h"
#include "unsorted/140053840.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400c0460.h"
#include "unsorted/14025f740.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/1405de930.h"
#include "unsorted/140a05900.h"
#include "unsorted/140b20480.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/145359a20.h"

int8_t sub_140669640(void)
{
    sub_140669650();
    return 1;
}

void sub_140669650(void)
{
    sub_140669670();
    sub_140669680(); return;
}

void sub_140669670(void)
{
    sub_1406696f0(); return;
}

void sub_140669680(void)
{
    sub_145359a20();
    sub_1406696a0(); return;
}

void sub_1406696a0(void)
{
    uint64_t local_8;

    sub_140347fd0(&local_8, &g_14ab50990);
    if (*(int32_u *)&g_14ab509c8 >= 1) {
        *(uint32_u *)&g_14ab56360 = *(uint32_u *)&g_14ab56360 + 1;
        sub_1450f6bb0(&g_14ab562f0);
    }
    sub_1402c59f0(local_8);
    return;
}

int32_t sub_1406696f0(void)
{
    uint32_t v1, v4;
    struct s_140669860_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149defc84;
    if (v1 != 0) {
        v2 = (struct s_140669860_0 *)&g_149defc90;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            sub_140669760(v2);
            v2 = (void *)v2 + 80;
            v3 = v3 - 80;
        } while (v3 != 0);
    }
    v4 = *(uint32_u *)&g_149defc84;
    *(uint32_u *)&g_149defc84 = 0;
    return v4;
}

int8_t sub_140669740(void)
{
    struct s_140669740_32 *v1;

    v1 = (struct s_140669740_32 *)sub_140a05b10();
    return v1->f0x0_32 + v1->f0x4_32 != 0;
}

void sub_140669760(struct s_140669860_0 *a1)
{
    uint64_t v1, v3, v5, v13;
    void *v2, *v4, *v6, *v10, *v11;
    uint32_t v7, v8, v9, v12, v14, v15;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83ed8;
    v3 = 0;
    v4 = *(ptr_u *)&g_14ab83ed0;
    v5 = (v1 >> 5) & 0xffffffff;
    do {
        v6 = v2 + (v3 << 2);
        v7 = ctz32(*(uint32_u *)v6);
        if (v7 >= 32) goto continue_b3;
        v8 = v7;
        v9 = 0xffffffff;
        for (;;) {
            v10 = v4 + (uint64_t)(v8 | ((uint32_t)v3 << 5)) * 592;
            v11 = v10 + 292;
            v12 = *(uint32_u *)v11;
            if (!((v12 >> 10) & 1)) {
                local_60 = (uint64_t)a1;
                local_68 = v5;
                local_70 = (uint64_t)v4;
                local_58 = *(uint128_t *)(v10 + 32);
                v13 = sub_140669860(a1, &local_58);
                v4 = (void *)local_70;
                v5 = local_68;
                a1 = (struct s_140669860_0 *)local_60;
                if ((uint8_t)v13 != 0) {
                    *(uint32_u *)v11 = v12 | 8;
                }
            }
            v14 = v9 & ~((uint32_t)1 << (v8 & 0x1f));
            v15 = ctz32(*(uint32_u *)v6 & v14);
            if (v15 > 31) break;
            v8 = v15;
            v9 = v14;
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 != v5);
    return;
}

int8_t sub_140669860(struct s_140669860_0 *a1, void *a2)
{
    uint128_t v1;
    float v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = sub_140b20480(a1, &local_18);
    v2 = a1->f0x44_f32;
    return v2 * v2 >= as_f32((uint32_t)v1);
}
