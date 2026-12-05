#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408656f0.h"
#include "unsorted/140051d40.h"
#include "unsorted/14011bb20.h"
#include "unsorted/144e58ce0.h"

void sub_1408656f0(struct s_1408656f0_0 *a1)
{
    sub_140865700(a1->f0x30_8, a1->f0x9c_32); return;
}

int32_t sub_140865700(uint8_t a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_140865700_32 *v2;

    v1 = (rbx & 0xffffffffffffff00) | 2;
    if (a1 == 3) {
        v2 = (struct s_140865700_32 *)sub_144e59150(a2);
        if (__builtin_expect(!!(v2 != NULL && v2->f0x164_32 != 0), 0)) {
            v1 = (rbx & 0xffffffffffffff00) | 3;
        }
    }
    return v1;
}
