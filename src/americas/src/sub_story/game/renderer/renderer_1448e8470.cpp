#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e8470.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"

void *class_14669edf0::vf11(void *a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(this->f0x8_64 + 0x3b30) + 8))));
    v2 = *(uint32_u *)(v1 + ((int64_t)((int32_t (*)(FD_ANYARGS))this->vt->vf1)(this)   << 2) + 56);
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return a2;
}
