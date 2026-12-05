#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14095c4a0.h"
#include "unsorted/140127220.h"
#include "unsorted/14095c500.h"
#include "unsorted/142f4e0f0.h"
#include "unsorted/1452fb8a0.h"

uint64_t sub_14095c4a0(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_14095c4a0_32 *rax;
    uint64_t v1;
    uint128_t local_18;

    if ((a2 >> 8) & 1) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 1;
    }
    rax = (struct s_14095c4a0_32 *)sub_1452fb8a0(a3, 0);
    if (rax == NULL) {
        return sub_14095c500(a1);
    }
    if ((rax->f0xb26e_8 & 4) == 0) {
        local_18 = *(uint128_t *)(a1 + 112);
        v1 = sub_142f51a50(rax, &local_18);
        return v1;
    }
    return ((uint64_t)rax & 0xffffffffffffff00) | 1;
}
