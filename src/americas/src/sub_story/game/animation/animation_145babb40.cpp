#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145babb40.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/task/ai_1425788e0.h"
#include "americas/src/sub_story/game/task/ai_143a69f90.h"
#include "americas/src/sub_story/game/task/ai_143a72700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/animation/animation_145babc80.h"
#include "americas/src/sub_story/game/renderer/renderer_145babca0.h"

void sub_145babb40(void)
{
    *(uint64_u *)&g_1491c7d40 = 0;
    ((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c7d80))->ctor();
    *(uint32_u *)&g_1491c7cb0 = 0;
    *(uint64_u *)&g_1491c7d60 = 0;
    *(uint128_t *)&g_1491c7d50 = 0;
    return;
}

void sub_145babb80(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1491f9178;
    v2 = sub_144d9c140(4, 768);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint8_t *)&g_1491f9188 = 1;
    *(uint64_u *)&g_1491f9178 = v2;
    return;
}

void sub_145babbd0(void)
{
    sub_145babca0(((struct s_14294f370_0 *)(&g_1491c1cc0)));
    *(uint8_t *)&g_1491c1d40 = 0;
    *(uint64_u *)&g_1491c1d48 = 0;
    *(uint64_u *)&g_1491c1d20 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1491c1d20)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1491c1d30 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1491c1d30)) + 8) = 0xff7fffffff7fffff;
    *(uint16_u *)&g_1491c5050 = 0;
    sub_144ea6f40(((struct s_140063850_0 *)(&g_1491c5060)));
    ((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c6080))->ctor();
    *(ptr_u *)&g_1491c6080 = (void *)&g_146526310;
    *(uint32_u *)&g_1491c1be0 = 15;
    *(uint8_t *)&g_1491c1be4 = 0;
    return;
}

struct class_1461fd3e0 *class_1461fd3e0::ctor()
{
    this->vt = ((struct class_1461fd3e0_vtbl *)((void *)&g_1461fd3e0));
    this->vf1();
    return this;
}
