#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5e440.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/animation/animation_1456e5740.h"

int8_t sub_145b5e440(void)
{
    sub_1401d94c0(sub_14523b600());
    sub_1456e5830();
    sub_140206440(1);
    sub_14041d920(1);
    sub_1450cca80(sub_1456e5810());
    sub_145b5e480();
    return 1;
}

void sub_145b5e480(void)
{
    struct s_144e2f6f0_1 *v1;
    struct s_144e2f6f0_1 *v2;

    v1 = *(ptr_u *)&g_14a958678;
    v2 = *(ptr_u *)&g_14a958670;
    sub_144e2f6f0(*(uint16_u *)&g_148fcf974, v1);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf97e, v2);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf976, v1);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf978, v2); return;
}
