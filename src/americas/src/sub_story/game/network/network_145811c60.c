#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145811c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/network/network_141a531c0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_145811c60(struct s_145811c60_0 *a1)
{
    uint64_t v1, v2, v4, v7, v8, v10, v12, v14;
    float v3, v5, v6, v9, v11, v13;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = *(float_u *)(g_149e2f4e8 + ((uint64_t)*(uint8_t *)&g_149e2f4f4 << 2));
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v5 = *(float_u *)(g_149e2f4f8 + ((uint64_t)*(uint8_t *)&g_149e2f504 << 2));
    v6 = (float)(int32_t)((uint32_t)v2 & 0x7fffff) * 1.1920929e-7f;
    v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v8 = *(uint8_t *)&g_149e2f514;
    *(uint64_u *)&g_14ab7ef38 = v7;
    v9 = *(float_u *)(g_149e2f508 + (v8 << 2));
    v10 = ((int32_t (*)(FD_ANYARGS))sub_141a531c0)(a1->f0x9c_32, 208);
    if (v3 > v6 && (int32_t)v10 > 0) {
        sub_145811de0(a1, 1); return;
    }
    v11 = (float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-7f;
    v12 = sub_141a531c0(a1->f0x9c_32);
    if (!(v5 > v11) || (int32_t)v12 < 2) {
        v13 = (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f;
        v14 = sub_141a531c0(a1->f0x9c_32);
        if (!(v9 > v13) || (int32_t)v14 <= 2) {
            return;
        }
    }
    sub_145811de0(a1, 1); return;
}

void sub_145811de0(struct s_144ec35b0_0 *a1, uint8_t a2)
{
    sub_144ec35b0(a1, 32, a2); return;
}
