#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404bd630.h"
#include "unsorted/14003f420.h"
#include "unsorted/1402b5780.h"
#include "unsorted/14031f560.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/140bbaec0.h"
#include "unsorted/1422afac0.h"
#include "unsorted/144de8380.h"
#include "unsorted/144ec8b60.h"
#include "unsorted/1450f2820.h"

int8_t sub_1404bd630(void)
{
    void *v1;
    struct s_144de8380_0 *v2;

    v1 = *(ptr_u *)&g_149e24da8;
    VCALL(v1, 1)(v1);
    v2 = *(ptr_u *)&g_1474f8af8;
    sub_144de8380(v2);
    sub_1404bd680(1);
    sub_1450f2820(v2);
    sub_1404bd6a0();
    VCALL(v1, 2)(v1);
    return 1;
}

void sub_1404bd680(uint32_t a1)
{
    sub_144ec8b60();
    sub_1422afb40(&g_147455f40, a1); return;
}

void sub_1404bd6a0(void)
{
    struct s_1404bd6a0_32 *v1;

    v1 = *(ptr_u *)&g_1499aad40;
    if (__builtin_expect(!!((v1->f0x6f8_8 & 1) == 0), 0)) {
        return;
    }
    sub_1402b5780(v1, v1->f0x5b8_32, 0); return;
}
