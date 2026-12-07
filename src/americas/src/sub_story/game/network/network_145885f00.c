#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145885f00.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"

void sub_145885f00(struct s_145885f00_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x88_32 = a3;
    a1->f0x1a0_8 = (uint8_t)sub_145885f20(a1, a2);
    return;
}

int8_t sub_145885f20(struct s_145885f20_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_145885f50(a2, (void *)a1 + 8);
    a1->f0x0_64 = a1->f0x8_64;
    return v1;
}

int8_t sub_145885f50(void *a1, struct s_145885f50_1 *a2)
{
    uint8_t local_30[20];

    sub_145885fb0(local_30);
    *(uint64_u *)&local_30[12] = 0x100000000;
    *(uint8_t *)&local_30[8] = *(uint8_t *)&local_30[8] | 1;
    *(uint128_u *)a2 = 0;
    a2->f0x78_32 = 0;
    a2->f0x7b_32 = 0;
    sub_141621a70(local_30, a1, "zmt", a2);
    return a2->f0x78_8 != 0;
}

void sub_145885fb0(struct s_145885fb0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_14688e020;
    return;
}
