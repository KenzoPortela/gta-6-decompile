#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404879b0.h"
#include "unsorted/140019db0.h"
#include "unsorted/14522dd90.h"

uint128_t sub_1404879b0(void)
{
    uint64_t v1;

    v1 = sub_14522dd90();
    sub_1404879d0((uint8_t)v1);
    return sub_1404879f0();
}

void sub_1404879d0(uint8_t a1)
{
    *(uint8_t *)(g_1477d8d10 + *(int32_u *)&g_14a210d10) = a1;
    return;
}

uint128_t sub_1404879f0(void)
{
    v256_t v1;

    v1 = *(v256_u *)&g_147531160;
    *(v256_u *)&g_1477d8d20 = v1;
    return trunc128_256(v1);
}
