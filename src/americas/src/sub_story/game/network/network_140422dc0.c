#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140422dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140423010.h"
#include "americas/src/sub_story/game/network/network_140423060.h"
#include "americas/src/sub_story/game/network/network_1404230e0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/task/ai_142d06860.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int32_t sub_140422dc0(struct s_140422dc0_0 *a1, struct s_140422dc0_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v7, v8, v9, v12;
    struct s_1406b8d70_0 *v2;
    uint64_t v3, v10;
    struct s_140422dc0_32 *v4;
    struct s_140422dc0_33 *v5;
    struct s_140422dc0_34 *v6;
    uint128_t v11;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0xffffffff;
    } else {
        v4 = (struct s_140422dc0_32 *)sub_1406b8d70(v2);
        if (v4->f0x16_8 == 1) {
            if (a4 == 0) {
                if ((uint8_t)sub_140422f70(v1) == 0) {
                    if ((uint8_t)sub_140422f90(v1) == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_14501cbf0(v1) != 0), 1)) {
                            v5 = (struct s_140422dc0_33 *)sub_144d9f7c0(v1);
                            if ((uint8_t)sub_144eada70(v5->f0x14_32, v5->f0x40_8, 4) != 0) goto L_b8;
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v5, 4, 4)   != 0) goto L_b8;
                        }
                        v6 = (struct s_140422dc0_34 *)sub_144f200a0(a2->f0x28_32);
                        if (__builtin_expect(!!(v6 == NULL), 1)) {
                            v7 = v1;
                        } else {
                            v8 = v6->f0x9c_32;
                            if ((uint8_t)sub_1450db1b0(v8) == 0) {
                                if (((uint32_t)sub_1401e76d0(v1, v6) & 0xfffffffe) == 2) {
                                    return sub_1404230e0(a1, a2, a3);
                                }
                                v9 = v6->f0x9c_32;
                            } else {
                                v9 = v8;
                            }
                            if ((uint8_t)sub_140423010(v9, (uint16_t)v6->f0xec_32) != 0) {
                                return sub_1404230e0(a1, a2, a3);
                            }
                            v7 = a1->f0x9c_32;
                        }
                        ((void (*)(FD_ANYARGS))sub_140422fc0)(v7,   &v10);
                        if ((uint8_t)v10 != 0) {
                            return sub_1404230e0(a1, a2, a3);
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_140cb94f0)(v4, a1, v6,   &v11);
                        local_48 = *(uint128_t *)((void *)a1 + 112);
                        if ((uint8_t)sub_140423060(&local_48, a2, v11) != 0) {
                            return sub_1404230e0(a1, a2, a3);
                        }
                        *(uint32_u *)a3 = 1;
                        return 0;
                    }
                }
            }
        }
    L_b8:
        v3 = sub_1404230e0(a1, a2, a3);
        v12 = *(uint32_u *)a3;
        if (v12 != 17 && v12 != 47) {
            return v3;
        }
        if (__builtin_expect(!!((uint32_t)v3 != 3), 0)) {
            if ((uint32_t)v3 == 1) {
                *(uint32_u *)a3 = 52;
                v3 = 1;
            }
        } else {
            *(uint32_u *)a3 = 40;
            v3 = 3;
        }
    }
    return v3;
}

int8_t sub_140422f70(uint32_t a1)
{
    bool v1;

    v1 = 1.0f > as_f32((uint32_t)sub_1450dbea0(a1));
    return v1;
}

int8_t sub_140422f90(uint32_t a1)
{
    void *v1;
    struct s_140422f90_32 *v2;

    v1 = (void *)sub_144e23bb0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140422f90_32 *)sub_145130f70(v1, 1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return (v2->f0x5a_8 & 0x40) >> 6;
        }
    }
    return 0;
}

void sub_140422fc0(uint32_t a1)
{
    float v1;

    v1 = *(float_u *)(sub_1406b8d70(sub_144fab120(a1)) + 144);
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        if ((uint8_t)sub_142d06860(a1, f32_to_i64_trunc(v1 * 1000.0f)) != 0) {
            return;
        }
    }
    return;
}
