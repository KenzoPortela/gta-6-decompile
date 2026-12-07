#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443452a0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140682040.h"

void sub_1443452a0(uint32_t a1, float a2)
{
    *(uint32_u *)&g_14ab4bb0c = (uint32_t)sub_140682040(&g_14ab468c0, a1);
    *(uint32_u *)&g_14ab4bb10 = 0;
    *(float_u *)&g_14ab4bb14 = *(float_u *)&g_14ab4bb08 / a2;
    return;
}
