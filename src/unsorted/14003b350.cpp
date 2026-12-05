#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14003b350.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401d73b0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e4c830.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144eeabd0.h"
#include "unsorted/144f56f90.h"
#include "unsorted/145092970.h"

void class_146470ec0::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v6;
    struct s_14003b350_33 *v2;
    void *v3;
    uint128_t v4;
    struct s_14003b350_32 *v5;

    ((struct class_14646f4c0 *)((struct class_14646f4c0 *)this))->vf2(a2, a3, a4);
    v1 = (this->f0xa8c_32 & 0xfdffffff) | ((a2->f0xb0_32 << 11) & 0x2000000);
    this->f0xa8c_32 = v1;
    if ((a2->f0x100_8 & 0x40) != 0) {
        v2 = (struct s_14003b350_33 *)sub_144dd11e0(a2->f0x9c_32);
        if (v2 != NULL) {
            if (sub_144de7c70(v2->f0x27c_32) != 0) {
                v3 = ((char *)((void *)this)) + 825;
                v4 = *(uint128_u *)v3;
                *(uint128_u *)v3 = v_select8x16(u128(0xffffffffffffffff, 0xffffffffffffff00), v4 & u128(0xfafafafafafafafa, 0xfafafafafafafafa), v4 | u128(0x101010101010101, 0x101010101010101));
                this->f0x349_32 = this->f0x349_32 & 0xfafafafa;
                this->f0x34d_8 = this->f0x34d_8 & 0xfa;
                this->f0x34e_8 = this->f0x34e_8 & 0xfa;
                this->f0x34f_8 = this->f0x34f_8 & 0xfa;
                *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)this)) + 860) = v256(0, 0, 0, 0);
            }
        }
    }
    this->f0x123_8 = this->f0x123_8 & 0xf7;
    if ((this->f0x126_8 & 4) != 0) {
        v5 = (struct s_14003b350_32 *)sub_144f56f90(this);
        if (v5 != NULL) {
            this->f0xa84_32 = v5->f0x680_32;
            v6 = (v1 & 0xfeffffff) | (((uint32_t)v5->f0x8b0_8 & 1) << 24);
            this->f0xa8c_32 = v6;
            this->f0xa88_32 = v5->f0x684_32;
            this->f0xa8c_32 = (v6 & 0xff000000) | (v5->f0x8ac_32 & 0xffffff);
        }
    }
    return;
}

void class_14646f4c0::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    struct s_14003b4a0_32 *v1;
    struct s_1401d73b0_1 *v2;
    uint64_t local_118;

    ((struct class_14646d210 *)((struct class_14646d210 *)this))->vf2(a2, a3, a4);
    v1 = (struct s_14003b4a0_32 *)sub_144e929d0(this->f0x100_32);
    if (v1 != NULL) {
        if (this->f0xa61_8 == 1) {
            v2 = (struct s_1401d73b0_1 *)sub_144e4c830(v1->f0x58_32, v1->f0x84_8);
            local_118 = 32;
            sub_1401d73b0(((struct class_14646f330 *)(this)), v2, ((struct s_140001550_33 *)(&local_118)), (this->f0x37c_8 & 0x20) >> 5);
            sub_145092b80(((struct class_14646f330 *)(this)), 0, ((struct s_1400095e0_32 *)(&local_118)));
            this->f0xa61_8 = 0;
        }
    }
    return;
}
