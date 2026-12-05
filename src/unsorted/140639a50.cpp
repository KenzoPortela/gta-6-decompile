#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140639a50.h"
#include "unsorted/140067d10.h"
#include "unsorted/1401288e0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144ffa0e0.h"
#include "unsorted/1453511d0.h"

void class_1462ea990::vf8(struct s_140639a80_1 *a2)
{
    sub_144fd53d0(this);
    ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->vf8(a2); return;
}

void class_1462ea920::vf8(struct s_140639a80_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;

    if ((uint8_t)sub_144ffa0e0(a2->f0x50_32, a2->f0xb0_32) == 0) {
        return;
    }
    v1 = this->vt->vf2(this);
    v2 = VCALL(a2, 2)(a2);
    if (v1 != 0 && v1 == v2) {
        v3 = a2->f0xb0_32;
        v4 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v3, (uint32_t)v4) <= 0x240c83ff) {
            v5 = sub_1453511d0(this->f0x50_32, this->f0xb0_32);
            if ((uint8_t)sub_144e3f250((uint32_t)v5, v3) != 0) {
                *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 128);
                this->f0xb0_32 = v3;
                this->f0xbc_32 = a2->f0xbc_32;
                *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 144);
            }
        }
    }
    return;
}
