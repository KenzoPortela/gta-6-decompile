#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140369980.h"
#include "unsorted/14011f640.h"
#include "unsorted/141089140.h"
#include "unsorted/14265ace0.h"

void sub_140369980(struct s_14265c740_0 *a1, uint16_t a2)
{
    if ((uint8_t)sub_1403699e0() != 0) {
        sub_14265c740(a1, a2);
    }
    if ((uint8_t)sub_1403699f0() != 0) {
        sub_14265cae0(a1, a2);
    }
    if ((uint8_t)sub_140369a00() != 0) {
        sub_14265ccd0(a1, a2); return;
    }
    return;
}

int8_t sub_1403699e0(void)
{
    return *(uint8_t *)&g_1476d4a88;
}

int8_t sub_1403699f0(void)
{
    return *(uint8_t *)&g_1476d4c38;
}

int8_t sub_140369a00(void)
{
    return *(uint8_t *)&g_1476d4d08;
}
