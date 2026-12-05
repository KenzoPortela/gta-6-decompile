#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403042e0.h"
#include "unsorted/14007a980.h"

float sub_1403042e0(struct s_1403042e0_0 *a1, struct s_1403042e0_1 *a2)
{
    uint32_t v1;

    a1->f0xd70_32 = a2->f0x0_32;
    a1->f0xd74_32 = a2->f0x4_32;
    a1->f0xd78_32 = a2->f0x8_32;
    v1 = a2->f0xc_32;
    a1->f0xd7c_32 = v1;
    return as_f32(v1);
}
