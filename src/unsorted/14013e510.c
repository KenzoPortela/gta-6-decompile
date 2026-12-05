#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013e510.h"
#include "unsorted/14013e530.h"

int8_t sub_14013e510(void)
{
    uint64_t v1;

    v1 = sub_14013e530();
    return (uint8_t)v1 & (*(uint32_u *)&g_14a15abf4 != 0);
}
