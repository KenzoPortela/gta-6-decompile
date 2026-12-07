#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1440.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

double sub_1445d1440(struct s_140eacef0_0 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_140eacef0)(a1,   &v1);
    return (double)(as_f32((uint32_t)v1) * 0.05f);
}
