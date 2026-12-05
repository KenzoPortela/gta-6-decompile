#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f6980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144f8a000.h"

uint64_t class_1465e74a0::vf8(uint64_t a2, void *a3)
{
    void *v1;
    uint8_t local_30[20];

    v1 = (void *)this->f0x18_64;
    sub_144f8a590(((struct s_140995520_32 *)(local_30)), ((struct class_1465ea210 *)(VCALL(v1, 25)(v1))));
    VCALL(a3, 3)(a3, a2, *(uint32_u *)&local_30[16]);
    return a2;
}
