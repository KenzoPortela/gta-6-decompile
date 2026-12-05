#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ae120.h"
#include "unsorted/1401dda30.h"
#include "unsorted/142f7c7c0.h"

void sub_1406ae120(uint32_t a1)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_149e24c9c > a1) {
        v1 = (uint64_t)a1 << 6;
        if ((uint8_t)sub_142f7c7c0(*(uint64_u *)&g_149e24ca0 + v1) == 0) {
            v2 = *(uint64_u *)&g_149e24ca0 + v1 + 48;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
        }
    }
    return;
}
