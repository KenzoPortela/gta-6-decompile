#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09be0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09b70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"

uint64_t sub_144d09be0(uint64_t a1, struct s_144d09be0_1 *a2, struct s_144d09be0_2 *a3, uint64_t a4)
{
    struct s_144d0f6e0_0 *v1;
    struct s_144d09be0_33 *v2;
    struct s_144d09be0_34 *v3;
    struct s_144d09be0_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d0f6e0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d0f6d0(v1, &local_10);
    v3 = (struct s_144d09be0_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d09be0_34 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d09be0_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}
