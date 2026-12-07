#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b168f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/system/system_140b16940.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_140b168f0(struct s_140773470_0 *a1, void *a2)
{
    uint128_t local_58;
    uint8_t local_48[40];

    sub_14538eaf0(local_48);
    sub_140b16940(&local_58, a1, local_48, 0);
    *(uint128_t *)a2 = local_58;
    return;
}
