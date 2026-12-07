#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ef97c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/animation/animation_1431b5280.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

int8_t class_1465fe940::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140ef97c0_32 *v1;
    uint32_t v2;
    struct s_140ef97c0_33 *v3;
    void *v4, *v6, *v14;
    uint64_t v5;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    struct s_1404b8f60_0 *v15;
    uint128_t local_18;

    v1 = (struct s_140ef97c0_32 *)sub_144e6ea00(a2, this->f0x18_32);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = v1->f0x9c_32;
        if (__builtin_expect(!!(this->f0x24_8 != 0), 0)) {
            v3 = (struct s_140ef97c0_33 *)sub_144d9fa60(v2);
            if (v3 == NULL) {
                return this->f0x1c_8 == (uint8_t)((v_fcmp_une32x4(0, local_18) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
            }
            v4 = (void *)v3->f0x30_64;
            if (v4 == NULL) {
                return 0;
            }
            v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v6 = ((char *)(v4)) + v5;
            v7 = *(uint8_t *)(((char *)(v6)) + 24);
            if (v7 != 30) {
                v8 = v7;
            } else {
                v9 = *(uint8_t *)(((char *)(v6)) + 25);
                if (v9 != 30) {
                    v8 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v6)) + 26);
                    if (v10 != 30) {
                        v8 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v6)) + 27);
                        if (v11 != 30) {
                            v8 = v11;
                        } else {
                            v12 = *(uint8_t *)(((char *)(v6)) + 28);
                            if (v12 != 30) {
                                v8 = v12;
                            } else {
                                v13 = *(uint8_t *)(((char *)(v6)) + 29);
                                if (v13 == 30) {
                                    return 0;
                                }
                                v8 = v13;
                            }
                        }
                    }
                }
            }
            v14 = *(ptr_u *)(((char *)(v4)) + ((uint64_t)v8 << 3) + 160);
            if (v14 == NULL) {
                return 0;
            }
            v3 = (struct s_140ef97c0_33 *)sub_14508e510(((struct s_1400716e0_0 *)(((char *)(v14)) + 168)), ((uint64_t)this->f0x20_32 << 32) | this->f0x10_32, &local_18);
        } else {
            v3 = (struct s_140ef97c0_33 *)sub_144e6ea40(v2);
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                return this->f0x1c_8 == (uint8_t)((v_fcmp_une32x4(0, local_18) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
            }
            v15 = (struct s_1404b8f60_0 *)sub_144e6e9f0(v3);
            v3 = (struct s_140ef97c0_33 *)sub_140ef98e0(v15, this->f0x10_32, this->f0x20_32, &local_18);
        }
        if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 0)) {
            return this->f0x1c_8 == (uint8_t)((v_fcmp_une32x4(0, local_18) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        }
        return 0;
    }
    return this->f0x1c_8 ^ 1;
}

int32_t sub_140ef98e0(struct s_1404b8f60_0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    uint128_t v1, v3;
    uint64_t v2, v4, v5;

    if (!(a3 > 918680078)) {
        if (__builtin_expect(!!(a3 < 1176408751), 0)) {
            if (__builtin_expect(!!(a3 == -610786702), 1)) {
                *(uint64_u *)a4 = 0;
                *(uint64_u *)(((char *)(a4)) + 8) = 0x3f80000000000000;
                return sub_1431d7640(a2, a4);
            }
            if (a3 == -550238283) {
                return sub_1431b5280(a1, a2, a4);
            }
            if (a3 != -408367631) {
                return 0;
            }
            v1 = u128(0x3f80000000000000, 0x0);
            v2 = (uint64_t)a2 | 0x200000000;
            *(uint128_t *)a4 = v1;
            return sub_1404b8f60(a1, v2, a4);
        }
        if (a3 == -1076818914) {
            v3 = u128(0x3f80000000000000, 0x0);
            v4 = 0x500000000;
            v5 = a2;
        } else {
            if (a3 != -848833399) {
                return 0;
            }
            v3 = u128(0x3f80000000000000, 0x0);
            v4 = 0x300000000;
            v5 = a2;
        }
    } else {
        if (a3 < 1176408751) {
            if (a3 == 918680079) {
                v1 = u128(0x3f80000000000000, 0x0);
                v2 = a2;
                *(uint128_t *)a4 = v1;
                return sub_1404b8f60(a1, v2, a4);
            }
            if (a3 != 1166234150) {
                return 0;
            }
            return sub_1431b5280(a1, a2, a4);
        }
        if (__builtin_expect(!!(a3 == 1176408751), 1)) {
            v1 = u128(0x3f80000000000000, 0x0);
            *(uint128_t *)a4 = v1;
            v2 = (uint64_t)a2 | 0x100000000;
            return sub_1404b8f60(a1, v2, a4);
        }
        if (__builtin_expect(!!(a3 == -1076818914), 0)) {
            v3 = u128(0x3f80000000000000, 0x0);
            v4 = 0x700000000;
            v5 = a2;
        } else {
            if (a3 != 2005278622) {
                return 0;
            }
            v3 = u128(0x3f80000000000000, 0x0);
            v4 = 0x600000000;
            v5 = a2;
        }
    }
    *(uint128_t *)a4 = v3;
    return sub_1404b8f60(a1, v4 | v5, a4);
}
