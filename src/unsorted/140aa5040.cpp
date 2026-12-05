#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aa5040.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140165f30.h"
#include "unsorted/1406c26a0.h"
#include "unsorted/140a7a9a0.h"
#include "unsorted/142699c00.h"
#include "unsorted/1450225d0.h"
#include "unsorted/145791040.h"

int8_t sub_140aa5040(void)
{
    sub_140aa5060(*(uint32_u *)&g_14abbef4c);
    return 1;
}

void sub_140aa5060(uint128_t a1)
{
    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140aa5080(a1); return;
}

void class_146209258::sub_140aa5080(uint128_t a2)
{
    uint16_t v1;
    void *v2, *v7, *v9, *v13, *v14;
    uint64_t v3, v12, v15;
    uint32_t v4, v5, v10, v11, v16, v17, v18, v19;
    struct s_140aa5080_32 *v6;
    struct s_145791040_0 *v8;
    int32_t v20, v21;

    this->sub_142699c00(a2);
    this->f0x8_32 = this->f0x8_32 + 1;
    this->f0x14_32 = 0;
    v1 = this->f0x58_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x50_64;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(v2)) + (v3 << 2));
        if (v4 != 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = ((uint32_t)(uint16_t)v3 << 5) | ctz32(v4);
    do {
        if ((int32_t)v5 >= (int32_t)this->f0x44_32) {
            return;
        }
        v6 = ((struct s_1406c26a0_32 *)(*(ptr_u *)(this->f0x48_64 + ((uint64_t)v5 << 3))));
        if ((v6->f0x518_8 & 1) == 0) {
            if ((uint8_t)sub_1450225d0(((struct s_140007c20_0 *)(v6)), a2, 0) != 0) goto L_b11;
            v7 = ((char *)((void *)this)) + 100;
            v8 = ((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 96));
            v9 = ((char *)((void *)this)) + 104;
        } else {
            v7 = ((char *)((void *)this)) + 180;
            v8 = ((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 176));
            v9 = ((char *)((void *)this)) + 184;
        }
        v10 = *(uint32_u *)v7;
        if (v10 == *(uint32_u *)v8) {
            v11 = v10;
            sub_145791040(v8, (v11 < 2 ? 1 : v11 >> 1) + v11);
            v12 = *(uint32_u *)v7;
        } else {
            v12 = v10;
        }
        v13 = *(ptr_u *)v9;
        *(uint32_u *)v7 = v12 + 1;
        *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v6;
    L_b11:
        v14 = (void *)this->f0x50_64;
        v15 = v5 >> 5;
        v16 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v5 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v14)) + (v15 << 2));
        if (v16 != 0) {
            v17 = v16;
        } else {
            v18 = (uint32_t)this->f0x58_16 - 1;
            do {
                if (v18 == (uint32_t)v15) {
                    return;
                }
                v15 = (uint32_t)v15 + 1;
                v19 = *(uint32_u *)(((char *)(v14)) + (v15 << 2));
            } while (v19 == 0);
            v17 = v19;
        }
        v20 = (uint32_t)v15 << 5;
        v21 = ctz32(v17) | v20;
        if (v21 >= this->f0x5a_16) {
            return;
        }
        v5 = v21;
    } while (v20 > -1);
    return;
}
