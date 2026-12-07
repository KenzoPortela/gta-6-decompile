#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417472a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/network/network_140d5fcb0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/streaming/streaming_1413e1ed0.h"
#include "americas/src/sub_story/game/scene/scene_141e44fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_1417472a0(struct class_146308290 *a1)
{
    sub_141747310();
    sub_1417472c0(a1); return;
}

void sub_1417472c0(struct class_146308290 *a1)
{
    uint32_t local_14;

    if (*(uint32_u *)&g_14a922d68 != 0) {
        sub_140019da0(*(uint32_u *)&g_14a922d70, &local_14);
        if (sub_144f61f30(local_14) == (uint64_t)a1) {
            sub_142b2a3e0();
            sub_14139b230(&g_14a922d68); return;
        }
    }
    return;
}

void sub_141747310(void)
{
    uint32_t v1, v2, v3, v4;
    uint32_t local_1c;

    if (*(uint32_u *)&g_14a922db8 == 0) {
        return;
    }
    sub_140019da0(*(uint32_u *)&g_14a922dc0, &local_1c);
    sub_144f61f30(local_1c);
    if (*(uint32_u *)&g_14a922db8 == 0) {
        sub_142b2ad90();
        v1 = *(uint32_u *)&g_147bd6178;
        v2 = clz32(v1);
        v3 = v1;
        while (v3 != 0) {
            sub_141e44fb0(((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 0x1f), 0);
            v4 = ~((uint32_t)0x80000000 >> ((uint8_t)v2 & 0x1f)) & v3;
            v2 = clz32(v4);
            v3 = v4;
        }
    }
    return;
}
