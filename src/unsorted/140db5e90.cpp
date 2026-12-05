#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140db5e90.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404660e0.h"
#include "unsorted/144d9a260.h"

struct class_1463d7670 *class_1463d7670::vf3(uint32_t a2)
{
    struct s_140db5e90_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_140db5f70(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012738));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140db5f70(struct class_1463d7670 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if ((uint64_t)a1 + 40 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x18_32 = 4;
    a1->f0x20_64 = 0;
    return;
}
