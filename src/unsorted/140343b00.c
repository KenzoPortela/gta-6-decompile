#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140343b00.h"

int32_t sub_140343b00(struct s_140343b00_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140343b30(a1->f0x0_64, a1->f0x8_64, a1->f0x10_64, a2)   << 2;
    return v1;
}

uint64_t sub_140343b30(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    return VCALL(a2, 9)(a2, a1, a3, a4);
}
