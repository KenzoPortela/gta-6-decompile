#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142f65b00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"

void sub_142f65b00(struct class_1463a0480 *a1)
{
    struct s_142209460_0 *v1;
    void *v2;

    sub_144ec8b40();
    v1 = (struct s_142209460_0 *)sub_1458a6500();
    v2 = (void *)a1 + 264;
    sub_142209460(v1, 12, v2);
    *(uint128_u *)v2 = 0;
    sub_142f65b40(a1); return;
}

void sub_142f65b40(struct class_1463a0480 *a1)
{
    uint64_t v1;

    sub_14056f5c0((void *)a1 + 24);
    v1 = a1->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    sub_142edd5b0(*(uint64_u *)&g_14a922bd8, a1); return;
}
