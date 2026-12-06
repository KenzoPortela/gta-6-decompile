#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a8f370.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140485c60.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/140a8f3b0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"

uint64_t class_1466d9ae0::vf31()
{
    struct s_140a8f370_33 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140a8f370_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x170_8 = v1->f0x170_8 | 0x10;
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    return ((uint64_t)(sub_144ecf9b0()));
}
