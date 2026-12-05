#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f9c840.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140062dd0.h"
#include "unsorted/140138e50.h"
#include "unsorted/144ea3070.h"

void sub_140f9c840(struct class_14668baa0 *a1)
{
    ((struct class_14668baa0 *)(a1))->vf1(); return;
}

void class_14668baa0::vf1()
{
    sub_140f9c890(this, 0);
    sub_140f9c880(this, 0);
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}

void sub_140f9c880(struct class_14668baa0 *a1, uint8_t a2)
{
    a1->f0x108_8 = a2;
    return;
}

uint64_t sub_140f9c890(struct s_140f9c890_0 *a1, struct s_140f9c890_1 *a2)
{
    struct s_140f9c890_1 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_140f9c890_1 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return (uint64_t)a1;
    }
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
        v1 = (struct s_140f9c890_1 *)a1->f0x100_64;
    }
    if (v1 == NULL) {
        v2 = (uint64_t)a1;
    } else {
        v3 = v1->f0x8_32;
        v1->f0x8_32 = v3 - 1;
        if (v3 != 1) {
            v2 = (uint64_t)a1;
        } else {
            v2 = VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x100_64 = (uint64_t)a2;
    a1 = (struct s_140f9c890_0 *)v2;
    return (uint64_t)a1;
}

void class_14668baa0::ctor()
{
    struct s_140f9c8e0_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18;
    struct s_140f9c8e0_33 *v3;
    struct s_140f9c8e0_34 *v5;
    struct s_140f9c8e0_35 *v7;
    struct s_140f9c8e0_36 *v9;
    struct s_140f9c8e0_37 *v11;
    struct s_140f9c8e0_38 *v13;
    struct s_140f9c8e0_39 *v15;
    struct s_140f9c8e0_40 *v17;

    this->vt = ((struct class_14668baa0_vtbl *)((void *)&g_14668baa0));
    this->vf1();
    v1 = (struct s_140f9c8e0_32 *)this->f0x100_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_140f9c8e0_33 *)this->f0xf0_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_140f9c8e0_34 *)this->f0xd8_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_140f9c8e0_35 *)this->f0xc0_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_140f9c8e0_36 *)this->f0xa8_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_32;
        v9->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v11 = (struct s_140f9c8e0_37 *)this->f0x90_64;
    if (v11 != NULL) {
        v12 = v11->f0x8_32;
        v11->f0x8_32 = v12 - 1;
        if (v12 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
    }
    v13 = (struct s_140f9c8e0_38 *)this->f0x78_64;
    if (v13 != NULL) {
        v14 = v13->f0x8_32;
        v13->f0x8_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(v13, 0)(v13, 1);
        }
    }
    v15 = (struct s_140f9c8e0_39 *)this->f0x60_64;
    if (v15 != NULL) {
        v16 = v15->f0x8_32;
        v15->f0x8_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
    }
    v17 = (struct s_140f9c8e0_40 *)this->f0x48_64;
    if (v17 != NULL) {
        v18 = v17->f0x8_32;
        v17->f0x8_32 = v18 - 1;
        if (v18 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
    }
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}
