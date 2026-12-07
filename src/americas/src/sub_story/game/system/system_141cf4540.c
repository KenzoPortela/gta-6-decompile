#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cf4540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void sub_141cf4540(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5, v17, v18, v19, v20, v23, v24;
    uint64_t v2, v7, v12, v14, v15, v25;
    struct s_141cf4540_32 *v3;
    void *v6, *v11, *v16;
    struct s_141cf4540_33 *v8;
    struct s_141cf4540_34 *v9;
    uint8_t v10, v21;
    struct s_141cf4540_35 *v13;
    struct s_141cf4540_36 *v22;
    uint8_t local_78[32];
    uint8_t local_54[44];

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_141cf4540_33 *)a1->f0x10_64;
    v9 = (struct s_141cf4540_34 *)sub_1411d14d0(v1);
    if (v9 != NULL) {
        v10 = v9->f0xfa_8;
        if (v10 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)v10 & 0x1f)) & 1) {
                return;
            }
        }
        if ((uint8_t)(v10 - 9) < 3) {
            return;
        }
        if ((uint8_t)sub_144dd09f0(v9->f0x9c_32) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_144e725b0(v8->f0x9c_32) == 0) {
        return;
    }
    v11 = v6 + v7;
    v12 = sub_145234970(v11, 1, 0);
    v13 = *(ptr_u *)&g_14abb6918;
    v14 = v13->f0x0_64;
    v15 = v13->f0x8_32;
    v16 = (void *)v13->f0x28_64;
    v17 = (uint32_t)(((uint64_t)v8 - v14) / v15) & 0x1ffff;
    v18 = (*(uint32_u *)(v16 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    if (v12 == 0) {
        v19 = 0x1ffff;
    } else {
        v20 = (uint32_t)((v12 - v14) / v15) & 0x1ffff;
        v19 = (*(uint32_u *)(v16 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    v21 = *(uint8_t *)(v11 + 48);
    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
    v23 = (uint32_t)(((uint64_t)v11 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
    v24 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    *(uint64_u *)&local_54[36] = a1->f0x1c8_64;
    *(uint128_u *)&local_54[20] = *(uint128_u *)((void *)a1 + 440);
    *(uint32_u *)local_54 = v18;
    *(uint32_u *)&local_54[4] = v19;
    *(uint32_u *)&local_54[8] = v24;
    v25 = a1->f0x310_64;
    *(ptr_u *)local_78 = local_54;
    *(ptr_u *)&local_78[8] = (void *)sub_1446dc640;
    *(ptr_u *)&local_78[16] = (void *)sub_1446dc820;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    *(uint64_u *)&local_54[12] = v25;
    sub_1402e5b80(4, local_78);
    return;
}
