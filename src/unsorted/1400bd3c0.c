#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400bd3c0.h"
#include "unsorted/140071fe0.h"
#include "unsorted/140076ee0.h"
#include "unsorted/1400bd420.h"

uint64_t sub_1400bd3c0(struct s_1400bd3c0_0 *a1)
{
    uint8_t v1;
    bool v2, v6;
    uint64_t v3, v7;
    uint32_t v4, v5;

    if (*(int16_u *)&g_14928d7e8 < 1) {
        return VCALL(a1, 29)(a1);
    }
    v1 = a1->f0x74_8;
    v2 = v1 == 0;
    a1->f0x74_8 = v2 ? 1 : v1;
    v3 = v2 ? 0 : (uint64_t)v1;
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v4 = *(uint32_u *)&g_14927403c;
    v3 = *(uint32_u *)&g_149274040;
    for (;;) {
        if ((uint32_t)v3 == v4) {
            return v3;
        }
        v5 = *(uint32_u *)&g_149274040;
        v6 = (uint32_t)v3 == v5;
        *(uint32_u *)&g_149274040 = v6 ? (uint32_t)(v3 + 1) : v5;
        v7 = v6 ? v3 : (uint64_t)v5;
        if ((uint32_t)v3 != v5) {
            v3 = v7;
        } else {
            break;
        }
    }
    return sub_1400bd420((void *)&g_149274044 + ((uint64_t)(uint32_t)v7 << 3), a1);
}
