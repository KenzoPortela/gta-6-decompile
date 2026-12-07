#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/renderer/renderer_144115440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

uint64_t class_1465a8b10::vf3()
{
    struct s_141d33170_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;

    ((struct class_1465a8b30 *)((struct class_1465a8b30 *)this))->vf3();
    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xae4b32f2, 1);
    v5 = sub_1450cef40(v2, v3, 0x25df39f9, 1);
    v6 = sub_1450cef40(v2, v3, 0x3d262b12, 1);
    sub_144115960(this, 4, (uint32_t)v4, *(uint32_u *)(*(uint64_u *)&g_14abbe2e8 + 12));
    sub_144115960(this, 3, (uint32_t)v5, *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12));
    return ((uint64_t)(sub_144115960(this, 2, (uint32_t)v6, *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12))));
}
