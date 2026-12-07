#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1404f8390.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1401287a0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"

int8_t sub_1404f8390(void)
{
    sub_1404f83d0();
    sub_1404f83b0();
    return 1;
}

int32_t sub_1404f83b0(void)
{
    *(uint32_u *)&g_14751a590 = 0;
    return atomic_xchg32((uint64_t)&g_14751a594, 0);
}

void sub_1404f83d0(void)
{
    struct s_1404f83d0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_4c[12];

    v1 = (struct s_1404f83d0_32 *)sub_144d9eda0();
    sub_1400e8f70(local_4c, 0);
    v2 = v1->f0x15438_64;
    v3 = v1->f0x151f8_64;
    v4 = v1->f0x15200_64;
    v5 = v1->f0x152b8_64;
    v6 = v1->f0x152c0_64;
    v7 = v1->f0x15378_64;
    v8 = v1->f0x15380_64;
    v9 = v1->f0x154f8_64;
    v10 = v1->f0x15500_64;
    local_60 = v1->f0x15440_64;
    local_58 = v2;
    sub_1400e8c30(local_4c);
    *(uint32_u *)&g_149265380 = (uint32_t)sub_1404f84c0(v3, v4);
    *(uint32_u *)&g_149265384 = (uint32_t)sub_1404f84c0(v5, v6);
    *(uint32_u *)&g_149265388 = (uint32_t)sub_1404f84c0(v7, v8);
    v11 = sub_1404f84c0(v9, v10);
    v12 = local_58;
    v13 = local_60;
    *(uint32_u *)&g_14926538c = v11;
    *(uint32_u *)&g_149265390 = (uint32_t)sub_1404f84c0(v12, v13);
    return;
}

int32_t sub_1404f84c0(uint64_t a1, uint64_t a2)
{
    return a2 + a1;
}
