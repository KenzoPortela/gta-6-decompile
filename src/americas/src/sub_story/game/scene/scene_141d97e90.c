#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d97e90.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/stats/stats_1404ecfe0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/system/system_1420371a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void sub_141d97e90(struct s_141d97e90_0 *a1)
{
    uint32_t v1, v2, v4, v6, v10, v12;
    uint64_t v3, v9, v13, v14, v15, v16;
    struct s_141d97e90_32 *v5;
    struct s_141d97e90_33 *v7;
    int32_t v8, v11;
    struct s_141d97e90_34 *v17;
    uint8_t local_88[72];

    v1 = 1;
    v2 = 0;
    do {
        sub_1420371a0(local_88, __noarg, v1);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_88,   &v3);
        v4 = a1->f0x8_32;
        if (v4 != 0) {
            v5 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)((uint32_t)v3 % v4) << 3));
            for (; v5 != NULL; v5 = v5->f0x160_64) {
                if ((uint32_t)v3 == v5->f0x0_32) goto L_b19;
            }
        }
        v6 = a1->f0x4a0_32;
        if (v6 != 0) {
            v7 = *(ptr_u *)(a1->f0x498_64 + ((uint64_t)((uint32_t)v3 % v6) << 3));
            for (; v7 != NULL; v7 = v7->f0x10_64) {
                if ((uint32_t)v3 == v7->f0x0_32) goto L_b19;
            }
        }
        v8 = a1->f0x490_32;
        if (v8 > 255) {
            v9 = v6;
        } else {
            v10 = a1->f0x488_32;
            v11 = v10 == 255 ? 0 : v10 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v11 << 2) + 136) = v3;
            a1->f0x488_32 = v11;
            a1->f0x490_32 = v8 + 1;
            v9 = a1->f0x4a0_32;
        }
        if ((uint32_t)v9 == 0) {
            sub_145810bd0((void *)a1 + 1176);
            v9 = a1->f0x4a0_32;
        }
        v12 = a1->f0x4a8_32 + 1;
        a1->f0x4a8_32 = v12;
        if (v12 == (uint32_t)v9 && a1->f0x4af_8 != 0) {
            v13 = sub_1400f6200(v9);
            sub_141b0f0f0((void *)a1 + 1176, (uint32_t)v13);
            v9 = a1->f0x4a0_32;
        }
        v14 = (uint64_t)((uint32_t)v3 % (uint32_t)v9) << 3;
        v15 = a1->f0x498_64 + v14;
        v16 = *(uint64_u *)v15;
        v17 = (struct s_141d97e90_34 *)sub_144f97130(24);
        if (v17 != NULL) {
            v17->f0x0_32 = v3;
            v17->f0x4_64 = 0;
            v17->f0x10_64 = v16;
        }
        *(ptr_u *)v15 = v17;
        *(uint64_u *)(*(uint64_u *)(a1->f0x498_64 + v14) + 4) = 0;
        v2 = v2 + 1;
    L_b19:
        if (v1 == 512) break;
        v1 = v1 + 1;
    } while (v2 < 256);
    return;
}
