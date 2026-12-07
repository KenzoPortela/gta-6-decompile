#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1c420.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/network/network_141a2f520.h"

void class_146728bc0::vf12(struct s_140ea9c60_2 *a2, void *a3, struct s_140aa0d40_1 *a4)
{
    struct s_144d1c420_35 *v1;
    struct s_144d1c420_36 *v2;
    uint32_t v3;
    uint8_t local_19;
    uint64_t local_18;

    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536)));
    local_18 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    if (*(uint32_u *)a3 == 0) {
        sub_1412c7770(a2, &local_18);
    } else {
        sub_141126550(a4, &local_19, &local_18);
        if (local_19 == 1) {
            sub_1412c7770(a2, &local_18);
        }
    }
    v2 = (struct s_144d1c420_36 *)local_18;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg); return;
    }
    return;
}
