#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee2e20.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/scene/scene_141fe6650.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee2eb0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_142ee2e20(struct s_142ee2e20_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_79[89];

    v1 = (uint64_t)local_79 & 0xfffffffffffffff0;
    *(ptr_u *)v1 = (void *)sub_142ee2eb0;
    a1->f0x10_64 = (uint64_t)a2;
    *(ptr_u *)&local_79[65] = (void *)sub_141210280;
    *(ptr_u *)&local_79[73] = (void *)sub_145220e00;
    *(uint64_u *)&local_79[81] = 0;
    *(uint64_u *)a1 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 8) = 0x100000001;
    sub_145220e00(((uint64_t)a1 + 39) & 0xfffffffffffffff0, v1);
    a1->f0x68_64 = *(uint64_u *)&local_79[65];
    v2 = *(uint64_u *)&local_79[81];
    a1->f0x70_64 = (uint64_t)sub_145220e00;
    a1->f0x78_64 = v2;
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return;
}
