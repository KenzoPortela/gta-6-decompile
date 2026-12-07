#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1422d14b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/audio/audio_1422d1460.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/task/ai_142754990.h"

int8_t class_1461a6380__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d1570)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6380__vf2(uint64_t a1, void *a2)
{
    sub_1422d1570(a2);
    return a2;
}

int32_t class_1461a6380::vf7()
{
    return sub_1422d1520(this->f0x8_32);
}

int32_t sub_1422d1520(uint32_t a1)
{
    uint32_t v1;
    int64_t v2;
    struct s_1422d1520_32 *v3;
    uint64_t v4;

    if (a1 == 0xb119f6d) {
        v1 = 0;
    } else {
        if (a1 == 0x96f02ee6) {
            v2 = sub_14220eef0();
            return sub_14220cb60((uint8_t)v2);
        }
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_1499aa6c0));
        v4 = sub_142754a50(v3->f0xc_32, ((void *)(v3->f0x10_64)), a1);
        v1 = (v4 & 0xffffffffffffff00) | (uint8_t)(v4 != 0);
    }
    return v1;
}

void sub_1422d1570(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f978;
    return;
}
