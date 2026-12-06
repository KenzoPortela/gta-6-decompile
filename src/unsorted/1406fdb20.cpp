#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406fdb20.h"
#include "unsorted/1404e8620.h"

uint64_t class_1461fa540::vf24(struct s_1404e9210_1 *a2)
{
    void *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x51873c31)   == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    return VCALL(v1, 24)(v1, a2->f0x18_64);
}
