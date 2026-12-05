#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d2b330.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1409d25f0.h"
#include "unsorted/144dda430.h"

void class_1466263c0::vf32()
{
    struct s_140d2b330_32 *v1;
    uint8_t local_28[25];

    v1 = (struct s_140d2b330_32 *)this->f0x4b8_64;
    if (v1 != NULL) {
        if (v1->f0x630_8 == 0) {
            *(uint128_t *)local_28 = 0;
            *(uint64_u *)&local_28[16] = 0xffffffff00000000;
            *(uint8_t *)&local_28[24] = 0;
            sub_1401272f0(((struct class_146627d10 *)(v1)), ((uint64_t)(local_28)));
        }
    }
    this->f0x4b8_64 = 0;
    sub_144ddab30(((char *)((void *)this)) + 1120);
    return;
}
