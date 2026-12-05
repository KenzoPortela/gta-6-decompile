#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b5fcf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140494be0.h"
#include "unsorted/1404d8000.h"
#include "unsorted/140763350.h"
#include "unsorted/1407cae10.h"
#include "unsorted/140b5ff20.h"
#include "unsorted/140d63670.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1450718b0.h"

void class_1462f9c20::vf3(struct s_1400016d0_33 *a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2;

    if (this->f0x28_8 != 1) {
        this->sub_140b5fe50(a2, a3);
        if (this->f0x28_8 == 1) {
            this->f0x10_32 = *(uint32_u *)&g_14a02e1c8;
            this->f0x14_32 = *(uint32_u *)&g_14abbef40;
        }
        return;
    }
    v1 = this->f0x14_32;
    if (v1 >= 0) {
        if ((uint8_t)sub_1407caee0(this->f0x10_32, (uint32_t)v1) == 0) {
            sub_140763350(((struct class_1462f9a60 *)(this)), a2->f0x9c_32, (uint32_t)a3, 0); return;
        }
    }
    this->f0x14_32 = 0xffffffff;
    v2 = sub_1407635b0(this, ((struct s_1407635b0_1 *)(sub_1450718b0(a2, 1))));
    this->f0x28_8 = (uint8_t)v2 ^ 1;
    sub_140763350(((struct class_1462f9a60 *)(this)), a2->f0x9c_32, (uint32_t)a3, (uint32_t)v2); return;
}

void class_1462f9ba0::vf3(struct s_1400016d0_33 *a2)
{
    struct s_140494be0_0 *v1;
    int32_t v2;
    struct s_140b5fd90_32 *v3;

    v1 = ((struct s_140494be0_0 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_140494be0(v1, 0xe465ce34) != 0) {
        this->f0x28_8 = 1;
        return;
    }
    if ((uint8_t)sub_140494be0(v1, 0xd7eed789) != 0) {
        this->f0x28_8 = 1;
        return;
    }
    if ((uint8_t)sub_140494be0(v1, 0x269cdec) != 0) {
        this->f0x28_8 = 1;
        return;
    }
    if (this->f0x28_8 != 1) {
        return;
    }
    v2 = this->f0x34_32;
    if ((uint8_t)sub_1407caee0(this->f0x30_32, (uint32_t)v2) != 0) {
        v3 = (struct s_140b5fd90_32 *)sub_14504fd40(a2);
        if (v3 != NULL) {
            if ((uint8_t)sub_140d63670(((struct s_140450eb0_36 *)(v3->f0x78_64))) != 0) goto L_b9;
        }
        this->vt->vf2(this, 0);
        this->f0x34_32 = 0xffffffff;
        return;
    }
L_b9:
    if (v2 > -1) {
        return;
    }
    this->f0x30_32 = *(uint32_u *)&g_14a02e1b4;
    this->f0x34_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void class_1462f9c20::sub_140b5fe50(struct s_1400016d0_33 *a2, uint32_t a3)
{
    struct s_140b5fe50_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;
    uint64_t local_38;

    v1 = (struct s_140b5fe50_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_38, v1->f0x2b10_16, v1->f0x2b12_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = *(uint32_u *)&g_14a02e1d4;
        if ((uint32_t)sub_140b5ff20(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_38))))), 0, v4, 0.5f, v3, 1) == 2) {
            this->f0x28_8 = 1;
            this->f0x14_32 = 0xffffffff;
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
    sub_140763350(((struct class_1462f9a60 *)(this)), a2->f0x9c_32, a3, v2); return;
}
