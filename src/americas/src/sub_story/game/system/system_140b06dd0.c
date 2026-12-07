#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b06dd0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_140062b10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"

int32_t sub_140b06dd0(void)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3;

    if (__builtin_expect(!!(*(uint32_u *)&g_14a151a50 >= *(uint32_u *)&g_14a15e2a4), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140b06e30();
        v3 = (uint32_t)sub_140b06e10((uint32_t)v2);
        v1 = ~(v3 >> 31) & v3;
    }
    return v1;
}

int32_t sub_140b06e10(uint32_t a1)
{
    struct s_140b06e10_33 *v1;

    v1 = *(ptr_u *)&g_14abbe8c8;
    return v1->f0xc_32 - (*(uint32_u *)(*(uint64_u *)&g_14a922f10 + 56) + a1 + v1->f0x10_32);
}

int32_t sub_140b06e30(void)
{
    int32_t v1, v5, v6;
    uint32_t v2, v3, v4;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12) - *(uint32_u *)&g_14a15e2a4;
    v2 = *(uint32_u *)&g_14a4ac9d4;
    v3 = *(uint32_u *)&g_14a951cac + v2;
    v4 = (uint32_t)sub_140062b10();
    v5 = (v4 >= v3 ? v3 : v4) - v2;
    v6 = (v5 < -19 ? -20 : v5) + 20;
    return (v1 > v6 ? v1 : v6) + 5;
}
