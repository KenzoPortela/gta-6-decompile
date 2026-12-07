#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142409cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2070.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"

int8_t sub_142409cf0(struct s_142409cf0_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = sub_1404cced0(a1->f0x40_64);
    v2 = (int32_t)v1 <= (int32_t)sub_1400b2070(*(uint8_t *)(a1->f0x48_64 + 28));
    return v2;
}
