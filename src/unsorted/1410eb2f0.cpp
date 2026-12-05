#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410eb2f0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1403205a0.h"
#include "unsorted/140320ef0.h"
#include "unsorted/1410eb400.h"

struct class_1465c7450 *class_14638b200::vf1(uint64_t a2)
{
    struct s_1410eb2f0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465c7450 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a9e888));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465c7450 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465c7450 *)(v8))->ctor(this, a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465c7450 *class_1465c7450::ctor(struct class_14638b200 *a2, uint64_t a3)
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = a3;
    this->f0x20_64 = (uint64_t)a2;
    this->vt = ((struct class_1465c7450_vtbl *)((void *)&g_1465c7450));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0xa6ffa6cc, ((uint64_t)(((char *)((void *)a2)) + 8)));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0x99318b30, ((uint64_t)(((char *)((void *)a2)) + 48)));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0xb41ef47, ((uint64_t)(((char *)((void *)a2)) + 88)));
    return this;
}
