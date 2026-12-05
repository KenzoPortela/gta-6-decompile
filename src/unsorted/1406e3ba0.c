#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e3ba0.h"
#include "unsorted/140090890.h"
#include "unsorted/140358c00.h"
#include "unsorted/140470a10.h"

int32_t sub_1406e3ba0(void)
{
    struct s_1406e3ba0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_149f13f20;
    if ((v1->f0x5a1_8 & 1) != 0) {
        sub_140470a40(v1);
        v1->f0x5a1_8 = 0;
        v1->f0x1124_32 = 0;
        sub_1406e3bf0();
    }
    v2 = v1->f0x1120_32;
    v1->f0x1120_32 = 2;
    return v2;
}

void sub_1406e3bf0(void)
{
    *(uint8_t *)&g_149dbbd70 = 0;
    return;
}
