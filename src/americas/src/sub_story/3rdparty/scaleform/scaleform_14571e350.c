#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e350.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e470.h"

void sub_14571e350(struct s_145159650_0 *a1, uint128_t a2)
{
    struct s_14571e350_32 *v1;
    uint64_t v2;

    v1 = (struct s_14571e350_32 *)sub_145159650(a1);
    if (v1 != NULL) {
        v1->f0x18_64 = v1->f0x18_64 + 1;
    }
    sub_14571e470(v1, a2);
    v2 = v1->f0x18_64;
    v1->f0x18_64 = v2 - 1;
    if (v2 == 1) {
        sub_1402bd1e0(v1); return;
    }
    return;
}
