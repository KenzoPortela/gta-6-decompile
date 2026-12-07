#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2e30.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_14047c920.h"
#include "americas/src/sub_story/game/system/system_14047c9c0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

uint64_t sub_1456c2e30(struct s_1456c2e30_0 *a1)
{
    sub_14047c9c0(a1);
    sub_14047c920(a1);
    sub_144fb0380(a1->f0x8_64);
    return VCALL(a1, 0)(a1, 1);
}
