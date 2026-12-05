#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14048eb80.h"
#include "unsorted/14048ebe0.h"
#include "unsorted/144e4ba80.h"

void sub_14048eb80(void)
{
    uint8_t v1;
    uint64_t v2;

    v1 = (uint8_t)sub_14048ebc0();
    if (__builtin_expect(!!(v1 >> 1 != (uint8_t)sub_14048ebd0()), 0)) {
        if (v1 < 2) {
            v2 = 0;
        } else {
            v2 = sub_144e4ba80();
        }
        *(uint32_u *)&g_1499ffa70 = v2;
    }
    sub_14048ebe0(); return;
}

int8_t sub_14048ebc0(void)
{
    return *(uint8_t *)&g_147446278;
}

int8_t sub_14048ebd0(void)
{
    return *(uint32_u *)&g_1499ffa70 != 0;
}
