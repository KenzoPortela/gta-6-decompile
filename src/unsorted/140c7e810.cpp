#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c7e810.h"
#include "unsorted/1400053d0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/145227760.h"

int8_t class_1463cd830::sub_140c7e810()
{
    struct s_145228e20_0 *v1;
    uint64_t v2;
    uint8_t v3;

    if (this->f0x78_32 == 1) {
        v1 = (struct s_145228e20_0 *)this->f0x8_64;
        v2 = sub_145228e20(v1, this->f0x48_32);
        v3 = (uint8_t)v2 ^ 1;
    } else {
        v3 = 0;
    }
    return v3;
}
