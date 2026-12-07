#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140daf010.h"
#include "unsorted/140007b80.h"
#include "unsorted/140b2df40.h"
#include "unsorted/140daefd0.h"
#include "unsorted/140e4c8e0.h"

int32_t class_1462fe540::vf1(uint64_t a2)
{
    struct s_140daf010_32 *v1;

    v1 = (struct s_140daf010_32 *)sub_140e4c8e0((a2 << 32) + 0x5000000);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140b2df40(((struct s_140001140_32 *)(((char *)((void *)this)) + 8)), v1->f0x0_64, v1->f0x8_64);
}
