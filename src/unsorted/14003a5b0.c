#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14003a5b0.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007d30.h"
#include "unsorted/1447b4280.h"
#include "unsorted/1447b4820.h"

int8_t sub_14003a5b0(uint32_t a1, struct s_1447b44e0_0 *a2, void *a3, struct s_1447b44e0_1 *a4, uint64_t a5)
{
    return sub_14003a5d0(a3, a4, a2, a1, a5);
}

int8_t sub_14003a5d0(void *a1, struct s_1447b44e0_1 *a2, struct s_1447b44e0_0 *a3, uint64_t a4, uint64_t a5)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(a1 + 8) = 0x3f80000000000000;
    return sub_1447b4820(a3, a2, a1, a4, a5);
}
