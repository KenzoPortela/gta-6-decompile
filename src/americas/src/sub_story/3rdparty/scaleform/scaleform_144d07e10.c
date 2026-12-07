#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d07e10.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19580.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d07e10(uint64_t a1, struct s_144d07e10_1 *a2, struct s_144d07e10_2 *a3, uint64_t a4)
{
    struct s_144d07e10_32 *v1;
    uint8_t v2, v3, v5;
    struct s_144d07e10_36 *v4;
    uint32_t v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d07e10_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d19580(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 56), &local_20);
        v1 = (struct s_144d07e10_32 *)local_30;
        v3 = *(uint8_t *)((void *)v1 + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d07e10_36 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) + 1;
    v4->f0x0_32 = v7;
    v4->f0x10_8 = v5;
    return v7;
}
