#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/network/network_1441c1d00.h"
#include "americas/src/sub_story/game/camera/camera_14501bc70.h"

uint64_t sub_14501bc50(struct s_14501bc50_0 *a1)
{
    if (__builtin_expect(!!(a1 == NULL || (a1->f0x158_8 & 2) == 0), 1)) {
        return (uint64_t)&g_1499ff490;
    }
    return sub_14501bc70(a1);
}
