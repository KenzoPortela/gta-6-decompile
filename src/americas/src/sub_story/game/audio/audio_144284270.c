#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144284270.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_14092ecb0.h"
#include "americas/src/sub_story/game/animation/animation_141bc9a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144284270(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = 0x2d8b0;
    do {
        sub_14428b0f0((void *)&g_149a63220 + v1);
        v1 = v1 - 208;
    } while (v1 != 3504);
    *(uint32_u *)&g_149a64084 = 0;
    v2 = *(uint64_u *)&g_149a64088;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a64080 = 0;
    *(uint64_u *)&g_149a64088 = 0;
    *(uint32_u *)&g_149a6406c = 0;
    v3 = *(uint64_u *)&g_149a64070;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149a64068 = 0;
    *(uint64_u *)&g_149a64070 = 0;
    *(uint32_u *)&g_149a64054 = 0;
    v4 = *(uint64_u *)&g_149a64058;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_149a64050 = 0;
    *(uint64_u *)&g_149a64058 = 0;
    *(uint32_u *)&g_149a6403c = 0;
    v5 = *(uint64_u *)&g_149a64040;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_149a64038 = 0;
    *(uint64_u *)&g_149a64040 = 0;
    *(uint32_u *)&g_149a64024 = 0;
    v6 = *(uint64_u *)&g_149a64028;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_149a64020 = 0;
    *(uint64_u *)&g_149a64028 = 0;
    *(uint32_u *)&g_149a6400c = 0;
    v7 = *(uint64_u *)&g_149a64010;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_149a64008 = 0;
    *(uint64_u *)&g_149a64010 = 0;
    v8 = *(uint64_u *)&g_149a63230;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = *(uint64_u *)&g_149a63238;
    if (v9 == 0) {
        return;
    }
    sub_144d9c130(v9); return;
}
