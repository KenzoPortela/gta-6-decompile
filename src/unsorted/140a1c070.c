#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a1c070.h"
#include "unsorted/1405c6480.h"

int8_t sub_140a1c070(struct s_140a1c070_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x10_8;
    if (v1 == a2) {
        v2 = v1;
        a1->f0x10_8 = a2;
        return v2;
    }
    if (v1 == 0) {
        *(uint32_u *)&g_149099624 = *(uint32_u *)&g_149099624 + 1;
    } else {
        v3 = ((uint64_t)v1 << 2) + (uint64_t)g_149099628;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
    }
    if (a2 == 0) {
        *(uint32_u *)&g_149099624 = *(uint32_u *)&g_149099624 - 1;
        v2 = v1;
    } else {
        v2 = a2;
        v4 = (v2 << 2) + (uint64_t)g_149099628;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    }
    a1->f0x10_8 = a2;
    return v2;
}
