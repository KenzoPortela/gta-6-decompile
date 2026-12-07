#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195f6c0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/text/text_14195f830.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/camera/camera_1453357c0.h"

uint64_t sub_14195f6c0(struct s_14195f6c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v5, v11, v17;
    struct s_14195f6c0_32 *v4;
    uint64_t v6, v7, v13, v14;
    int64_t v8, v9, v10, v15, v16;
    int32_t v12;
    uint8_t local_68[56];

    if (a2 == 0) {
        return 0;
    }
    if (sub_14195f7f0(a1) == a2) {
        return 0;
    }
    if (sub_14195f830(a1) != a2) {
        v1 = a1->f0x964_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = 0;
        v3 = 0;
        do {
            v4 = (struct s_14195f6c0_32 *)sub_145335960(a1, v2);
            if ((uint8_t)sub_1407af9a0(v4->f0x380_64, a2) == 0) goto continue_b11;
            if ((uint8_t)sub_144da2930(v4->f0x61c_32) != 0) {
                return (uint64_t)v4;
            }
            if (v3 <= 2) {
                *(uint32_u *)(local_68 + ((uint64_t)v3 << 2) + 44) = v2;
                v3 = v3 + 1;
            }
        continue_b11:
            v5 = v2 + 1;
            v2 = v5;
        } while (v1 != v2);
        if (v3 != 0) {
            v6 = *(uint64_u *)&g_14ab7ef38;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v7;
            v8 = (uint32_t)v7 & 0x7fffffff;
            v9 = (int32_t)v3;
            v10 = v8 / v9;
            if ((int32_t)v10 != v10) __trap("de");
            v11 = *(uint32_u *)(local_68 + ((uint64_t)(uint32_t)(v8 % v9) << 2) + 44);
            v4 = (struct s_14195f6c0_32 *)sub_145335960(a1, v11);
            return (uint64_t)v4;
        }
    } else {
        v12 = a1->f0x964_32;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_14ab7ef38;
            v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v14;
            v15 = (uint32_t)v14 & 0x7fffffff;
            v16 = v15 / v12;
            if ((int32_t)v16 != v16) __trap("de");
            v17 = v15 % v12;
            return sub_145335960(a1, v17);
        }
    }
    return 0;
}

uint64_t sub_14195f7f0(void *a1)
{
    uint32_t local_10;
    uint8_t local_c[4];

    sub_1450864d0(a1 + 2268, &local_10);
    return sub_145086440(local_10, local_c, 21);
}
