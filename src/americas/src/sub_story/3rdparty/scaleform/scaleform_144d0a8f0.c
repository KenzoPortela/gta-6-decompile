#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a8f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d13dc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d0a8f0(uint64_t a1, struct s_144d0a8f0_1 *a2, struct s_144d0a8f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d0a8f0_32 *v1;
    uint8_t v2, v3;
    struct s_144d0a8f0_33 *v4;
    void *v5;
    struct s_144d0a8f0_35 *v6;
    uint32_t v7, v8, v9;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = (struct s_144d0a8f0_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_144d0a8f0_33 *)a6;
        v5 = (void *)v1->f0x58_64;
        sub_144d13dc0(v5, v1->f0x60_64, &local_28, v4->f0x10_64, v4->f0x30_32);
        v1 = (struct s_144d0a8f0_32 *)local_38;
        v3 = *(uint8_t *)((void *)v1 + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v6 = (struct s_144d0a8f0_35 *)local_30;
    v7 = local_28;
    v8 = v6->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(v6);
        } else {
            sub_145282af0(v6);
        }
    }
    v9 = (v6->f0x0_32 & 0xffffffe0) | 2;
    v6->f0x0_32 = v9;
    v6->f0x10_32 = v7;
    return v9;
}
