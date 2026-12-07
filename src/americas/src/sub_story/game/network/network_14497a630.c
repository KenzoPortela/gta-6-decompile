#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497a630.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144377e90.h"
#include "americas/src/sub_story/game/system/system_14437aac0.h"
#include "americas/src/sub_story/game/system/system_14437ea60.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/network/network_1452295f0.h"

void sub_14497a630(struct s_14497a630_0 *a1, struct s_14497a630_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4;
    struct s_14497a630_33 *v2;
    void *v3, *v5;
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[17];

    v1 = *(uint64_u *)(a1->f0xbd8_64 + 16);
    v2 = (struct s_14497a630_33 *)sub_144df8430(v1);
    sub_144e07bb0(v2->f0x4_32, v2->f0x8_64);
    v3 = (void *)(a1->f0xbd8_64 + 376);
    v4 = sub_1452295f0(a1->f0xbe6_16);
    if (a3 != 35) {
        if ((uint8_t)v4 != 0) {
            if ((uint8_t)sub_14437ea60(a2->f0x63a0_64, a4, a3) != 0) {
                sub_144377e90(a2->f0x20_64, local_50, a3);
                v5 = *(ptr_u *)&local_50[8];
                sub_14505efe0(local_50, local_60, (uint32_t)(VCALL(v5, 50)(v5, *(uint8_t *)&local_50[16])   - 1));
                sub_14505efe0(local_50, local_70, 0);
                sub_1448e25b0(a1, v1, v3, *(uint32_u *)&local_60[8], *(uint32_u *)&local_70[8]);
            }
        }
    }
    return;
}
