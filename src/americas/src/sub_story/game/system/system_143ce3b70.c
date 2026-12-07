#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce3b70.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"

int8_t sub_143ce3b70(uint32_t a1)
{
    struct s_143ce3b70_32 *v1;
    uint32_t v2, v3;

    if ((int32_t)a1 < 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_149a631f0;
    v2 = a1 >> 8;
    if (v2 >= v1->f0xc_32) {
        return 0;
    }
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if (v3 >> 24 == (a1 & 0x7f) && (~v3 & v1->f0x30_32) == 0 && ((v3 ^ (a1 << 24)) & 0x7f000000) == 0) {
        return v1->f0x0_64 != 0;
    }
    return 0;
}
