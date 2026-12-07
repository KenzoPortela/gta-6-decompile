#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/frontend/frontend_14001c590.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/task/ai_144fdeec0.h"
#include "americas/src/sub_story/game/scene/scene_14522bff0.h"

void class_1463d1380__vf9(uint64_t a1, struct s_14038d530_1 *a2, uint8_t a3)
{
    struct s_140004b40_0 *v1;
    struct s_14038d530_32 *v2;
    struct s_1400746e0_0 *v3;
    uint64_t v4, v5, v17;
    void *v6;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    struct s_14038d530_33 *v14;
    struct s_14038d530_34 *v15;
    uint32_t v16;
    uint32_t local_58;
    uint8_t local_4c[4];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140004b40_0 *)a2->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14038d530_32 *)sub_144fdeec0(a2->f0x8_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1400746e0_0 *)VCALL(v2, 21)(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144d9fa40(v2->f0x9c_32);
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v6 = (void *)(v4 + v5);
    v7 = *(uint8_t *)(v6 + 24);
    if (v7 == 30) {
        v8 = *(uint8_t *)(v6 + 25);
        if (v8 != 30) {
            v9 = v8;
        } else {
            v10 = *(uint8_t *)(v6 + 26);
            if (v10 != 30) {
                v9 = v10;
            } else {
                v11 = *(uint8_t *)(v6 + 27);
                if (v11 != 30) {
                    v9 = v11;
                } else {
                    v12 = *(uint8_t *)(v6 + 28);
                    if (v12 != 30) {
                        v9 = v12;
                    } else {
                        v13 = *(uint8_t *)(v6 + 29);
                        if (v13 == 30) {
                            return;
                        }
                        v9 = v13;
                    }
                }
            }
        }
    } else {
        v9 = v7;
    }
    v14 = *(ptr_u *)(v4 + ((uint64_t)v9 << 3) + 160);
    if (v14 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fc30b0(v14->f0x1f1_8) == 0) {
        sub_144fc3ce0(local_4c, 25);
        sub_144fc3c00(local_4c);
        sub_14522bff0(v14, local_4c);
    }
    sub_14038d690(v1);
    v15 = (struct s_14038d530_34 *)v14->f0xf8_64;
    if (v15 != NULL) {
        v16 = v15->f0x20_32;
        local_38 = *(uint128_t *)((void *)v15 + 16);
        local_58 = v16;
        v17 = (uint64_t)&local_38;
    } else {
        local_58 = 0x3f800000;
        local_48 = 0;
        v17 = (uint64_t)&local_48;
    }
    sub_14038d6b0(v1, v3, a3, v17, local_58);
    return;
}

void sub_14038d690(struct s_140004b40_0 *a1)
{
    sub_140004b40(a1);
    sub_144d9dab0(a1); return;
}

void sub_14038d6b0(struct s_14038d6b0_0 *a1, struct s_1400746e0_0 *a2, uint8_t a3, void *a4, uint32_t a5)
{
    float v1, v6;
    uint64_t v2, v5;
    uint128_t v3;
    void *v4;
    uint8_t local_80[8];
    uint8_t local_78[64];

    v1 = as_f32(a5);
    sub_14006e840(a2, local_80, 0x34c53e77);
    if (*(uint8_t *)local_80 == 0) {
        if (a3 != 0) {
            sub_140004b40(a1);
            a1->f0x44_8 = 0;
            sub_144d9dab0(a1); return;
        }
    } else {
        sub_144ec0a70(a2, *(uint32_u *)&local_80[4], local_78);
        sub_140004b40(a1);
        v2 = sub_14001c590(a1->f0x20_64, 0x325ec957);
        if (v2 == 0) {
            v3 = u128(0x3f80000000000000, 0x0);
        } else {
            v3 = *(uint128_t *)(v2 + 16);
        }
        v4 = (void *)a1 + 48;
        *(uint128_t *)v4 = v3;
        v5 = sub_14001c590(a1->f0x20_64, 0x325ec957);
        if (v5 == 0) {
            v6 = 0.0f;
        } else {
            v6 = as_f32((uint32_t)*(uint128_t *)(v5 + 32));
        }
        a1->f0x40_f32 = v6;
        *(uint128_t *)v4 = v_fadd32x4(*(uint128_t *)v4, *(uint128_u *)a4);
        a1->f0x40_f32 = v6 * v1;
        if (a3 != 0) {
            a1->f0x44_8 = 0;
        }
        sub_144d9dab0(a1);
    }
    return;
}
