#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14274b8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/animation/animation_141db7500.h"
#include "americas/src/sub_story/game/peds/peds_141ddd560.h"
#include "americas/src/sub_story/game/task/ai_1421c1d20.h"
#include "americas/src/sub_story/game/system/system_142212f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1427439e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd220.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/text/text_145a7e4c0.h"

int8_t sub_14274b8e0(uint32_t a1)
{
    uint32_t local_14;

    sub_14274ba60(&local_14);
    return local_14 == a1;
}

int8_t sub_14274b910(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 0xbe885bb1), 0)) {
        if ((uint8_t)sub_145a7eaa0() == 0) {
            return sub_142213350();
        }
    }
    return 1;
}

int8_t sub_14274b940(uint32_t a1)
{
    uint32_t local_14;

    sub_1421c1d20(&local_14);
    return local_14 == a1;
}

int8_t sub_14274b970(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14274ba10() ^ (a1 != 0xb2f35c25);
    return v1;
}

int8_t sub_14274b990(uint32_t a1)
{
    return a1 != 0xb2f35c25;
}

int8_t sub_14274b9a0(uint32_t a1)
{
    uint32_t v1;

    if ((uint8_t)sub_145844fd0() == 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1452dd220(((void *)("cero"))) ^ 1;
    }
    return v1 == (a1 == 0xb2f35c25);
}

int8_t sub_14274b9e0(uint32_t a1)
{
    uint64_t v1;

    sub_14274b8d0();
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_1477e6ea2,   &v1);
    return (uint32_t)v1 == a1;
}

int8_t sub_14274ba10(void)
{
    return (*(uint32_u *)&g_14a9438d0 > 1080) | (*(uint32_u *)&g_14a9438cc > 1920);
}

struct class_1462e7bd0 *class_1462e7bd0::sub_14274ba30(struct class_1462e7bd0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462e7bd0_vtbl *)((void *)&g_1462e7bd0));
        a2->f0x8_64 = this->f0x8_64;
    }
    return a2;
}

uint64_t class_1462e7bd0::vf2(void *a2)
{
    return ((fn_t)this->f0x8_64)(*(uint32_u *)a2, a2);
}

void sub_14274ba60(void *a1)
{
    *(uint32_u *)a1 = 0x4500811a;
    return;
}
