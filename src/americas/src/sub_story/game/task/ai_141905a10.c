#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141905a10.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/task/ai_141437660.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_141905a10(void)
{
    *(uint8_t *)&g_14927f938 = 0;
    *(uint32_u *)&g_14927f940 = (uint32_t)sub_145308c40();
    sub_141905a50(0);
    sub_141905a90(0);
    sub_141905ad0(0);
    return sub_141437710(0);
}

void sub_141905a50(uint8_t a1)
{
    uint32_t v1, v2;
    void *v3;

    v1 = *(uint32_u *)&g_14927f954;
    v2 = *(uint32_u *)&g_14927f958;
    if (a1 == 0) {
        if (v1 <= v2) {
            return;
        }
        v3 = (void *)&g_14927f958;
    } else {
        if (v1 > v2) {
            return;
        }
        v3 = (void *)&g_14927f954;
    }
    *(uint32_u *)v3 = (uint32_t)sub_145308c40();
    return;
}

void sub_141905a90(uint8_t a1)
{
    uint32_t v1, v2;
    void *v3;

    v1 = *(uint32_u *)&g_14927f95c;
    v2 = *(uint32_u *)&g_14927f960;
    if (a1 == 0) {
        if (v1 <= v2) {
            return;
        }
        v3 = (void *)&g_14927f960;
    } else {
        if (v1 > v2) {
            return;
        }
        v3 = (void *)&g_14927f95c;
    }
    *(uint32_u *)v3 = (uint32_t)sub_145308c40();
    return;
}

void sub_141905ad0(uint8_t a1)
{
    uint32_t v1, v2;
    void *v3;

    v1 = *(uint32_u *)&g_14927f964;
    v2 = *(uint32_u *)&g_14927f968;
    if (a1 == 0) {
        if (v1 <= v2) {
            return;
        }
        v3 = (void *)&g_14927f968;
    } else {
        if (v1 > v2) {
            return;
        }
        v3 = (void *)&g_14927f964;
    }
    *(uint32_u *)v3 = (uint32_t)sub_145308c40();
    return;
}
