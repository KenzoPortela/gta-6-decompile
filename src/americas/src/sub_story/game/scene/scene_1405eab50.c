#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405eab50.h"
#include "americas/src/sub_story/game/camera/camera_1400f6ac0.h"
#include "americas/src/sub_story/game/scene/scene_1405eabb0.h"
#include "americas/src/sub_story/game/scene/scene_1405eabc0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"

int32_t sub_1405eab50(void *a1)
{
    uint64_t v1, v4;
    int32_t v2, v3, v5, v6;

    v1 = sub_1405eabb0();
    v2 = (uint32_t)sub_1408ac850(20, 0, 1, 0);
    v3 = (int32_t)v1 < v2 ? (uint32_t)v1 : (uint32_t)v2;
    v4 = sub_1405eabc0();
    v5 = (uint32_t)v1 - (*(uint32_u *)&g_14a4ac9cc + (uint32_t)v4);
    *(uint32_u *)a1 = v5;
    v6 = v3 < v5 ? v3 : v5;
    return ~(v6 >> 31) & v6;
}
