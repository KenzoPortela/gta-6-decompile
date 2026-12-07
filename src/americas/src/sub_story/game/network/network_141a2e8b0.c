#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2e8b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140594980.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_141a2e8b0(struct s_144e36e50_0 *a1, float a2)
{
    uint8_t local_48[16];

    sub_14538eaf0(local_48);
    *(float_u *)&local_48[12] = a2 + *(float_u *)&local_48[12];
    sub_140594980(a1);
    return;
}
