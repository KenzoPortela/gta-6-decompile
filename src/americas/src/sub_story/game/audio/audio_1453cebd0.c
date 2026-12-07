#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cebd0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/streaming/streaming_142402b50.h"
#include "americas/src/sub_story/game/task/ai_143c61d20.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/streaming/streaming_1453ceec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8d00.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"

void sub_1453cebd0(void)
{
    uint32_t v1, v3, v4, v5, v11, v13, v15;
    void *v2;
    uint64_t v6, v9, v16;
    struct s_1453cebd0_32 *v7;
    uint16_t v8;
    uint128_t v10;
    struct s_1453cebd0_34 *v12;
    struct s_1453cebd0_33 *v14;

    v1 = *(uint32_u *)&g_147599d70;
    v2 = *(ptr_u *)&g_147599d78;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 528) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        v8 = v7->f0x18_16;
        if (v8 != 0) {
            v9 = (uint32_t)v8 + 1;
            v10 = 0;
            for (;;) {
                v11 = v9 - 2;
                v12 = (struct s_1453cebd0_34 *)sub_1407abda0(v7->f0x10_64, v11);
                if (v12 != NULL) {
                    if ((uint8_t)sub_1407abdb0(v12->f0x20_32, v12->f0x28_8) != 0) {
                        sub_145828ea0(v12);
                        sub_144ea5b80(*(uint64_u *)&g_147599db8, v12);
                        sub_1456d8d00((void *)v7 + 8, (uint16_t)v11);
                    } else {
                        sub_1407abdc0(v12);
                        v10 = insert128(v10, as_u32(f32_max_x86(as_f32((uint32_t)v10), v12->f0x8_f32)), 0, 32);
                    }
                }
                v13 = (uint32_t)v9 - 1;
                if (v13 < 2) break;
                v9 = v13;
            }
        } else {
            v10 = 0;
        }
        sub_144edcae0((void *)v7 + 8, v10);
        v14 = (struct s_1453cebd0_33 *)sub_1453cedd0(v7->f0x0_32);
        if (v14 != NULL) {
            sub_145213d30(v14->f0x5_32, v7->f0x8_32, 0);
        }
        if (v4 == v3) {
            v15 = v3;
            goto continue_b13;
        }
        v15 = v4 + 1;
        for (;;) {
            if (v15 >= v3) {
                if (v15 == v3) {
                    v15 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf)))) break;
            v15 = v15 + 1;
        }
    continue_b13:
        v16 = ((v15 & 0xf) << 5) + ((uint64_t)(v15 >> 4) * 528 + (uint64_t)v2);
        v7 = (struct s_1453cebd0_32 *)(v16 + 16);
        v4 = v15;
    } while (v16 != (uint64_t)(*(uint32_u *)&g_147599d70 & 0xfffffff) * 528 + *(uint64_u *)&g_147599d78);
    return;
}

uint64_t sub_1453cedd0(uint32_t a1)
{
    uint32_t local_c;

    sub_1453cee00(&local_c, a1, 6);
    return sub_1453ceec0(local_c);
}
