#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401f66b0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140066af0.h"
#include "unsorted/1409d8df0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451edfd0.h"

void class_14653e240::vf25(struct s_14002cd70_0 *a2)
{
    struct s_1409d8df0_0 *v1;

    if (this->f0x860_64 == (uint64_t)a2) {
        *(uint128_t *)(((char *)((void *)this)) + 2848) = 0;
        *(v256_u *)(((char *)((void *)this)) + 2016) = v256(0, 0, 0, 0);
    } else if ((uint8_t)sub_1451edfd0(a2) != 0) {
        v1 = (struct s_1409d8df0_0 *)sub_1450f21c0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
        sub_1409d8df0(v1); return;
    }
    return;
}
