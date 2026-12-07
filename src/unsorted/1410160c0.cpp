#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410160c0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14053c1d0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/14534a100.h"

uint64_t class_1466379a0::vf48(uint128_t a2)
{
    float v1;
    struct s_1410160c0_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_28[16];

    v1 = (float)as_f64((uint64_t)sub_14534a100(a2));
    v2 = (struct s_1410160c0_32 *)sub_14053c1d0(((struct s_140285030_32 *)(this->f0xe0_64)));
    v3 = v2->f0x8_32;
    v4 = v2->f0x0_64;
    *(uint64_u *)local_28 = v4;
    *(uint32_u *)&local_28[8] = v3;
    *(float_u *)&local_28[12] = as_f32((uint32_t)(v4 >> 32)) + v1;
    sub_140eb1860(((struct s_140285030_32 *)(this->f0xe0_64)), ((struct s_140303700_1 *)(local_28)), 1);
    this->f0xfd_8 = this->f0xfd_8 | 0x20;
    return sub_140eb5080(((struct class_14663d2d0 *)(this)));
}
