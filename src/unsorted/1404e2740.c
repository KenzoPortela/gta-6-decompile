#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e2740.h"
#include "unsorted/1404e2710.h"
#include "unsorted/144db6ef0.h"

int8_t sub_1404e2740(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144db6ef0(*(uint32_u *)&g_14ab77b5c);
    if ((uint32_t)v1 != 0) {
        v2 = (uint32_t)v1 == 2;
    } else {
        v2 = 1;
    }
    return v2;
}
