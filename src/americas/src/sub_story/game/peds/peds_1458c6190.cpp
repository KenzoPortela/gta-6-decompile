#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c6190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf940.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"

uint64_t class_14621a440__vf86(uint64_t a1, struct s_1458c6190_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v4;
    struct s_1458c6190_32 *v3;
    int8_t v5;
    struct s_1458c6190_33 *v7;
    struct s_1458c6190_34 *v8;
    struct s_1458c6190_35 *v9;
    bool v10;
    int32_t v11;
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[92];

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v1) != 0), 0)) {
        v2 = 9;
    } else {
        v3 = (struct s_1458c6190_32 *)sub_144dd7540(v1);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if ((int8_t)v3->f0x38_8 <= -1) {
                return 113;
            }
        }
        local_dc = 0;
        local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_d8, local_c8);
        v4 = sub_145362640(((struct s_1400044d0_16 *)(local_c8)), &local_dc);
        v5 = ((uint8_t)v4 ^ 1) | !(as_f32(local_dc) > 0.75f);
        if (__builtin_expect(!!((uint8_t)sub_141bdf940(a2) != 0 || v5 == 0), 1)) {
            if (__builtin_expect(!!((v5 & (uint8_t)sub_1458c63c0(a2)) != 0), 1)) {
                return 270;
            }
            v6 = a2->f0x9c_32;
            v7 = (struct s_1458c6190_33 *)sub_144dd79f0(v6);
            if (v7 == NULL) {
                v2 = 1;
            } else {
                v8 = (struct s_1458c6190_34 *)v7->f0x11e8_64;
                if (v8 != NULL) {
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
                    if ((uint8_t)sub_145156580(v8->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v8->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0) {
                        v9 = (struct s_1458c6190_35 *)v7->f0x13b0_64;
                        if (v9 != NULL) {
                            v10 = (v9->f0x2030_8 & 4) == 0;
                            if ((v10 & v5) == 0) {
                                return v10 ? (uint32_t)1 : 271;
                            }
                            goto L_b16;
                        }
                    }
                }
                if (v5 == 0) {
                    return 1;
                }
            L_b16:
                if ((uint8_t)sub_1458c63f0(v6) == 0) {
                    return 1;
                }
                v11 = v7->f0xc4_32;
                if (__builtin_expect(!!(v11 != 4), 0)) {
                    if (v11 < 3) {
                        if (v11 == 0) goto L_1458c6384;
                        goto L_1458c6368;
                    }
                } else if (*(uint32_u *)(((char *)(sub_1453a7e30(v7, 0))) + 96) == 4) {
                    return 268;
                }
                if (__builtin_expect(!!(*(int32_u *)(((char *)(sub_1453a7e30(v7, 0))) + 96) > 2), 1)) {
                    return 267;
                }
            L_1458c6368:
                if (*(int32_u *)(((char *)(sub_1453a7e30(v7, 0))) + 96) > 0) {
                    return 264;
                }
            L_1458c6384:
                if (*(int32_u *)(((char *)(sub_1453a7e30(v7, 0))) + 108) > 0) {
                    v2 = 265;
                } else {
                    v2 = (uint64_t)((v7->f0xa8_8 & 0x20) == 0) * 3 + 266;
                }
            }
        } else {
            v2 = 263;
        }
    }
    return v2;
}

int8_t sub_1458c63c0(struct s_1458c63c0_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_141bdf940(a1) != 0) {
        v1 = sub_1458c63f0(a1->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1458c63f0(uint32_t a1)
{
    uint64_t rdi;
    struct s_1458c63f0_32 *v1;
    struct s_1458c63f0_33 *v2;
    struct s_1458c63f0_34 *v3;

    v1 = (struct s_1458c63f0_32 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        rdi = 0;
        return rdi;
    }
    if (v1->f0xc4_32 != 0) {
        v2 = (struct s_1458c63f0_33 *)sub_1453a7e30(v1, 0);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((int32_t)v2->f0x60_32 >= 1) {
            return rdi;
        }
    }
    v3 = (struct s_1458c63f0_34 *)sub_1453a7e30(v1, 0);
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if ((int32_t)v3->f0x6c_32 > 0 || (v1->f0xa8_8 & 0x20) != 0) {
        return rdi;
    }
    if (*(int32_u *)(((char *)(sub_1453a7e30(v1, 0))) + 108) > 2) {
        return rdi;
    }
    rdi = 0;
    return rdi;
}
