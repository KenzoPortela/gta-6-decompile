#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140d2e830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/peds/peds_142004070.h"
#include "americas/src/sub_story/game/animation/animation_1431c9a80.h"
#include "americas/src/sub_story/game/peds/peds_1431cb9c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_1451a42e0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_140d2e830(void)
{
    sub_140d2e840(); return;
}

void sub_140d2e840(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    struct s_140d2e840_33 *v8;
    uint64_t v10;
    void *v11;
    struct s_145560970_0 *v17;
    uint8_t local_d4[4];
    uint8_t local_d0[28];
    uint8_t local_b0[32];
    uint8_t local_90[40];

    if ((uint8_t)sub_1451a42e0() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef4c;
    *(uint32_u *)&g_14800a388 = *(uint32_u *)&g_14abbef40;
    sub_144ee7210();
    v2 = *(uint32_u *)(*(uint64_u *)&g_14800a290 + 16);
    if (v2 == 0) {
        return;
    }
    v3 = (v2 >> 4) + 1 - ((v2 & 0xf) == 0);
    v4 = v3 < 8 ? v3 : 8;
    v5 = v2 / v4;
    v6 = v2 % v4;
    v7 = atomic_add32((uint64_t)&g_14800a318, v4);
    ((void (*)(FD_ANYARGS))sub_142004070)((uint8_t)v3, __noarg);
    v8 = *(ptr_u *)&g_14800a290;
    v9 = v8->f0xc_32;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (void *)v8->f0x28_64;
        v12 = v8->f0x30_32;
        v10 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v11 + ((uint64_t)((uint32_t)v10 & 0xffffff) << 2)) & v12) == 0) break;
            v13 = (uint32_t)v10 + 1;
            if (v9 == v13) {
                v10 = v9;
                break;
            }
            v10 = v13;
        }
    }
    v14 = v4 - 1;
    v15 = v4 + (v4 == 0);
    v16 = 0;
    do {
        v17 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_d0 = v8;
        *(uint32_u *)&local_d0[8] = v10;
        *(ptr_u *)local_b0 = local_d0;
        *(ptr_u *)&local_b0[8] = (void *)sub_1431cb990;
        v18 = (v16 == v14 ? v6 : 0) + v5;
        *(ptr_u *)&local_b0[16] = (void *)sub_1431cb9c0;
        *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
        *(uint32_u *)&local_d0[16] = v18;
        *(uint32_u *)&local_d0[20] = v1;
        *(uint32_u *)&local_d0[24] = v16;
        *(uint64_u *)local_90 = 0;
        *(uint32_u *)&local_90[24] = 4;
        *(uint64_u *)&local_90[32] = 0;
        *(uint64_u *)&local_90[8] = 4;
        *(uint64_u *)&local_90[16] = 0x400000005;
        sub_1400548c0(v17, local_d4, local_b0, local_90);
        if (v18 == 0) goto continue_b16;
        v19 = v8->f0xc_32;
        v20 = 0;
        do {
            v21 = v10 + 1;
            v22 = v19 > v21 ? v19 : v21;
            v23 = v22 - 1;
            for (;;) {
                if (v23 == (uint32_t)v10) {
                    v10 = v22;
                    break;
                }
                v24 = (uint32_t)v10 + 1;
                if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v24 & 0xffffff) << 2)) & v8->f0x30_32) == 0) {
                    v10 = v24;
                    break;
                }
                v10 = v24;
            }
            v25 = v20 + 1;
            v20 = v25;
        } while (v20 < v18);
    continue_b16:
        v26 = v16 + 1;
        v16 = v26;
    } while (v16 != v15);
    return;
}
