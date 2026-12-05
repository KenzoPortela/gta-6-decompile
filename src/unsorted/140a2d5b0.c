#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a2d5b0.h"
#include "unsorted/1401784d0.h"

void sub_140a2d5b0(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_14877e510 != 0) {
        v1 = *(uint32_u *)&g_14877e510;
        *(uint32_u *)&g_14877e510 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_14877e518);
        }
        *(uint32_u *)&g_14877e510 = 0;
    }
    return;
}
