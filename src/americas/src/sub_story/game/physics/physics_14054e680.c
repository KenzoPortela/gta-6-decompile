#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/network/network_14054ea20.h"
#include "americas/src/sub_story/game/audio/audio_141031990.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/task/ai_1452fe040.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_14054e680(void)
{
    uint32_t v1, v3, v6, v7, v9, v10, v11, v16, v19, v21, v22, v23, v27, v30, v32, v33, v34;
    struct s_145560970_0 *v2;
    void *v4, *v12, *v15, *v24, *v25, *v26, *v35, *v36;
    uint64_t v5, v17, v18, v28, v29;
    struct s_14054e680_34 *v8;
    uint8_t v13;
    struct s_145560970_0 *v14;
    struct s_14054e680_33 *v20;
    struct s_14054e680_32 *v31;
    uint8_t local_9d[1];
    uint8_t local_9c[4];
    uint8_t local_98[40];
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = *(uint32_u *)&g_1498d9a1c;
    *(uint8_t *)&g_1498d79b8 = 1;
    *(uint8_t *)&g_1498d79ba = 0;
    *(uint8_t *)&g_1498d79bb = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_50 = local_9d;
        *(ptr_u *)&local_50[8] = (void *)sub_141031990;
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0x400000005;
        *(uint32_u *)&local_98[24] = 4;
        *(uint64_u *)&local_98[32] = 0;
        *(uint32_u *)&local_98[8] = 12;
        *(ptr_u *)&local_50[16] = (void *)sub_140004380;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1400548c0(v2, local_9c, local_50, local_98);
    }
    v3 = *(uint32_u *)&g_1498dfa5c;
    v4 = *(ptr_u *)&g_1498dfa60;
    if (v3 != 0) {
        v5 = 0;
        v6 = v3;
        for (;;) {
            v7 = *(uint32_u *)(v4 + (v5 << 2));
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)&g_1498d79a8;
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((v7 ^ v10) <= 0x1ffff && (v11 = v8->f0x30_32, (v10 & v11) == v11)) {
                    v12 = (void *)v8->f0x0_64;
                    if (v12 != NULL) {
                        sub_14054ea20(v12 + v9 * v8->f0x8_32);
                        v6 = *(uint32_u *)&g_1498dfa5c;
                        v4 = *(ptr_u *)&g_1498dfa60;
                    }
                }
            }
            v5 = v5 + 1;
            if (v5 >= v6) break;
        }
    }
    *(uint32_u *)&g_1498dfa5c = 0;
    if ((void *)v4 != &g_1498dfa68 && v4 != NULL) {
        sub_144d9c130(v4);
    }
    v13 = *(uint8_t *)&g_1498dfe6c;
    *(ptr_u *)&g_1498dfa60 = (void *)&g_1498dfa68;
    *(uint32_u *)&g_1498dfa58 = 256;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_70 = local_9d;
        *(ptr_u *)&local_70[8] = (void *)sub_1414e8df0;
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0x400000005;
        *(uint32_u *)&local_98[24] = 4;
        *(uint64_u *)&local_98[32] = 0;
        *(uint32_u *)&local_98[8] = 8;
        *(ptr_u *)&local_70[16] = (void *)sub_140004380;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        sub_1400548c0(v14, local_9c, local_70, local_98);
    }
    v15 = *(ptr_u *)&g_1498dea50;
    v16 = *(uint32_u *)&g_1498dea4c;
    if (v16 != 0) {
        v17 = (uint64_t)v16 << 2;
        v18 = 0;
        do {
            v19 = *(uint32_u *)(v15 + v18);
            if (v19 == 0x1ffff) goto continue_b25;
            v20 = *(ptr_u *)&g_1498d79a8;
            v21 = v19 & 0x1ffff;
            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
            if ((v19 ^ v22) > 0x1ffff) goto continue_b25;
            v23 = v20->f0x30_32;
            if ((v22 & v23) != v23) goto continue_b25;
            v24 = (void *)v20->f0x0_64;
            if (v24 == NULL) goto continue_b25;
            v25 = v24 + v21 * v20->f0x8_32;
            sub_1452fe070(v25);
            if (*(uint32_u *)(v25 + 20) != 0) goto continue_b25;
            if ((uint8_t)sub_144e92980(*(uint32_u *)(v25 + 48), 0) != 0) {
                *(uint8_t *)v25 = *(uint8_t *)v25 | 0x20;
            }
        continue_b25:
            v18 = v18 + 4;
        } while (v17 != v18);
        v15 = *(ptr_u *)&g_1498dea50;
    }
    *(uint32_u *)&g_1498dea4c = 0;
    if ((void *)v15 != &g_1498dea58 && v15 != NULL) {
        sub_144d9c130(v15);
    }
    *(ptr_u *)&g_1498dea50 = (void *)&g_1498dea58;
    v26 = *(ptr_u *)&g_1498dba30;
    v27 = *(uint32_u *)&g_1498dba2c;
    *(uint32_u *)&g_1498dea48 = 1024;
    if (v27 != 0) {
        v28 = (uint64_t)v27 << 3;
        v29 = 0;
        do {
            v30 = *(uint32_u *)(v26 + v29);
            if (v30 == 0x1ffff) goto continue_b14;
            v31 = *(ptr_u *)&g_1498d79a8;
            v32 = v30 & 0x1ffff;
            v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
            if ((v30 ^ v33) > 0x1ffff) goto continue_b14;
            v34 = v31->f0x30_32;
            if ((v33 & v34) != v34) goto continue_b14;
            v35 = (void *)v31->f0x0_64;
            if (v35 != NULL) {
                v36 = v35 + v32 * v31->f0x8_32;
                sub_1452fe040(v36);
                *(uint8_t *)v36 = *(uint8_t *)v36 | 1;
            }
        continue_b14:
            v29 = v29 + 8;
        } while (v28 != v29);
        v26 = *(ptr_u *)&g_1498dba30;
    }
    *(uint32_u *)&g_1498dba2c = 0;
    if ((void *)v26 != &g_1498dba38 && v26 != NULL) {
        sub_144d9c130(v26);
    }
    *(ptr_u *)&g_1498dba30 = (void *)&g_1498dba38;
    *(uint32_u *)&g_1498dba28 = 1024;
    return;
}
