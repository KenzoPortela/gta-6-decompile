#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdbce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99d10.h"
#include "americas/src/sub_story/game/scene/scene_141dd6d40.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e620.h"

void sub_145bdbce0(void *a1)
{
    sub_145bdbcf0(a1); return;
}

void sub_145bdbcf0(void *a1)
{
    struct s_145bdbcf0_32 *v1;

    if (*(uint16_u *)&g_148008a58 != 0) {
        sub_145a2e620();
    }
    sub_145bdbd50(a1);
    v1 = *(ptr_u *)&g_148008a78;
    *(uint8_t *)&g_148008a48 = v1->f0x0_8;
    sub_141dd6d40((void *)v1 + 8);
    *(uint64_u *)&g_148008a70 = v1->f0x28_64;
    *(uint128_u *)&g_148008a60 = *(uint128_u *)((void *)v1 + 24);
    return;
}

void sub_145bdbd50(void *a1)
{
    uint8_t local_28[20];

    sub_145a2e680(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] | 1;
    *(uint128_u *)&g_148008a78 = 0;
    *(uint32_u *)&g_148008af0 = 0;
    *(uint32_u *)&g_148008af3 = 0;
    sub_141621a70(local_28, a1, "zmt", &g_148008a78);
    return;
}
