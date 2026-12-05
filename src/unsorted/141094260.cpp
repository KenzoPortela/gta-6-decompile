#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141094260.h"
#include "unsorted/1400946a0.h"
#include "unsorted/1400946e0.h"
#include "unsorted/1409e4820.h"
#include "unsorted/141093fa0.h"
#include "unsorted/144f25d40.h"
#include "unsorted/14572cf70.h"

void class_14639e770::vf1()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint8_t local_48[8];
    uint8_t local_40[8];

    ((struct class_14639e560 *)((struct class_14639e560 *)this))->vf1();
    if (__builtin_expect(!!(this->f0x48_8 == 1), 0)) {
        if (__builtin_expect(!!(this->f0x38_8 == 1), 0)) {
            this->f0x49_8 = 1;
        } else {
            *(uint32_u *)&local_48[4] = this->f0x44_32;
            *(uint32_u *)local_48 = 0;
            v1 = this->f0x28_16;
            if (v1 != 0) {
                v2 = (void *)this->f0x20_64;
                v3 = 0;
                do {
                    v4 = *(ptr_u *)(((char *)(v2)) + v3);
                    VCALL(v4, 14)(v4, local_40);
                    sub_144f26070(((struct s_1400947e0_0 *)(local_48)), ((struct s_1400947e0_0 *)(local_40)));
                    v3 = v3 + 8;
                } while ((uint32_t)v1 << 3 != v3);
            }
            sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 64)), ((struct s_1400947e0_0 *)(local_48)));
        }
    }
    if (__builtin_expect(!!(this->f0x49_8 == 1), 0)) {
        sub_14572cf70(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 64)));
    }
    return;
}

void class_14639e560::vf1()
{
    uint64_t v1, v2, v6;
    void *v3, *v4;
    uint8_t v5;
    uint8_t local_30[12];
    uint8_t local_20[12];

    ((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->vf1();
    if (this->f0x28_16 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            v3 = *(ptr_u *)(this->f0x20_64 + v2);
            if (__builtin_expect(!!((uint8_t)VCALL(v3, 20)(v3)   != 0), 0)) {
                this->f0x38_8 = 1;
            }
            v4 = *(ptr_u *)(this->f0x20_64 + v2);
            if ((uint8_t)VCALL(v4, 42)(v4)   != 0) {
                this->f0x39_8 = 1;
            }
            v1 = v1 + 1;
        } while (v1 < this->f0x28_16);
    }
    if (__builtin_expect(!!((uint8_t)this->vt->vf20(this)   != 0), 0)) {
        v5 = 0;
    } else if ((uint8_t)this->vt->vf65(this)   != 0) {
        v5 = 0;
    } else {
        this->vt->vf61(this, local_30);
        if (__builtin_expect(!!(*(uint32_u *)&local_30[8] == 0xc906fc40), 0)) {
            v5 = 1;
        } else {
            this->vt->vf61(this, local_20);
            v5 = *(uint32_u *)&local_20[8] == 0x49121ec5;
        }
    }
    this->f0x3a_8 = v5;
    v6 = this->vt->vf46(this);
    this->vt->vf49(this, local_30, (uint32_t)(v6 - 1));
    sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 48)), ((struct s_1400947e0_0 *)(local_30)));
    return;
}

uint64_t class_14639cab0::vf42()
{
    void *v1;

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 5)(v1);
}

int8_t class_14639f230::vf5()
{
    return this->f0x14_8 ^ 1;
}

int8_t class_14639e770::vf20()
{
    return this->f0x49_8;
}

void class_14639c3d0::vf1()
{
    uint64_t v1;
    void *v2;

    if (this->f0x28_16 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(this->f0x20_64 + (v1 << 3));
            VCALL(v2, 1)(v2);
            v1 = v1 + 1;
        } while (v1 < this->f0x28_16);
    }
    return;
}
