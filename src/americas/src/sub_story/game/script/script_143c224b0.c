#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c224b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"

int32_t sub_143c224b0(uint32_t a1, struct s_143c224b0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_143c224b0_32 *v3;
    uint8_t v4;
    struct s_143c224b0_33 *v5;
    uint32_t v6;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c224b0_32 *)sub_140350170(local_20);
        if (v3 != NULL) {
            v4 = v3->f0x30_8;
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
            v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            return sub_14261d720(a1, (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000), a3);
        }
    }
    return 0;
}
