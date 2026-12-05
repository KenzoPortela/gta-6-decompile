#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407c5c40.h"
#include "unsorted/140006180.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140306b30.h"
#include "unsorted/140323580.h"
#include "unsorted/140487390.h"
#include "unsorted/1404a8b90.h"
#include "unsorted/1407c6b20.h"
#include "unsorted/140b69900.h"

void sub_1407c5c40(struct s_1407c5c40_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    float v3;

    ((struct class_1465bb960 *)((struct class_1465bb960 *)a1))->vf10();
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)a1 + 512)))->vf10(0);
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)a1 + 384)))->vf10(0);
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)a1 + 896)))->vf1();
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)a1 + 1304)))->vf1();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 1712)))->vf10();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 1840)))->vf10();
    v1 = ((char *)((void *)a1)) + 1968;
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)v1))->vf10(0);
    v2 = ((char *)((void *)a1)) + 2104;
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)v2))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 640)))->vf10();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 768)))->vf10();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 128)))->vf10();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 256)))->vf10();
    v3 = a1->f0x528_f32;
    a1->f0xa78_f32 = (a1->f0x390_f32 + a1->f0x388_f32) * a1->f0x38c_f32;
    a1->f0xa70_f32 = (v3 + a1->f0x520_f32) * a1->f0x524_f32;
    a1->f0xa9c_8 = (uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)v1))->vf6();
    a1->f0xa9d_8 = (uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)v2))->vf6();
    ((struct class_1465c0c10 *)((struct class_1465c0c10 *)((uint64_t)a1 + 2240)))->vf10(a2); return;
}

void class_1465bbd90::vf1()
{
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 24)))->vf10();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 152)))->vf10();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 280)))->vf10(); return;
}

void class_1465c0c10::vf10(uint8_t a2)
{
    uint32_t v1, v5, v7, v9, v11, v13;
    void *v2;
    uint64_t v3, v4, v6;
    bool v8, v10, v15, v19;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            if (__builtin_expect(!!((uint8_t)this->vt->vf5(this, v4)   == 0), 0)) {
                this->vt->vf4(this, v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = this->f0x20_32;
    for (;;) {
        v6 = v5;
        if (__builtin_expect(!!((v5 & 0x1ff0000) == 0), 0)) {
            v7 = this->f0x20_32;
            v8 = v5 == v7;
            this->f0x20_32 = v8 ? v5 + 1 : v7;
            if (v5 == v7) {
                this->sub_140b69900(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v5 = v8 ? v6 : (uint64_t)v7;
        } else {
            v9 = this->f0x20_32;
            v10 = v5 == v9;
            this->f0x20_32 = v10 ? v5 + 256 : v9;
            if (v5 != v9) {
                v5 = v10 ? v6 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            if (v11 != 0) {
                v12 = this->f0x28_64;
                v13 = v11;
                for (;;) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = this->f0x28_64;
                    } else {
                        v14 = this->f0x28_64;
                        v15 = v12 == v14;
                        this->f0x28_64 = v15 ? v12 + -4294967296 : v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b23;
                        v12 = v16;
                    }
                    if (v13 == 1) break;
                    v13 = v13 - 1;
                }
            }
            v17 = this->f0x28_64;
            do {
                local_48 = v17;
                for (; v17 <= 4294967295; v17 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_48) != 0) goto L_b23;
                }
                v18 = this->f0x28_64;
                v19 = v17 == v18;
                this->f0x28_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (local_48 != (uint64_t)v17);
        L_b23:
            v5 = v6;
        }
    }
}
