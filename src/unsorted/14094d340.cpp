#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14094d340.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140151590.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14034fa30.h"
#include "unsorted/14044d8f0.h"
#include "unsorted/140995080.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"
#include "unsorted/1450422a0.h"
#include "unsorted/1450cb0e0.h"

void sub_14094d340(struct s_14094d340_0 *a1, uint32_t a2, struct s_14094d540_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_14094d340_32 *v5;
    bool v12;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 18) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 117);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_14094d540(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974c88));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v5->f0x18_64 != 0), 0)) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_14094d4a0(struct s_14094d4a0_0 *a1, struct s_14094d4a0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_14651efb0 *)((struct class_14651efb0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_14651efb0::vf2()
{
    sub_14094d510(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156)); return;
}

void sub_14094d510(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        *(uint8_t *)(*(uint64_u *)&g_147c331c8 + v1) = 0;
        *(uint8_t *)(*(uint64_u *)&g_147c331d8 + v1) = 0;
    }
    return;
}

void sub_14094d540(struct s_14094d540_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    void *v2;

    sub_14094d5c0(((struct s_14094d5c0_0 *)(a1)), 0);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x168_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 360);
    }
    a1->f0x168_64 = 0;
    a1->f0xd8_64 = 16;
    a1->f0x90_64 = 16;
    sub_1450422a0(((struct s_140d885d0_0 *)(((char *)((void *)a1)) + 108)));
    v2 = (void *)a1->f0x20_64;
    if (v2 != NULL) {
        sub_14094d5e0(((struct s_14034fa30_0 *)(*(uint64_u *)v2)));
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_14094d5c0(struct s_14094d5c0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x15a_8 != a2), 0)) {
        a1->f0x15a_8 = a2;
        *(uint32_u *)&g_14926abe0 = *(uint32_u *)&g_14926abe0 + (((uint32_t)a2 - 1) | 1);
    }
    return;
}

void sub_14094d5e0(struct s_140995a30_0 *a1)
{
    if (a1 != NULL) {
        sub_140995a30(a1); return;
    }
    return;
}
