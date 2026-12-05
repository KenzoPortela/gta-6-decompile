#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403e3d30.h"
#include "unsorted/140090890.h"
#include "unsorted/14031cc90.h"
#include "unsorted/144e529a0.h"
#include "unsorted/144e52aa0.h"
#include "unsorted/145254030.h"
#include "unsorted/145647140.h"

int8_t sub_1403e3d30(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(local_1038, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1008, 4096);
    sub_1403e3d80();
    sub_144e529a0(local_1038);
    return 1;
}

void sub_1403e3d80(void)
{
    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_1403e3d90(); return;
    }
    return;
}

void sub_1403e3d90(void)
{
    sub_145254030(); return;
}
