#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145716670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"

void sub_145716670(struct s_140daa740_0 *a1, struct s_145716670_1 *a2, struct s_145716670_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_38[8];
    uint32_t local_30;

    v1 = a5;
    sub_140daa740(a1, &local_30, a4, a3->f0x4_32, a3->f0x8_64);
    sub_140daa740(a1, local_38, v1, a3->f0x4_32, a3->f0x8_64);
    v2 = a2->f0x4_32;
    v3 = ((uint64_t)*(uint32_u *)&local_38[4] << 32) | local_30;
    a2->f0x4_32 = v2 + 1;
    *(uint64_u *)((void *)a2 + ((uint64_t)v2 << 3) + 8) = v3;
    return;
}
