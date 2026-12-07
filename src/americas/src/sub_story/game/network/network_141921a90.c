#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141921a90.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140fd6ef0.h"
#include "americas/src/sub_story/game/network/network_141921b50.h"
#include "americas/src/sub_story/game/network/network_141921b70.h"

void sub_141921a90(uint64_t a1, struct s_141921aa0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141921aa0(a2); return;
}

struct s_141921aa0_0 *sub_141921aa0(struct s_141921aa0_0 *a1)
{
    v256_t v1;

    sub_1409927b0(a1);
    sub_1409927b0((void *)a1 + 28);
    sub_140fd6ef0((void *)a1 + 56);
    sub_140fd6ef0((void *)a1 + 84);
    sub_141921b50((void *)a1 + 112);
    sub_141921b70((void *)a1 + 140);
    v1 = *(v256_t *)&g_1461705a0;
    a1->f0xb8_32 = 0;
    *(uint128_u *)((void *)a1 + 168) = 0;
    *(v256_u *)((void *)a1 + 188) = v1;
    *(uint64_u *)((void *)a1 + 220) = 0x41f0000041f00000;
    *(uint64_u *)((void *)a1 + 228) = 0x4248000042480000;
    a1->f0xec_64 = 0x4248000042480000;
    a1->f0xf4_32 = 0x42480000;
    a1->f0xf8_8 = 0;
    return a1;
}
