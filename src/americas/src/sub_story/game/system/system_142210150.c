#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142210150.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_141a16500.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

uint64_t sub_142210150(void)
{
    return sub_1403c9020(&g_147134ed8);
}

uint64_t sub_142210160(void)
{
    return sub_1403c9020(&g_147134ee8);
}

uint64_t sub_142210170(void)
{
    return sub_1403c9020(&g_147134ef8);
}

void sub_142210180(void)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147134f10;
    v2 = *(uint32_u *)&g_147134f0c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_147134f10;
    }
    *(uint32_u *)&g_147134f0c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147134f08 = 0;
    *(uint64_u *)&g_147134f10 = 0;
    return;
}

void sub_1422101f0(void)
{
    struct s_1458fb770_0 *v1;

    v1 = *(ptr_u *)&g_1471b6328;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, &g_1471b6308); return;
    }
    return;
}
