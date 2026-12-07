#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427eefb0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a360.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/system/system_141b50840.h"
#include "americas/src/sub_story/game/task/ai_14235c060.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_145ab6390.h"

int8_t class_1462f3a80__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427ef070)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660((struct class_146209118 *)__noarg, &local_18);
    }
    return v3;
}

void *class_1462f3a80__vf2(uint64_t a1, void *a2)
{
    sub_1427ef070(a2);
    return a2;
}

int8_t class_1462f3a80__vf9(void)
{
    sub_1427ef050();
    return 1;
}

uint64_t class_1462f3a80__vf19(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1478aef10;
    sub_141b50840(v1, 1);
    return sub_14235c060(v1, 1, 0);
}

void sub_1427ef050(void)
{
    sub_145ab6390(1, 0);
    sub_140388490();
    sub_14010a360(1); return;
}

void sub_1427ef070(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916d60;
    return;
}
