#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09750.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d18ee0.h"

uint64_t sub_144d09750(uint64_t a1, struct s_144d09750_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_144d09750_33 *v1;
    struct s_144d09750_34 *v2;
    struct s_144d09750_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_20 = (uint64_t)a2;
    local_18 = a4;
    v1 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    sub_144d18ee0(&local_10);
    v2 = (struct s_144d09750_34 *)local_20;
    if (v2->f0xb8_8 == 0) {
        v2 = (struct s_144d09750_34 *)sub_1412c7770(local_18, &local_10);
    }
    v3 = (struct s_144d09750_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        return sub_140d0a190(v3, __noarg);
    }
    return (uint64_t)v2;
}
