#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14224b8a0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141831030.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/task/ai_142d0f2a0.h"

int8_t class_14619a9f0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224b970(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_14619a9f0__vf1(uint64_t a1, void *a2)
{
    sub_14224b970(a2);
    return a2;
}

int32_t class_14619a9f0__vf4(void)
{
    return *(uint32_u *)&g_1474556e8;
}

uint64_t class_14619a9f0__vf7(uint64_t a1, struct s_1415590e0_0 *a2)
{
    return sub_1415590e0(a2);
}

uint64_t class_14619a9f0__vf8(uint64_t a1, struct s_141831030_0 *a2)
{
    return sub_141831030(a2);
}

int32_t class_14619a9f0__vf12(uint64_t a1, void *a2)
{
    struct s_14224b920_32 *v1;
    struct s_14224b920_33 *v2;
    struct s_14224b920_34 *v3;
    uint32_t v4;

    v1 = *(ptr_u *)a2;
    v2 = *(ptr_u *)&g_149aa53b0;
    v3 = (struct s_14224b920_34 *)v1->f0x68_64;
    v4 = (uint32_t)sub_142d0f530(v2->f0x30_64, v2->f0x38_32, v1->f0x140_32);
    v3->f0x18_32 = v4;
    v3->f0x2c_32 = v4;
    v3->f0x40_32 = v4;
    v3->f0x4_32 = 0;
    v3->f0x65_8 = v3->f0x65_8 & 0xfd;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    return 0;
}

void sub_14224b970(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684c028;
    return;
}
