#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c2a4c0.h"
#include "unsorted/14016be90.h"
#include "unsorted/140c2a520.h"
#include "unsorted/1453589d0.h"

void class_1467236a0::sub_140c2a4c0(uint32_t a2)
{
    void *v1;

    v1 = (void *)this + ((uint64_t)a2 << 3);
    sub_1453589d0(v1 + 1368);
    sub_140c2a520(this->f0x420_64, (uint64_t)*(uint32_u *)((void *)this + ((uint64_t)(33 - (uint32_t)(a2 == 0)) << 2) + 1484) | 0x2deefadd00000000, 2);
    *(uint64_u *)(v1 + 1400) = 0;
    return;
}
