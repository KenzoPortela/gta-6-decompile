#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407ba550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"

int32_t sub_1407ba550(struct s_1407ba550_0 *a1)
{
    uint64_t v1, v2, v11;
    struct s_1407ba550_32 *v3;
    int32_t v4;
    struct s_1407ba550_34 *v5;
    uint32_t v6, v8, v9, v10, v13;
    void *v7;
    struct s_1407ba550_33 *v12;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1407ba550_32 *)sub_1407ba630(local_18);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xa4_32;
    if ((int16_t)v4 < 0) {
        v5 = *(ptr_u *)&g_149e576c8;
        v6 = (uint32_t)(v4 >> 16) & 0xffffff;
        v7 = (void *)v5->f0x28_64;
        if ((~*(uint32_u *)(v7 + ((uint64_t)v6 << 2)) & v5->f0x30_32) == 0 && v5->f0x0_64 != 0) {
            v8 = v5->f0x8_32;
            v9 = v6 * v8 / v8;
            return ror32((*(uint32_u *)(v7 + ((uint64_t)v9 << 2)) & 0x7f000000) | v9, 24);
        }
    } else {
        v10 = v3->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v10, v10 >> 16) != 0) {
            v11 = sub_144f57870(v10);
            if (v11 != 0) {
                v12 = *(ptr_u *)&g_149e576c8;
                v13 = (v11 - v12->f0x0_64) / v12->f0x8_32;
                return ror32((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0x7f000000) | v13, 24);
            }
        }
    }
    return 0;
}
