#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574a2a0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/audio/audio_14127aaa0.h"
#include "americas/src/sub_story/game/network/network_14127aac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8470.h"

int32_t sub_14574a2a0(struct s_14127ac00_0 *a1, uint64_t a2, struct s_14574a2a0_2 *a3, struct s_14127aaf0_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14574a2a0_32 *v1;
    uint32_t v2, v7;
    uint8_t v3, v4;
    uint64_t v5, v6, v8, v9;
    uint64_t local_50;
    uint8_t local_48[6];

    v1 = (struct s_14574a2a0_32 *)a6;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_8;
    v4 = v1->f0x5_8;
    if ((uint8_t)sub_1419f8470(v2, v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14127aaa0(a3->f0x0_32, a3->f0x4_8) == 0) {
        return 0;
    }
    v5 = a5;
    *(uint32_u *)local_48 = v2;
    *(uint8_t *)&local_48[4] = v3;
    local_50 = 0;
    *(uint8_t *)&local_48[5] = v4;
    v6 = sub_14127aac0(a4, v5, local_48, &local_50);
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = (__clobbered_r9 & 0xffffffffffffff00) | a3->f0x5_8;
        if (a3->f0x4_8 != 1) {
            v9 = 0;
        } else {
            v9 = a3->f0x0_32;
        }
        v7 = (uint32_t)sub_14127ac00(a1, a2, v9, v8, v6, local_50);
    }
    return v7;
}
