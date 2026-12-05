#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006acc0.h"
#include "unsorted/14001b330.h"
#include "unsorted/144df2420.h"

void class_1465e69a0::vf17()
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
    if ((uint8_t)sub_144df3e80(&local_18) != 0) {
        if ((this->f0x50_8 & 1) == 0) {
            return;
        }
    }
    v1 = (void *)this->f0x20_64;
    VCALL(v1, 17)(v1); return;
}
