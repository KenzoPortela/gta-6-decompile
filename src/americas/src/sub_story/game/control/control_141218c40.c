#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141218c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

void sub_141218c40(struct s_141218c40_0 *a1)
{
    struct s_141218c40_32 *v1;
    struct s_141218c40_33 *v2;
    uint32_t v3, v5, v6, v7;
    uint64_t v4;

    a1->f0x12e8_8 = a1->f0x12e8_8 & 0xfe;
    a1->f0x1040_32 = 0;
    a1->f0x1038_64 = 0;
    a1->f0x1264_64 = 0;
    a1->f0x126c_32 = 0;
    sub_141218d50(a1);
    v1 = (struct s_141218c40_32 *)sub_141218ce0();
    v2 = *(ptr_u *)&g_1499fcb70;
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v1->f0x10_64 + ((uint64_t)((v3 >> 5) & 0x7ff) << 2);
    v5 = v3 & 0x1f;
    if (lshr32(*(uint32_u *)v4, v5) & 1) {
        v6 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v6 & ~shl32(1, v5);
        if (lshr32(v6, v5) & 1) {
            v7 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
            sub_144e98dd0(v1, v3, 0); return;
        }
    }
    return;
}

void *sub_141218ce0(void)
{
    struct s_141218ce0_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_1499fcf78;
    if (v1 == NULL) {
        v1 = (struct s_141218ce0_32 *)sub_144f97130(48);
        v2 = (void *)v1 + 16;
        v3 = *(uint32_u *)(*(uint64_u *)&g_1499fcb70 + 12);
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        *(uint128_u *)v2 = 0;
        v1->f0x20_32 = 0;
        sub_145520620(v2, v3);
        v1->f0x24_32 = v3;
        *(ptr_u *)&g_1499fcf78 = v1;
        v1->f0x28_64 = (uint64_t)&g_1499fcf58;
    }
    return (void *)v1;
}

void sub_141218d50(struct s_141218d50_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;

    sub_140004b40(&g_1499fd148);
    if (a1->f0x1280_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x1280_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 4736);
        }
        a1->f0x1280_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (a1->f0x1288_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1452dfd90_0 *)a1->f0x1288_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 4744);
        }
        a1->f0x1288_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    sub_145118560((void *)a1 + 4752);
    a1->f0x12d0_64 = 0x7f7fffff00000000;
    a1->f0x12d8_32 = 0;
    a1->f0x12db_32 = 0;
    sub_144d9dab0(&g_1499fd148); return;
}
