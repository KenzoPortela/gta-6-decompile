#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1429260c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/scene/scene_140633ab0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/peds/peds_140dc0b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141491040.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb66c0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_142913410.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1429260c0(struct s_1429260c0_0 *a1)
{
    a1->f0x0_64 = 0xdeadbeefdeadbeef;
    a1->f0x10_32 = 0;
    return;
}

void sub_1429260e0(struct s_1429260e0_0 *a1, uint64_t a2)
{
    a1->f0x38_32 = 0;
    a1->f0x30_32 = 2;
    sub_141fb66c0(a1, a2);
    sub_141fb66c0((void *)a1 + 24, a2);
    sub_1429134b0((void *)a1 + 632, 50, 64, 0, 0);
    a1->f0x288_64 = *(uint64_u *)(a1->f0x278_64 + 8);
    return;
}

void sub_142926140(struct s_1428d4fd0_0 *a1)
{
    sub_1429136b0((void *)a1 + 632);
    sub_1428d4fd0(a1);
    sub_1428d4fd0((void *)a1 + 24); return;
}

void sub_142926170(struct s_142926170_0 *a1)
{
    sub_1429260c0(a1);
    sub_1429260c0((void *)a1 + 24);
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0xdeadbeefdeadbeef;
    a1->f0x158_64 = 0;
    a1->f0x270_64 = 0xdeadbeefdeadbeef;
    return;
}

void sub_1429261b0(void)
{
    uint64_t v1, v2, v3;

    if (*(uint32_u *)&g_147665d68 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_142926140(*(uint64_u *)&g_147665d80 + v1);
            v2 = v2 + 1;
            v1 = v1 + 656;
        } while (v2 < *(uint32_u *)&g_147665d68);
    }
    v3 = *(uint64_u *)&g_147665d80;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147665d80 = 0;
    *(uint32_u *)&g_147665d88 = 0;
    sub_140164010(*(uint64_u *)&g_147665d78);
    *(uint64_u *)&g_147665d78 = 0;
    return;
}
