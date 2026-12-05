#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bfe120.h"
#include "unsorted/1408f7020.h"
#include "unsorted/140bfd4b0.h"
#include "unsorted/140bfe200.h"

void class_146393bb0::sub_140bfe120(uint8_t a2)
{
    uint32_t v1, v5, v6, v7;
    void *v2, *v9;
    uint64_t v3, v4, v8;
    uint8_t local_48[20];

    if ((uint8_t)sub_140bfe200(this->f0xec_32, this->f0xf0_32, a2) == 0) {
        return;
    }
    if ((this->f0x14d_8 & 2) != 0) {
        return;
    }
    v1 = this->f0xfc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x100_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3 + 240);
            if (v4 != 0) {
                v5 = this->f0xc8_32;
                v6 = this->f0xec_32;
                v7 = this->f0x8_32;
                v8 = this->f0x50_64;
                *(uint32_u *)&local_48[8] = v7;
                *(uint32_u *)&local_48[12] = v6;
                *(uint32_u *)&local_48[16] = v5;
                ((fn_t)v4)(((uint64_t)v2 + 15 + v3) & 0xfffffffffffffff0, local_48, v7, v8, v8);
            }
            v3 = v3 + 264;
        } while (((uint64_t)v1 << 8) + ((uint64_t)v1 << 3) != v3);
    }
    v9 = (void *)this->f0x50_64;
    sub_140bfdaf0(this, (uint32_t)VCALL(v9, 1)(v9));
    this->f0x14d_8 = this->f0x14d_8 | 2;
    return;
}
