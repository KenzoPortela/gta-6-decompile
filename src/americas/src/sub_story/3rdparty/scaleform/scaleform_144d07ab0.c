#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07ab0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d196c0.h"

uint64_t sub_144d07ab0(uint64_t a1, struct s_144d07ab0_1 *a2, struct s_144d07ab0_2 *a3, struct s_1412c7770_0 *a4)
{
    struct s_144d07ab0_32 *v1;
    struct s_144d07ab0_34 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d07ab0_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = (uint64_t)a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    v3 = (void *)v2 + 72;
    local_28 = (uint64_t)v3;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    v4 = sub_144d196c0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 56));
    if (a2->f0xb8_8 == 0) {
        v4 = sub_1412c7770(a4, &local_28);
    }
    v5 = v2->f0x60_32;
    v2->f0x60_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v3, __noarg);
    }
    return v4;
}
