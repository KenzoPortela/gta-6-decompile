#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e2430.h"
#include "unsorted/140006180.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140306b30.h"
#include "unsorted/14031c540.h"
#include "unsorted/140323580.h"

void sub_1406e2430(void *a1)
{
    ((struct class_1466e18f0 *)((struct class_1466e18f0 *)((uint64_t)a1 + 1456)))->vf2();
    ((struct class_1466e1890 *)((struct class_1466e1890 *)((uint64_t)a1 + 928)))->vf2();
    sub_1406e24b0(((char *)(a1)) + 2208);
    sub_1406e2690(((struct s_1406e2690_0 *)(((char *)(a1)) + 3472)), *(uint8_t *)(((char *)(a1)) + 4832), *(uint8_t *)(((char *)(a1)) + 4833) & 1);
    sub_1406e24c0(((char *)(a1)) + 2672);
    sub_1406e2510(((char *)(a1)) + 48); return;
}

void sub_1406e24b0(void *a1)
{
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 8)))->vf10(); return;
}

void sub_1406e24c0(void *a1)
{
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 24)))->vf10(); return;
}

void class_1466e18f0::vf2()
{
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 56)))->vf10(); return;
}

void class_1466e1890::vf2()
{
    ((struct class_1465bbd20 *)((struct class_1465bbd20 *)((uint64_t)this + 64)))->vf10(0);
    ((struct class_1465bbd20 *)((struct class_1465bbd20 *)((uint64_t)this + 224)))->vf10(0); return;
}

void sub_1406e2510(void *a1)
{
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 72)))->vf10();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 200)))->vf10();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 328)))->vf10(); return;
}

void class_1465bbd20::vf10(uint64_t a2)
{
    uint32_t v1, v5, v6, v9, v11, v13;
    void *v2;
    uint64_t v3, v4, v8;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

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
        if (__builtin_expect(!!((v5 & 0x1ff0000) == 0), 0)) {
            v6 = this->f0x20_32;
            v7 = v5 == v6;
            this->f0x20_32 = v7 ? v5 + 1 : v6;
            if (v5 == v6) {
                this->sub_14031c540();
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
        } else {
            v8 = v5;
            v9 = this->f0x20_32;
            v10 = v5 == v9;
            this->f0x20_32 = v10 ? v5 + 256 : v9;
            if (v5 != v9) {
                v5 = v10 ? v8 : (uint64_t)v9;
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
                local_40 = v17;
                for (; v17 <= 4294967295; v17 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_40) != 0) goto L_b23;
                }
                v18 = this->f0x28_64;
                v19 = v17 == v18;
                this->f0x28_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (local_40 != (uint64_t)v17);
        L_b23:
            v5 = v8;
        }
    }
}

void sub_1406e2690(struct s_1406e2690_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v7;
    void *v2, *v5;
    uint64_t v3;
    uint8_t v4, v6;

    a1->f0x37c_32 = *(uint32_u *)(a1->f0x0_64 + ((uint64_t)a3 << 2) + 8);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 208)))->vf10();
    v1 = a1->f0xb4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0xb8_64;
        v3 = 0;
        v4 = 1;
        for (;;) {
            v5 = ((char *)(v2)) + v3;
            if (*(uint8_t *)(((char *)(v5)) + 9) != 1) {
                if (__builtin_expect(!!((v4 & 1) == 0), 0)) {
                    v4 = 0;
                } else {
                    v4 = *(uint8_t *)(((char *)(v5)) + 8);
                }
            } else {
                v6 = 1;
                if ((v4 & 1) == 0) {
                    v4 = *(uint8_t *)(((char *)(v5)) + 8);
                } else {
                    v4 = v6;
                }
            }
            v3 = v3 + 16;
            if ((uint64_t)v1 << 4 == v3) break;
        }
        if (v4 != 0) {
            v7 = 0x3f800000;
        } else {
            v7 = 0xbf800000;
        }
    } else {
        v7 = 0x3f800000;
    }
    a1->f0x384_32 = v7;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 336)))->vf10();
    a1->f0x38c_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)(a1->f0x0_64 + 36) * 0.001f;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 464)))->vf10();
    a1->f0x394_32 = *(uint32_u *)(a1->f0x0_64 + 28);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 592)))->vf10();
    a1->f0x3a0_32 = *(uint32_u *)(a1->f0x0_64 + 32);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 720)))->vf10(); return;
}
