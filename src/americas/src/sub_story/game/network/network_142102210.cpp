#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142102210.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/network/network_141645130.h"

void class_14663e700::vf19(struct s_140aa0d40_1 *a2, struct s_14041fc70_0 *a3, uint32_t a4)
{
    struct s_142102210_35 *v1;
    struct s_142102210_36 *v2;
    uint32_t v3;
    uint8_t local_31;
    uint64_t local_30;

    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536)));
    local_30 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    sub_141126550(a2, &local_31, &local_30);
    v2 = (struct s_142102210_36 *)local_30;
    if (local_31 == 1) {
        sub_141645130(this, v2, a3, a4);
    }
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg); return;
    }
    return;
}
