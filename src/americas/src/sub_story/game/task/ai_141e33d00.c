#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e33d00.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/stats/stats_14026a940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"
#include "americas/src/sub_story/game/network/network_145229610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcfe0.h"
#include "americas/src/sub_story/game/stats/stats_145db1b10.h"
#include "americas/src/sub_story/game/stats/stats_145db1b40.h"
#include "americas/src/sub_story/game/stats/stats_145db1b70.h"

void sub_141e33d00(void)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t v1, v3, v4, v5, v6, v7, v8;
    uint8_t v2;

    if (*(uint8_t *)&g_146c31b9a != 1) {
        return;
    }
    if ((uint8_t)sub_144fb0f10() == 0) {
        return;
    }
    *(uint8_t *)&g_149848be0 = 1;
    if ((uint8_t)sub_144fb0ea0(0, rdx, r8)   != 0) {
        *(uint8_t *)&g_149848be1 = (uint8_t)sub_143da46c0(0);
        *(uint8_t *)&g_149848be3 = (uint8_t)sub_1457dcfe0(0);
        *(uint8_t *)&g_149848be4 = (uint8_t)sub_145db1b10(0);
        *(uint8_t *)&g_149848be5 = (uint8_t)sub_145db1b10(0);
        v1 = sub_145db1b40(0);
    } else {
        *(uint8_t *)&g_149848be1 = 0;
        *(uint16_u *)&g_149848be3 = 0;
        *(uint8_t *)&g_149848be5 = 0;
        v1 = 0;
    }
    *(uint8_t *)&g_149848be7 = v1;
    if ((uint8_t)sub_145229610(0, __noarg, __noarg)   != 0) {
        v2 = (uint8_t)sub_145db1b70(0);
    } else {
        v2 = 0;
    }
    *(uint8_t *)&g_149848be6 = v2;
    *(uint8_t *)&g_149848be2 = 0;
    *(uint8_t *)&g_149848be8 = 1;
    if ((uint8_t)sub_144fb0ea0(1, __noarg, __noarg)   != 0) {
        *(uint8_t *)&g_149848be9 = (uint8_t)sub_143da46c0(1);
        *(uint8_t *)&g_149848beb = (uint8_t)sub_1457dcfe0(1);
        *(uint8_t *)&g_149848bec = (uint8_t)sub_145db1b10(1);
        *(uint8_t *)&g_149848bed = (uint8_t)sub_145db1b10(1);
        v3 = sub_145db1b40(1);
    } else {
        *(uint8_t *)&g_149848be9 = 0;
        *(uint16_u *)&g_149848beb = 0;
        *(uint8_t *)&g_149848bed = 0;
        v3 = 0;
    }
    *(uint8_t *)&g_149848bef = v3;
    if ((uint8_t)sub_145229610(1, __noarg, __noarg)   != 0) {
        v4 = sub_145db1b70(1);
    } else {
        v4 = 0;
    }
    *(uint8_t *)&g_149848bee = v4;
    *(uint8_t *)&g_149848bea = 0;
    *(uint8_t *)&g_149848bf0 = 1;
    if ((uint8_t)sub_144fb0ea0(2, __noarg, __noarg)   != 0) {
        *(uint8_t *)&g_149848bf1 = (uint8_t)sub_143da46c0(2);
        *(uint8_t *)&g_149848bf3 = (uint8_t)sub_1457dcfe0(2);
        *(uint8_t *)&g_149848bf4 = (uint8_t)sub_145db1b10(2);
        *(uint8_t *)&g_149848bf5 = (uint8_t)sub_145db1b10(2);
        v5 = sub_145db1b40(2);
    } else {
        *(uint8_t *)&g_149848bf1 = 0;
        *(uint16_u *)&g_149848bf3 = 0;
        *(uint8_t *)&g_149848bf5 = 0;
        v5 = 0;
    }
    *(uint8_t *)&g_149848bf7 = v5;
    if ((uint8_t)sub_145229610(2, __noarg, __noarg)   != 0) {
        v6 = sub_145db1b70(2);
    } else {
        v6 = 0;
    }
    *(uint8_t *)&g_149848bf6 = v6;
    *(uint8_t *)&g_149848bf2 = 0;
    *(uint8_t *)&g_149848bf8 = 1;
    if ((uint8_t)sub_144fb0ea0(3, __noarg, __noarg)   != 0) {
        *(uint8_t *)&g_149848bf9 = (uint8_t)sub_143da46c0(3);
        *(uint8_t *)&g_149848bfb = (uint8_t)sub_1457dcfe0(3);
        *(uint8_t *)&g_149848bfc = (uint8_t)sub_145db1b10(3);
        *(uint8_t *)&g_149848bfd = (uint8_t)sub_145db1b10(3);
        v7 = sub_145db1b40(3);
    } else {
        *(uint8_t *)&g_149848bf9 = 0;
        *(uint16_u *)&g_149848bfb = 0;
        *(uint8_t *)&g_149848bfd = 0;
        v7 = 0;
    }
    *(uint8_t *)&g_149848bff = v7;
    if ((uint8_t)sub_145229610(3, __noarg, __noarg)   != 0) {
        v8 = sub_145db1b70(3);
    } else {
        v8 = 0;
    }
    *(uint8_t *)&g_149848bfe = v8;
    *(uint8_t *)&g_149848bfa = 0;
    return;
}
