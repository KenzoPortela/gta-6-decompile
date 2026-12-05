#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411c29b0.h"
#include "unsorted/140196350.h"
#include "unsorted/14052fa30.h"

void class_1461b6940::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_24);
    sub_1411c2a20(&local_28);
    v1 = local_24;
    if (v1 != local_28) {
        return;
    }
    v2 = this->f0x48_8;
    if ((v2 & 1) != 0) {
        sub_1411c2a30(this->f0x40_32, this->f0x44_32, ((struct s_140196350_32 *)(a2->f0x8_64)));
        v3 = this->f0x48_8;
    } else {
        v3 = v2;
    }
    if ((v3 & 2) != 0) {
        sub_1411c2a30(this->f0x40_32, this->f0x44_32, ((struct s_140196350_32 *)(a2->f0x10_64)));
    }
    return;
}

void sub_1411c2a20(void *a1)
{
    *(uint32_u *)a1 = 0xcb958fbc;
    return;
}

uint128_t sub_1411c2a30(uint32_t a1, uint32_t a2, struct s_1411c2a30_2 *a3)
{
    uint128_t xmm0;

    a3->f0x0_64 = 0;
    if (a1 != 1) {
        if (a1 == 2) {
            xmm0 = 0x3f800000;
            a3->f0x0_32 = xmm0;
        }
    } else {
        xmm0 = 0x3f000000;
        a3->f0x0_32 = xmm0;
    }
    if (a2 != 1) {
        if (a2 != 2) {
            return xmm0;
        }
        xmm0 = 0x3f800000;
    } else {
        xmm0 = 0x3f000000;
    }
    a3->f0x4_32 = xmm0;
    return xmm0;
}
