#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013e540.h"
#include "unsorted/140018bd0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140062b90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010ae60.h"
#include "unsorted/140612810.h"
#include "unsorted/140692440.h"
#include "unsorted/142ba89d0.h"
#include "unsorted/144d9fa60.h"
#include "unsorted/144e96700.h"
#include "unsorted/144ea2f50.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144ffe2e0.h"
#include "unsorted/145007760.h"
#include "unsorted/1451a3410.h"

void class_14633c080::vf4(struct s_1406947a0_33 *a2)
{
    sub_14013e550(a2, this); return;
}

void sub_14013e550(struct s_144ffe2e0_0 *a1, struct class_14633c080 *a2)
{
    struct class_14633baa0 *v1;

    v1 = (struct class_14633baa0 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17b68)));
    if (v1 == NULL) {
        v1 = (struct class_14633baa0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 40, 16);
    }
    ((struct class_14633baa0 *)(v1))->ctor(a1, a2);
    sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg); return;
}

struct class_14633baa0 *class_14633baa0::ctor(void *a2, struct class_14633c080 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633baa0_vtbl *)((void *)&g_14633baa0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    sub_14013e670(this, a3->f0x14_8, 0, a3->f0x10_32);
    return this;
}

uint64_t class_14633baa0__vf1(void)
{
    return 0x403e3;
}

int32_t class_14633b850__vf1(void)
{
    return 0x2ed6;
}

int32_t class_14633bac0__vf1(void)
{
    return 6210;
}

int32_t class_14633bd80__vf1(void)
{
    return 1856;
}

uint64_t class_14633ba20__vf1(void)
{
    return 0x34fc7;
}

uint64_t class_14633bd40__vf1(void)
{
    return 0x31fc3;
}

void sub_14013e670(struct class_14633baa0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    void *v1, *v10;
    uint64_t v2, v6, v15;
    struct s_14013e670_33 *v3, *v8, *v14;
    uint32_t v4, v5;
    struct s_144ea2f50_0 *v7;
    uint8_t v9, v11, v13;
    struct s_14013e670_34 *v12;
    uint32_t local_4c;
    uint8_t local_48[24];

    v1 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)a1->f0x8_64 + 156));
    if (a3 == 0) {
        v2 = VCALL(v1, 13)(v1, a1->f0x10_8);
        v3 = (struct s_14013e670_33 *)a1->f0x18_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        a1->f0x18_64 = v2;
    }
    local_4c = a4;
    if (a4 != 0) {
        v4 = a4;
    } else {
        VCALL(v1, 18)(v1, local_48, a1->f0x10_8);
        v5 = *(uint32_u *)local_48;
        local_4c = v5;
        v4 = v5;
    }
    if (v4 == a1->f0x20_32) {
        return;
    }
    a1->f0x20_32 = v4;
    v6 = ((uint64_t)(sub_140612810(&local_4c)));
    v7 = (struct s_144ea2f50_0 *)sub_145007fc0(((void *)(a1->f0x8_64)), a1->f0x10_8);
    if (a3 != 0) {
        sub_144ea2f50(v7, 0);
        sub_140018c20(((struct class_14633aac0 *)(a1->f0x18_64)));
        sub_142ba89d0(((struct s_142ba89d0_0 *)(a1->f0x18_64)));
    }
    v8 = (struct s_14013e670_33 *)a1->f0x18_64;
    *(ptr_u *)local_48 = v7;
    *(ptr_u *)&local_48[8] = a1;
    *(uint64_u *)&local_48[16] = v6;
    VCALL(v8, 1)(v8, local_48);
    v9 = a1->f0x12_8;
    a1->f0x12_8 = ((v9 ^ a2) & 1) ^ v9;
    v10 = (void *)a1->f0x8_64;
    v11 = *(uint8_t *)(((char *)(v10)) + ((int8_t)a1->f0x10_8 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6) + 25);
    if (v11 != 30) {
        v12 = ((struct s_1400c87d0_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)v11 << 3) + 160)));
        if (v12 != NULL) {
            v13 = v12->f0x12_8;
            if ((v13 & 4) == 0) {
                v12->f0x12_8 = ((v13 ^ a2) & 1) ^ v13;
            }
        }
    }
    a1->f0x24_8 = a3;
    if (a2 == 0) {
        v14 = (struct s_14013e670_33 *)a1->f0x18_64;
        v15 = a3;
        ((fn_t)*(uint64_u *)(v14->f0x0_64 + (v15 << 3) + 16))(v14, v15);
    }
    return;
}
