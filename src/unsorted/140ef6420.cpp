#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ef6420.h"
#include "unsorted/1404e8620.h"

void class_1461fa540::vf26(struct s_140ef6420_1 *a2)
{
    struct s_140ef6420_32 *v1;
    void *v2;

    if ((uint8_t)VCALL(a2, 0)(a2, 0x51873c31)   == 0) {
        return;
    }
    v1 = (struct s_140ef6420_32 *)a2->f0x18_64;
    v1->f0x8_64 = a2->f0x8_64;
    v1->f0x12_8 = a2->f0x12_8;
    v2 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    VCALL(v2, 26)(v2, v1); return;
}
