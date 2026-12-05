#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14062b490.h"
#include "unsorted/1400c3c60.h"
#include "unsorted/144ea3070.h"

void sub_14062b490(struct class_14668c1e0 *a1, void *a2)
{
    ((struct class_14668c1e0 *)(a1))->vf3(a2);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10009);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10005);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10008); return;
}

void class_14668c1e0::vf3(void *a2)
{
    if (__builtin_expect(!!((this->f0x20_8 & 1) == 0), 0)) {
        sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xc0016);
        sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10008);
    }
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000a); return;
}
