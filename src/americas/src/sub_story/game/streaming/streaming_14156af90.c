#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14156af90.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/game/scene/scene_141333930.h"
#include "americas/src/sub_story/game/scene/scene_141333a00.h"

struct s_14156af90_0 *sub_14156af90(struct s_14156af90_0 *a1, struct s_141333a00_1 *a2, struct s_14156af90_2 *a3, uint64_t a4)
{
    uint32_t v1;

    sub_141333a00(a1, a2, a3, a4);
    v1 = a3->f0x10_32 - 1;
    a3->f0x10_32 = v1;
    a1->f0x80_64 = *(uint64_u *)(a3->f0x40_64 + ((uint64_t)v1 << 3));
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return a1;
}
