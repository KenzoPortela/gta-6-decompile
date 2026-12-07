#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a7c680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103590.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/script/script_1416a4570.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/task/ai_145819b10.h"

void sub_141a7c680(struct s_1416a45b0_0 *a1)
{
    struct s_141a7c680_32 *v1;
    uint32_t v2;
    uint32_t local_18;
    uint8_t local_14[4];

    *(uint32_u *)&g_1476cfca4 = 0;
    sub_141a7c740(sub_1416a45b0(a1, local_14));
    sub_141a7c740(sub_1416a46c0(a1, local_14));
    sub_141a7c740(sub_141a7c760(a1, local_14));
    v1 = (struct s_141a7c680_32 *)sub_1405486c0(a1);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x30_8 == 3), 0)) {
        v2 = *(uint32_u *)&g_1476cfca4;
        if (__builtin_expect(!!(v2 > 79), 0)) {
            sub_1457d1ec0(&g_1468beca8, 1, 7278, 0x761dbe27); return;
        }
        sub_1413ca1f0(&local_18, v1->f0x20_64);
        *(uint32_u *)(g_1476cfb64 + ((uint64_t)v2 << 2)) = local_18;
        *(uint32_u *)&g_1476cfca4 = *(uint32_u *)&g_1476cfca4 + 1;
    }
    return;
}

void sub_141a7c740(void *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_145819b10(a1 + 8, 1); return;
    }
    return;
}

void *sub_141a7c760(struct s_141a7c760_0 *a1, void *a2)
{
    struct s_141a7c760_32 *v1;
    void *v2;

    *(uint32_u *)a2 = 0xffffffff;
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_141a7c760_32 *)sub_1416a4650(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x10_64;
            if (v2 != NULL) {
                *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2);
                return *(ptr_u *)(v2 + ((uint64_t)*(uint8_t *)&g_148efed94 << 3) + 112);
            }
        }
    }
    return NULL;
}
