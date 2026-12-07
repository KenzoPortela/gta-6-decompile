#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145bfe070.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/animation/animation_14592c990.h"
#include "americas/src/sub_story/game/audio/audio_145bfe1f0.h"
#include "americas/src/sub_story/game/physics/physics_145e6dcc0.h"
#include "americas/src/sub_story/game/physics/physics_145e6dcf0.h"
#include "americas/src/sub_story/game/physics/physics_145e6dd00.h"
#include "americas/src/sub_story/game/physics/physics_145e6dd10.h"
#include "americas/src/sub_story/game/physics/physics_145e6dd20.h"

uint64_t sub_145bfe070(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e44dd8 = (void *)sub_145e6dcc0;
    *(ptr_u *)&g_149e44df8 = (void *)sub_145e6dce0;
    *(ptr_u *)&g_149e44de8 = (void *)sub_145e6dcd0;
    *(ptr_u *)&g_149e44df0 = (void *)&g_149e44dd8;
    *(ptr_u *)&g_149e44e08 = (void *)sub_14592ce30;
    *(ptr_u *)&g_149e44e18 = (void *)sub_145e6dcf0;
    *(ptr_u *)&g_149e44e10 = (void *)&g_149e44df8;
    *(ptr_u *)&g_149e44e38 = (void *)sub_145e6dd00;
    *(ptr_u *)&g_149e44e28 = (void *)sub_14592cef0;
    *(uint64_u *)&g_149e44de0 = v1;
    *(ptr_u *)&g_149e44e30 = (void *)&g_149e44e18;
    *(ptr_u *)&g_149e44e48 = (void *)sub_14592ce80;
    *(ptr_u *)&g_149e44e58 = (void *)sub_145e6dd10;
    *(ptr_u *)&g_149e44e00 = (void *)&g_149e44de8;
    *(ptr_u *)&g_149e44e50 = (void *)&g_149e44e38;
    *(ptr_u *)&g_149e44e78 = (void *)sub_14592cd50;
    *(ptr_u *)&g_149e44e68 = (void *)sub_14592cda0;
    *(ptr_u *)&g_149e44e20 = (void *)&g_149e44e08;
    *(ptr_u *)&g_149e44e70 = (void *)&g_149e44e58;
    *(ptr_u *)&g_149e44e88 = (void *)sub_14592ccd0;
    *(ptr_u *)&g_149e44eb8 = (void *)sub_145e6dd20;
    *(ptr_u *)&g_149e44e40 = (void *)&g_149e44e28;
    *(ptr_u *)&g_149e44e90 = (void *)&g_149e44e78;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e44eb8;
    *(ptr_u *)&g_149e44e60 = (void *)&g_149e44e48;
    *(ptr_u *)&g_149e44e80 = (void *)&g_149e44e68;
    *(ptr_u *)&g_149e44ec0 = (void *)&g_149e44e88;
    return ((uint64_t (*)(FD_ANYARGS))sub_145bfe1f0)();
}
