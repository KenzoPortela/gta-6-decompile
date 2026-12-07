#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b38540.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/peds/peds_141c8b2f0.h"
#include "americas/src/sub_story/game/script/script_1421468b0.h"

void sub_145b38540(uint32_t a1, void *a2)
{
    uint128_t local_28;

    *(uint64_u *)&g_14aad3d10 = sub_141ade3c0();
    local_28 = *(uint128_t *)a2;
    sub_145b385a0(a1 < 32 ? (uint64_t)a1 * 96 + (uint64_t)g_14aa53888 : (uint64_t)&g_14aa4d490, &local_28);
    return;
}

void sub_145b385a0(struct s_145b385a0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x54_32;
    if (v1 != a1->f0x50_32) {
        v2 = (void *)a1->f0x58_64;
        a1->f0x54_32 = v1 + 1;
        *(uint128_t *)(v2 + ((uint64_t)v1 << 4)) = *(uint128_t *)a2;
    }
    a1->f0x35_8 = 1;
    a1->f0x37_8 = 1;
    return;
}
