#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403242e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/144f7b6a0.h"

void sub_1403242e0(void)
{
    sub_1403242f0(); return;
}

void sub_1403242f0(void)
{
    sub_140324300(); return;
}

int8_t sub_140324300(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14ab87f7c != 0) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            v1 = sub_144f7b6a0();
            if ((uint8_t)v1 == 0) {
                return *(uint8_t *)&g_14abbe2e1 ^ 1;
            }
        }
    }
    return 0;
}
