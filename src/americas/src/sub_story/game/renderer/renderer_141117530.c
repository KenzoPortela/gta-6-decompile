#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141117530.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408ea340.h"
#include "americas/src/sub_story/game/renderer/renderer_141117760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e50.h"

void sub_141117530(struct s_141117530_0 *a1, struct s_141117530_1 *a2)
{
    struct s_141117530_32 *v1, *v4, *v8;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v12, v13, v16, v17;
    void *v5, *v9, *v14;
    uint64_t v6, v10, v15, v18;
    struct s_145006910_0 *v7;
    struct s_145006910_0 *v11;
    uint128_t local_58;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_141117530_32 *)a1->f0x0_64;
    v2 = (struct s_144dd33e0_1 *)a1->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 == 49) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 49, 1) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_141117530_32 *)a1->f0x0_64;
        }
        if (v4->f0x5_16 == 0) {
            return;
        }
        v5 = (void *)v4 + 11;
        v6 = 0;
        do {
            local_58 = 0;
            v7 = (struct s_145006910_0 *)sub_144ddb100(1);
            if ((uint8_t)sub_145414e50(v7, *(uint64_u *)v5, &local_58) != 0) {
                sub_141117530(&local_58, a2);
            }
            v6 = v6 + 1;
            v5 = v5 + 12;
        } while (v6 < v4->f0x5_16);
    } else if (v3 == 64) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 64, 1) == 0) {
            v8 = NULL;
        } else {
            v8 = (struct s_141117530_32 *)a1->f0x0_64;
        }
        if (v8->f0x13_16 == 0) {
            return;
        }
        v9 = (void *)v8 + 25;
        v10 = 0;
        do {
            local_58 = 0;
            v11 = (struct s_145006910_0 *)sub_144ddb100(1);
            if ((uint8_t)sub_145414e50(v11, *(uint64_u *)v9, &local_58) != 0) {
                sub_141117530(&local_58, a2);
            }
            v10 = v10 + 1;
            v9 = v9 + 12;
        } while (v10 < v8->f0x13_16);
    } else {
        if ((uint8_t)sub_144dd33e0(v1, v2, 0, 1) == 0) {
            return;
        }
        sub_145171d80(a1, &local_40);
        sub_141117760(&local_3c, local_40, &local_58, 0, 0, 0);
        v12 = local_3c;
        if (v12 > 0xfffffffd) {
            return;
        }
        v13 = a2->f0x4_32;
        v14 = (void *)a2->f0x8_64;
        if ((uint8_t)sub_1408eb140(v13, v14, v12) != 0) {
            return;
        }
        if (v13 != a2->f0x0_32) {
            v15 = v13;
        } else {
            v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
            v14 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
            v17 = a2->f0x4_32;
            if (v17 != 0) {
                memcpy(v14, a2->f0x8_64, (uint64_t)v17 << 2);
            }
            v18 = a2->f0x8_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a2->f0x8_64 = (uint64_t)v14;
            a2->f0x0_32 = v16;
            v15 = a2->f0x4_32;
        }
        a2->f0x4_32 = v15 + 1;
        *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v15 << 2)) = v12;
    }
    return;
}
