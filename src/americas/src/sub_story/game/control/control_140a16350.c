#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a16350.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1439569b0.h"
#include "americas/src/sub_story/game/physics/physics_144ed2a00.h"
#include "americas/src/sub_story/game/network/network_1455c52e0.h"

int8_t sub_140a16350(void)
{
    sub_140a16370(0);
    return 1;
}

void sub_140a16370(uint8_t a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6;

    v1 = *(uint32_u *)&g_14909077c;
    *(uint8_t *)&g_149090778 = a1;
    *(uint32_u *)&g_1490958b4 = v1;
    v2 = *(uint32_u *)&g_1490908ac;
    if (a1 == 0) {
        *(uint32_u *)&g_1492e1d40 = *(uint32_u *)&g_1492e1d40 + 1;
        *(uint32_u *)&g_1490958b0 = v2;
        sub_144ed2a00();
        v3 = *(uint32_u *)&g_14909077c;
    } else {
        *(uint32_u *)&g_1490958b0 = 0;
        v3 = v1;
    }
    v4 = (uint64_t)v3 << 3;
    v5 = (uint64_t)*(uint32_u *)&g_1490908ac << 3;
    sub_14395d7c0(g_1490908b0 + v4, g_1490908b0 + v5, (int64_t)(v5 - v4) >> 3);
    if (*(uint32_u *)&g_14909077c != 0) {
        v6 = 0;
        do {
            sub_1455c52e0(*(uint64_u *)(g_1490908b0 + (v6 << 3)));
            v6 = v6 + 1;
        } while (v6 < *(uint32_u *)&g_14909077c);
    }
    *(uint32_u *)&g_146bd1664 = *(uint32_u *)&g_14abbef4c;
    return;
}
