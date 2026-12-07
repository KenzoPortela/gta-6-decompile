#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t sub_144d09ea0(uint64_t a1, struct s_144d09ea0_1 *a2, struct s_144d09ea0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    void *v1;
    uint8_t v2, v7;
    uint32_t v3, v8, v9;
    struct s_144d0e600_1 *v4;
    struct s_144d09ea0_32 *v5;
    struct s_144d09ea0_33 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28;

    v1 = (void *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = (struct s_144d0e600_1 *)a6;
        sub_144d0e5d0(v1, &local_28, v4, (void *)v4 + 32);
        v5 = (struct s_144d09ea0_32 *)local_38;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v6 = (struct s_144d09ea0_33 *)local_30;
    v7 = local_28;
    v8 = v6->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(v6);
        } else {
            sub_145282af0(v6);
        }
    }
    v9 = (v6->f0x0_32 & 0xffffffe0) + 1;
    v6->f0x0_32 = v9;
    v6->f0x10_8 = v7;
    return v9;
}
