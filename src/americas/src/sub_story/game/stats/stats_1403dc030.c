#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1403dc030.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"

void sub_1403dc030(void)
{
    sub_1403dc050();
    sub_1403dc070(); return;
}

void sub_1403dc050(void)
{
    sub_1403dc060(); return;
}

void sub_1403dc060(void)
{
    *(uint32_u *)&g_1499a2620 = 0;
    return;
}

void sub_1403dc070(void)
{
    struct s_1403dc0a0_0 *v1;

    sub_1403dc0a0(&g_149ff00f0);
    v1 = *(ptr_u *)&g_149ff82c0;
    if (v1 == NULL) {
        return;
    }
    sub_1403dc0a0(v1); return;
}

void sub_1403dc0a0(struct s_1403dc0a0_0 *a1)
{
    struct s_1403dc0a0_32 *v1;
    struct s_1403dc0a0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1403dc0a0_32 *)a1->f0x130_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14524dab0(v1, (void *)a1 + 312) != 0) {
            v2 = (struct s_1403dc0a0_33 *)v1->f0x0_64;
            v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
            a1->f0x144_32 = v3;
            a1->f0x140_32 = v3;
        }
    }
    return;
}
