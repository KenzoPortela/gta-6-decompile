#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14087d530.h"
#include "unsorted/140018d40.h"
#include "unsorted/140462620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144de8350.h"

void class_14633ab30::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7;
    struct s_14087d530_32 *v4;

    this->vt = ((struct class_14633ab30_vtbl *)((void *)&g_14633ab30));
    sub_14087d620(this);
    v1 = (void *)this->f0x68_64;
    v2 = this->f0x64_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        do {
            v4 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v1)) + v3 + 40)));
            if (v4 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v4->f0x30_64)));
            }
            v3 = v3 + 80;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 6) != v3);
        v1 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v5 = this->f0x58_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x34_32 = 0;
    v6 = this->f0x38_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v7 = this->f0x28_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)this))->dtor(); return;
}

uint64_t sub_14087d620(struct class_14633ab30 *a1)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v8, v10, v11;
    bool v2, v5, v9, v12;
    struct s_14087d620_32 *v6, *v7;
    struct s_14087d620_33 *v13, *v14;
    uint8_t local_8[8];

    *(uint64_u *)local_8 = rax;
    v1 = a1->f0x4c_32;
    v2 = v1 == 0;
    a1->f0x4c_32 = v2 ? 1 : v1;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            *(uint32_u *)local_8 = 0;
            for (;;) {
                if (*(uint32_u *)local_8 >= v3) break;
                *(uint32_u *)local_8 = *(uint32_u *)local_8 + 1;
            }
            v4 = a1->f0x4c_32;
            v5 = v4 == 0;
            a1->f0x4c_32 = v5 ? 1 : v4;
            if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        }
    }
    v6 = (struct s_14087d620_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        for (;;) {
            v7 = (struct s_14087d620_32 *)v6->f0x0_64;
            *(uint128_u *)v6 = 0;
            v6->f0x10_32 = 0xffffffff;
            if (v7 == NULL) break;
            v6 = v7;
        }
    }
    a1->f0x40_64 = 0;
    a1->f0x4c_32 = 0;
    v8 = a1->f0x7c_32;
    v9 = v8 == 0;
    a1->f0x7c_32 = v9 ? 1 : v8;
    if ((uint32_t)(v9 ? 0 : (uint64_t)v8) == 1) {
        v10 = 8;
        for (;;) {
            *(uint32_u *)&local_8[4] = 0;
            for (;;) {
                if (*(uint32_u *)&local_8[4] >= v10) break;
                *(uint32_u *)&local_8[4] = *(uint32_u *)&local_8[4] + 1;
            }
            v11 = a1->f0x7c_32;
            v12 = v11 == 0;
            a1->f0x7c_32 = v12 ? 1 : v11;
            if ((uint32_t)(v12 ? 0 : (uint64_t)v11) != 1) break;
            v10 = shl32(v10, (uint8_t)(v10 < 1024));
        }
    }
    v13 = (struct s_14087d620_33 *)a1->f0x70_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        for (;;) {
            v14 = (struct s_14087d620_33 *)v13->f0x0_64;
            *(uint128_u *)v13 = 0;
            v13->f0x10_32 = 0xffffffff;
            if (v14 == NULL) break;
            v13 = v14;
        }
    }
    a1->f0x70_64 = 0;
    a1->f0x7c_32 = 0;
    return *(uint64_u *)local_8;
}
