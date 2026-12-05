#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d3c40.h"
#include "unsorted/140003c80.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14258df30.h"
#include "unsorted/1431a51b0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/145245d40.h"

void class_1463cf6a0::vf1(uint32_t a2)
{
    this->sub_1403d3c60(a2);
    sub_145245d40(((struct s_14024d260_0 *)(*(uint64_u *)&g_14ab7f638)), a2); return;
}

uint64_t class_1463cf6a0::sub_1403d3c60(uint32_t a2)
{
    uint32_t v1, v2, v5, v9, v11;
    bool v3;
    struct s_1403d3c60_33 *v4;
    uint64_t v6, v10, v12;
    struct s_1403d3c60_32 *v7;
    void *v8;
    struct class_1463cf6f0 *v13;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    local_40 = a2;
    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = a2 & 0x3fffff;
        v3 = v2 != 0x3fffff;
        v4 = ((struct s_1403d3c60_33 *)(*(ptr_u *)(this->f0x8_64 + ((uint64_t)((v3 ? v2 : 0xffffffff) % v1) << 3))));
        for (;;) {
            if (v4 == NULL) break;
            v5 = v4->f0x0_32 & 0x3fffff;
            if ((uint8_t)(v3 ? (uint32_t)((v5 == v2) & (v5 != 0x3fffff)) : (uint32_t)(v5 == 0x3fffff)) == 0) goto continue_1403d3d2b;
            if (v4->f0x8_64 == 0) break;
            return 0x3fffff;
        continue_1403d3d2b:
            v4 = (struct s_1403d3c60_33 *)v4->f0x10_64;
        }
    }
    v6 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14ab3cdf8)), a2)));
    v7 = ((struct s_1403d3c60_32 *)(*(ptr_u *)v6));
    if (v7 == NULL) {
        return v6;
    }
    v6 = sub_144e50630(v7->f0x78_16);
    if ((uint32_t)v6 == 0) {
        return v6;
    }
    v8 = (void *)v7->f0x70_64;
    v9 = 0;
    for (;;) {
        v10 = sub_1403d3db0(v8, v9);
        if ((uint8_t)v10 == 0) break;
        v11 = v9 + 1;
        if ((uint32_t)v6 == v11) {
            return v10;
        }
        v9 = v11;
    }
    sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_3c, a2);
    v12 = sub_142590900(local_3c);
    v13 = (struct class_1463cf6f0 *)sub_1431a52f0();
    if (v13 != NULL) {
        ((struct class_1463cf6f0 *)(v13))->ctor(v7, (uint16_t)((uint16_t)v12 != 0xffff ? (uint32_t)v12 : 16));
    }
    local_38 = (uint64_t)v13;
    v6 = ((uint64_t)(sub_1431a54c0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 8)), &local_40, &local_38)));
    return v6;
}

int8_t sub_1403d3db0(void *a1, uint32_t a2)
{
    return *(uint64_u *)(((char *)(a1)) + ((uint64_t)a2 << 4)) != 0;
}
