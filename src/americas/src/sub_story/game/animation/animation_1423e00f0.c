#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423e00f0.h"
#include "americas/src/sub_story/game/audio/audio_140013ce0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1423e00f0(struct s_1423e00f0_0 *a1)
{
    uint64_t v1, v4;
    uint16_t v2;
    struct s_1423e00f0_32 *v3;
    uint32_t v5, v6, v7, v8;
    uint8_t local_8f28[640];

    __chkstk();
    v1 = a1->f0x20_64;
    v2 = a1->f0x28_16;
    v3 = (struct s_1423e00f0_32 *)a1->f0x40_64;
    v4 = a1->f0x48_64;
    v5 = a1->f0x50_32;
    v6 = a1->f0x58_32;
    v7 = a1->f0x60_32;
    v8 = a1->f0x68_32;
    *(uint128_t *)&local_8f28[512] = 0;
    *(uint64_u *)&local_8f28[496] = v1;
    *(uint16_u *)&local_8f28[504] = v2;
    *(ptr_u *)local_8f28 = (void *)&g_148528500;
    *(ptr_u *)&local_8f28[8] = (void *)&g_147528e90;
    *(ptr_u *)&local_8f28[480] = v3;
    *(uint32_u *)&local_8f28[488] = v7;
    *(uint32_u *)&local_8f28[492] = v8;
    *(uint32_u *)&local_8f28[612] = v5;
    *(uint64_u *)&local_8f28[616] = v4;
    *(ptr_u *)&local_8f28[600] = (void *)&g_147530fc0;
    *(uint32_u *)&local_8f28[608] = v6;
    *(uint128_t *)&local_8f28[624] = *(uint128_u *)((void *)a1 + 48);
    *(uint32_u *)&local_8f28[592] = *(uint32_u *)(v3->f0x20_64 + 12);
    sub_144f2aa50(local_8f28);
    return 1;
}
