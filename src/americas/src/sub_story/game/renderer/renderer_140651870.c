#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140651870.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/renderer/renderer_141407e60.h"
#include "americas/src/sub_story/game/task/ai_141cf5a20.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_140651870(struct s_140651870_0 *a1)
{
    struct s_140651870_32 *v1;
    uint128_t v2, v26;
    bool v3;
    uint64_t v4, v16, v18, v25, v27;
    void *v5, *v6, *v11, *v24, *v28;
    struct s_14128acf0_0 *v7;
    struct s_140651870_33 *v8;
    struct s_140651870_34 *v9;
    struct s_140651870_35 *v10, *v12, *v14;
    struct s_140651870_36 *v13;
    uint32_t v15, v17;
    struct s_140651870_38 *v19;
    struct s_140651870_40 *v20;
    uint16_t v21, v22, v23;
    uint8_t local_58[24];

    v1 = (struct s_140651870_32 *)sub_145310cd0(a1->f0x8_64);
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_58);
    v2 = *(uint128_u *)local_58;
    a1->f0xe8_64 = v_shuffle32x4(v2, v2, 2, 1, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = sub_144dd11e0(v1->f0x9c_32) == 0;
    if (!v3) {
        v4 = sub_140073c90(a1);
        sub_141407e60(a1->f0x8_64, (uint32_t)v4);
    }
    if (a1->f0x14_32 == 0xf99e15d0) {
        v5 = (void *)sub_144dd1490(v1->f0x20_64, v1->f0x38_64);
        if (v5 != NULL) {
            v6 = *(ptr_u *)v5;
            VTCALL(v6, 15)(v5, v6);
        }
    }
    if (!v3) {
        sub_141cf5f00(a1);
    }
    v7 = (struct s_14128acf0_0 *)sub_144e29d40(v1->f0x9c_32);
    if (v7 != NULL) {
        sub_14128acf0(v7, 1);
    }
    v8 = (struct s_140651870_33 *)v1->f0x38_64;
    if (v8 == NULL) {
        sub_140d0edd0(a1, 28);
        return;
    }
    v8->f0xf8_64 = sub_145275f20(v8->f0x8_64) | 0x40000;
    sub_1450f0720(local_58, v8);
    v9 = *(ptr_u *)&local_58[8];
    v10 = *(ptr_u *)&local_58[16];
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v12 = v10;
        for (;;) {
            v13 = (struct s_140651870_36 *)v12->f0x98_64;
            if (v13 != NULL) break;
            v12 = (struct s_140651870_35 *)v12->f0x88_64;
            if (v12 == NULL) {
                v11 = NULL;
                goto L_b21;
            }
        }
        v11 = (void *)v13->f0x80_64;
    }
L_b21:
    while (v9 != v11) {
        v9->f0xf8_64 = sub_145275f20(v9->f0x8_64) | 0x40000;
        if (v10 == NULL) {
            v9 = NULL;
            v10 = NULL;
        } else {
            v14 = (struct s_140651870_35 *)v10->f0xa0_64;
            if (v14 == NULL) {
                v9 = NULL;
            } else {
                v9 = (struct s_140651870_34 *)v14->f0x80_64;
                v10 = v14;
            }
        }
    }
    sub_140735f40(local_58);
    if ((uint8_t)sub_140850ec0(v1, 0) == 0) {
        sub_140d0edd0(a1, 28);
        return;
    }
    v15 = (uint8_t)sub_140850ec0(v1, 12);
    v8->f0xfa_8 = v8->f0xfa_8 | 1;
    v16 = (uint64_t)(v15 << 9) | 0x100;
    if ((v8->f0x19_8 & 0x10) == 0) {
        v8->f0x100_64 = v8->f0x100_64 | v16;
    }
    sub_144e43930(v8, local_58);
    v17 = *(uint32_u *)local_58;
    v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
    if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
        sub_140d0edd0(a1, 28);
        return;
    }
    v19 = *(ptr_u *)v18;
    if (v19 == NULL) {
        sub_140d0edd0(a1, 28);
        return;
    }
    v20 = *(ptr_u *)(v19->f0x8_64 + 32);
    if (v20 == NULL) {
        sub_140d0edd0(a1, 28);
        return;
    }
    if (v20->f0x10_8 != 6) {
        sub_140d0edd0(a1, 28);
        return;
    }
    v21 = *(uint16_u *)&local_58[4];
    if (v21 != 0xfffe) {
        v22 = (uint16_t)sub_1403dc2f0(v19, v21);
        if (v22 == 0xffff || v22 >= v20->f0x9a_16) {
            sub_140d0edd0(a1, 28);
            return;
        }
        v20 = *(ptr_u *)(v20->f0x70_64 + ((uint64_t)v22 << 3));
        if (v20 == NULL || v20->f0x10_8 != 6) {
            sub_140d0edd0(a1, 28);
            return;
        }
    }
    v23 = v20->f0x9a_16;
    if (v23 != 0) {
        v24 = (void *)v20->f0x88_64;
        v25 = (uint32_t)v23 << 4;
        v26 = insert128(u128(0x10000, 0x10000), v16, 64, 64);
        v27 = 0;
        do {
            v28 = v24 + v27;
            *(uint128_u *)v28 = v26 | *(uint128_u *)v28;
            v27 = v27 + 16;
        } while (v25 != v27);
    }
    sub_140d0edd0(a1, 28);
    return;
}
