#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426729a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/network/network_141a5c740.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/network/network_14553c1b0.h"

void sub_1426729a0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1426729a0_32 *v2;
    void *v5, *v6;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            local_38 = *(uint128_t *)(((char *)(v6)) + 112);
            sub_144dc3790(&local_38, local_28);
            if (-200.0f > *(float_u *)&local_28[8]) {
                sub_142672a30(((struct class_1462e6510 *)(v6))); return;
            }
        }
    }
    return;
}

void sub_142672a30(struct s_142672a30_0 *a1)
{
    uint32_t v1, v6, v8, v14;
    struct s_1401e3b80_0 *v2;
    struct s_142672a30_33 *v3;
    struct s_142672a30_32 *v4;
    uint64_t v5, v13, v15;
    struct s_143af3040_0 *v7;
    struct s_142672a30_34 *v9;
    void *v10;
    struct s_1401e3b80_0 *v11;
    uint128_t v12;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[116];

    v1 = a1->f0x9c_32;
    if ((int8_t)a1->f0x31_8 < 0) {
        v2 = (struct s_1401e3b80_0 *)sub_1450bb780(v1);
        if (v2 != NULL) {
            local_a8 = 0;
            sub_1401e3b80(v2, &local_a8);
        }
        v3 = (struct s_142672a30_33 *)a1->f0x38_64;
        if (v3 != NULL && v3->f0x156_8 == 1) {
            sub_1414b2d80(v3, &g_149fedda8, 0); return;
        }
    } else {
        v4 = (struct s_142672a30_32 *)sub_1450ed6c0(v1);
        if (v4 != NULL && v4->f0x14c_8 != 0) {
            return;
        }
        local_108 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_108, local_118);
        v5 = sub_1409d3e70(0x3a556a20, ((uint64_t)local_118 & 0xffffffffffffff00) | 1);
        v6 = a1->f0x9c_32;
        v7 = (struct s_143af3040_0 *)sub_14504f500(v6);
        if (v7 == NULL) {
            v8 = a1->f0xb4_32;
            if ((((uint8_t)v5 != 0 ? (uint32_t)0x80000f : 0x800004) >> ((uint32_t)((uint8_t)v8 >> 1) & 0x1f)) & 1) {
                if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf62_off1() != 0) {
                    if ((uint8_t)sub_144fbbe40(v8, a1->f0xcc_32) == 0) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf79_off1();
                        return;
                    }
                    sub_141363ea0(a1, 0);
                    return;
                }
            }
            v9 = (struct s_142672a30_34 *)sub_144eaa5a0(v6);
            if (v9 != NULL) {
                v10 = (void *)v9->f0x348_64;
                if (v10 != NULL) {
                    if (VCALL(v10, 11)(v10)   != 0) {
                        return;
                    }
                }
            }
            local_b8 = *(uint128_t *)local_118;
            sub_14513b9d0(((struct s_140bbed00_0 *)(local_98)), &local_b8, 100.0f);
            if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_98))) == 0) {
                local_c8 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)local_118, 0xc33e0000, 0, 1, 4, 3), (uint128_t)*(uint32_u *)local_118, 0, 1, 2, 4);
                ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf76_off1(&local_c8, __noarg, 0, 1, 0, 1, 0, 0, 0, 1);
                v11 = (struct s_1401e3b80_0 *)sub_1450bb780(a1->f0x9c_32);
                if (v11 == NULL) {
                    return;
                }
                v12 = 0;
                v13 = (uint64_t)local_d8;
            } else {
                v14 = *(uint32_u *)&local_98[112];
                v15 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v14 << 3) + 3120) + (uint64_t)(v14 >> 16) * 52;
                local_e8 = v_shuffle32x4(*(uint128_u *)v15, (uint128_t)as_u32(*(float_u *)(v15 + 8) + 2.0f), 0, 1, 4, 3);
                ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf76_off1(&local_e8, __noarg, 0, 1, 0, 1, 0, 0, 0, 1);
                v11 = (struct s_1401e3b80_0 *)sub_1450bb780(a1->f0x9c_32);
                if (v11 == NULL) {
                    return;
                }
                v12 = 0;
                v13 = (uint64_t)local_f8;
            }
            *(uint128_t *)v13 = v12;
            sub_1401e3b80(v11, ((void *)(v13)));
        } else {
            sub_143af3040(v7);
        }
    }
    return;
}
