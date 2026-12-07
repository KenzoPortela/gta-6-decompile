#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a5e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d15450.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d0a5e0(uint64_t a1, uint64_t a2, struct s_144d0a5e0_2 *a3, uint64_t a4)
{
    struct s_144d15450_0 *v1;
    struct s_144d0a5e0_32 *v2;
    struct s_144d0a5e0_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d15450_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d15450(v1, &local_20);
    v2 = (struct s_144d0a5e0_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d0a5e0_33 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) > 9) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}
