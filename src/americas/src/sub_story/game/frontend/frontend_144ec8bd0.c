#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/control/control_14006e820.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/control/control_14006e880.h"
#include "americas/src/sub_story/game/control/control_14006e910.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/control/control_14006ef90.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_14006ff20.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793c00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/scene/scene_140c32770.h"
#include "americas/src/sub_story/game/animation/animation_140e6cf60.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/audio/audio_1413476d0.h"
#include "americas/src/sub_story/game/network/network_141a52150.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/peds/peds_14479beb0.h"
#include "americas/src/sub_story/game/script/script_144ab1950.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/network/network_144dac930.h"
#include "americas/src/sub_story/game/network/network_144dacc50.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca4e0.h"
#include "americas/src/sub_story/game/system/system_144ece9d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed89c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43dd0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/network/network_14502fd00.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/renderer/renderer_145551a40.h"
#include "americas/src/sub_story/game/system/system_145f294a0.h"

int32_t sub_144ec8bd0(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    struct s_144ec8c90_0 *v4;

    v1 = atomic_add32((uint64_t)&g_1493f360c, 1);
    if (v1 >= *(uint32_u *)&g_1499f7024) {
        return v1;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_1499f7028;
    do {
        v4 = (struct s_144ec8c90_0 *)sub_144ec8c40(*(uint32_u *)(*(uint64_u *)(v3 + ((uint64_t)v2 << 3)) + 156));
        if (v4 != NULL) {
            sub_144ec8c90(v4);
            v3 = *(ptr_u *)&g_1499f7028;
        }
        v5 = atomic_add32((uint64_t)&g_1493f360c, 1);
        v2 = v5;
    } while (v2 < *(uint32_u *)&g_1499f7024);
    return v5;
}

void *sub_144ec8c40(uint32_t a1)
{
    uint16_t v1;
    struct s_144ec8c40_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 22) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x168_64 + v2->f0x160_64);
        }
    }
    return NULL;
}

void sub_144ec8c90(struct s_144ec8c90_0 *a1)
{
    void *v1, *v4, *v14, *v17, *v21;
    uint64_t v2, v3, v5, v10, v15, v16, v22, v23, v29;
    int32_t v6, v8, v13, v20, v27;
    struct s_144ec8c90_33 *v7;
    uint8_t v9, v25;
    struct s_144ec8c90_34 *v11;
    struct s_144ec8c90_37 *v12;
    uint16_t v18;
    struct s_144ec8c90_39 *v19;
    struct s_144ec8c90_35 *v24;
    struct s_144ec8c90_36 *v26;
    struct s_144ec8c90_41 *v28;
    uint8_t local_64[20];
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 152);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144da4a20), 0)) {
        v3 = ((fn_t)v2)(v1);
    } else {
        v3 = sub_144da4a20(v1);
    }
    v4 = v1 + 156;
    v5 = sub_144e25990(*(uint32_u *)v4) + 24;
    *(uint64_u *)&local_64[12] = *(uint64_u *)v5;
    sub_144ec91c0(v1);
    v6 = *(uint32_u *)v4;
    v7 = (struct s_144ec8c90_33 *)sub_144e34680(v6);
    if (v7 == NULL) {
        v8 = v6;
        v9 = 0;
    } else {
        v10 = v7->f0x10_64;
        *(ptr_u *)&local_64[4] = a1;
        if (v10 == 0) {
            v8 = v6;
            v9 = 0;
        } else {
            v11 = (struct s_144ec8c90_34 *)sub_144e68150(v6);
            local_48 = 0;
            local_50 = 0;
            if (__builtin_expect(!!((uint8_t)sub_14006ff20(v1, &local_48, &local_50) != 0), 0)) {
                v12 = (struct s_144ec8c90_37 *)local_48;
                v13 = v12->f0x4_32;
                if (v13 == 0) {
                    v9 = 0;
                } else {
                    v14 = (void *)v12->f0x8_64;
                    v15 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3);
                    v16 = 0;
                    v9 = 0;
                    do {
                        *(uint32_u *)local_64 = 0xffffffff;
                        v17 = v14 + v16;
                        if ((uint8_t)sub_14006feb0(*(uint64_u *)v3, *(uint32_u *)v17, local_64) == 0) goto continue_b19;
                        v18 = *(uint16_u *)(v17 + 8);
                        if (v18 == 0 || !(v11->f0x504_f32 > (float)(int32_t)(uint32_t)v18)) {
                            sub_144ec8f40(*(uint64_u *)(*(uint64_u *)&local_64[12] + 368), *(uint32_u *)local_64, 2);
                            *(uint8_t *)(v17 + 10) = 1;
                            v9 = 1;
                        }
                    continue_b19:
                        v16 = v16 + 12;
                    } while (v15 != v16);
                }
                v19 = (struct s_144ec8c90_39 *)local_50;
                v20 = v19->f0x4_32;
                if (v20 != 0) {
                    v21 = (void *)v19->f0x8_64;
                    v22 = (uint64_t)v20 << 2;
                    v23 = 0;
                    for (;;) {
                        *(uint32_u *)local_64 = 0xffffffff;
                        if ((uint8_t)sub_14006feb0(*(uint64_u *)v3, *(uint32_u *)(v21 + v23), local_64) != 0) {
                            sub_144ec8f40(*(uint64_u *)(*(uint64_u *)&local_64[12] + 368), *(uint32_u *)local_64, 2);
                            v9 = 1;
                        }
                        v23 = v23 + 4;
                        if (v22 == v23) break;
                    }
                }
            } else {
                v9 = 0;
            }
            v8 = *(uint32_u *)v4;
        }
        a1 = *(ptr_u *)&local_64[4];
    }
    v24 = (struct s_144ec8c90_35 *)sub_14006e7f0(v8, 0x9a9f9dd0);
    if (__builtin_expect(!!(v24 != NULL), 0)) {
        sub_144ec9730(v24->f0x10_64, 0);
    }
    v25 = *(uint8_t *)(v1 + 48);
    v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
    v27 = (uint32_t)(((uint64_t)v1 - v26->f0x0_64) / v26->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v25 << 4)) + ((uint64_t)(v27 >> 5) << 2)) >> (v27 & 0x1f)) & 1) {
        if (__builtin_expect(!!((uint8_t)sub_144ec8f50(*(uint32_u *)v4) != 0), 0)) {
            sub_144eca420(v1);
        }
    }
    sub_144ed8a30(*(uint64_u *)v5);
    sub_144ec9430(a1->f0x8_64);
    if (__builtin_expect(!!((v9 & 1) != 0), 0)) {
        v28 = *(ptr_u *)&g_14a210c48;
        v29 = sub_144e68150(*(uint32_u *)v4);
        sub_14006e820(*(uint64_u *)(v28->f0x440_64 + 128), v29);
    }
    return;
}

void sub_144ec8f40(struct s_144ec8fa0_0 *a1, int32_t a2, uint8_t a3)
{
    if (a1 != NULL) {
        sub_144ec8fa0(a1, (uint32_t)a2, a3); return;
    }
    return;
}

int8_t sub_144ec8f50(uint32_t a1)
{
    struct s_144ec8f50_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    uint8_t v6;

    v1 = (struct s_144ec8f50_32 *)sub_1450bb780(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x140_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x138_64;
        v4 = (uint64_t)v2 - 1;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + (v5 << 2)) != 0;
            v1 = (struct s_144ec8f50_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v6);
            v7 = v5 + 1;
            if (((v4 == v5) | v6) == 1) {
                return (uint64_t)v1;
            }
            v5 = v7;
        }
    }
    return 0;
}

void sub_144ec8fa0(struct s_144ec8fa0_0 *a1, int32_t a2, uint8_t a3)
{
    struct s_144ec8fa0_0 *v1;
    struct s_144ec8fa0_33 *v2;
    uint64_t v3;
    int32_t v4, v5, v7, v10, v12, v15;
    uint32_t v6, v9, v11, v14;
    int64_t v8, v13;
    uint8_t local_3c[4];

    for (;;) {
        v1 = (struct s_144ec8fa0_0 *)a1->f0x4a0_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    v2 = *(ptr_u *)(a1->f0x100_64 + 416);
    if ((int32_t)v2->f0x1d4_32 <= a2) {
        return;
    }
    sub_144ec9110(a1, (uint32_t)a2, a3);
    v3 = sub_144ec90d0(v2, (uint32_t)a2, local_3c);
    v4 = v2->f0x1d4_32;
    v5 = a2 + 1;
    if (v5 >= v4) {
        return;
    }
    if (a3 != 2) {
        v6 = v5;
        v7 = v4;
        for (;;) {
            v8 = v6;
            for (;;) {
                v9 = (uint32_t)sub_144da5a50(v2, v8);
                if (v9 == -1) break;
                if (v9 == (uint32_t)a2) {
                    sub_144ec9110(a1, v6, a3);
                    v7 = v2->f0x1d4_32;
                    break;
                }
                v8 = v9;
            }
            v10 = v6 + 1;
            if (v10 >= v7) {
                return;
            }
            v6 = v10;
        }
    }
    v11 = v5;
    v12 = v4;
    do {
        if (*(uint16_u *)(v2->f0x18_64 + 108) > a2) {
            if ((uint32_t)sub_144ec90d0(v2, v11, local_3c) != (uint32_t)v3) break;
        }
        v13 = v11;
        for (;;) {
            v14 = (uint32_t)sub_144da5a50(v2, v13);
            if (v14 == -1) break;
            if (v14 == (uint32_t)a2) {
                sub_144ec9110(a1, v11, 2);
                v12 = v2->f0x1d4_32;
                break;
            }
            v13 = v14;
        }
        v15 = v11 + 1;
        v11 = v15;
    } while ((int32_t)v11 < v12);
    return;
}

int32_t sub_144ec90d0(struct s_144ec90d0_0 *a1, int32_t a2, void *a3)
{
    int32_t v1, v5;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(uint16_u *)(*(uint64_u *)((void *)a1 + (v2 << 3) + 24) + 108);
        v5 = v3 + v4;
        if (v5 > a2) break;
        v2 = v2 + 1;
        if ((uint32_t)v1 == v2) {
            return 0xffffffff;
        }
        v3 = v5;
    }
    *(uint32_u *)a3 = v4 + a2 - v5;
    return v2;
}

uint64_t sub_144ec9110(struct s_144ec9110_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v7;
    struct s_144dacd30_0 *v2;
    struct s_144ec9110_33 *v3, *v4;
    uint64_t v5, v6, v10;
    uint8_t v8, v9;

    v1 = (void *)((uint64_t)a2 * 6 + a1->f0x1c8_64);
    v2 = *(ptr_u *)(a1->f0x100_64 + 416);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (struct s_144ec9110_33 *)a1->f0x468_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = (struct s_144ec9110_33 *)a1->f0x4a0_64;
            if (v4 != NULL) {
                v2 = *(ptr_u *)(v4->f0x100_64 + 416);
            } else {
                v2 = NULL;
            }
        } else {
            v2 = *(ptr_u *)(v3->f0x100_64 + 416);
        }
    }
    v5 = sub_144dacd30(v2, a2);
    v6 = sub_144dacd10(v1, (uint8_t)v5);
    v7 = v1 + 5;
    v8 = *(uint8_t *)v7;
    if ((v8 & a3) == 0) {
        v9 = v8 | a3;
        *(uint8_t *)v7 = v9;
        v10 = (v6 & 0xffffffffffffff00) | v9;
    } else {
        v10 = (v6 & 0xffffffffffffff00) | v8;
    }
    if ((uint8_t)v5 == 0) {
        return sub_144f43dd0(v2, a2);
    }
    return v10;
}

void sub_144ec91c0(struct s_144ec91c0_0 *a1)
{
    uint64_t v1, v2, v10, v11, v14, v15, v16;
    uint32_t v3, v5, v7, v8, v9, v13, v18, v20;
    struct s_144ec91c0_33 *v4;
    void *v6, *v12, *v21;
    struct s_1400746e0_0 *v17;
    uint128_t v19;
    uint64_t local_c0;
    uint8_t local_b8[48];
    uint8_t local_78[48];

    v1 = *(uint64_u *)(a1->f0x0_64 + 168);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e6510__vf21), 0)) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = class_1462e6510__vf21((struct class_1462e6510 *)a1);
    }
    v3 = a1->f0x9c_32;
    local_c0 = v2;
    if ((uint8_t)sub_144ece9d0(v3) == 0) {
        return;
    }
    v4 = *(ptr_u *)(sub_144e34680(v3) + 16);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x88_32;
    v7 = v5 << 4;
    v6 = (void *)v4->f0x90_64;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 1040 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (v8 & 0xf) << 6;
    v11 = (uint64_t)(v8 >> 4) * 1040 + v10;
    if (v11 == (uint64_t)(v5 & 0xfffffff) * 1040) {
        return;
    }
    v12 = v6 + (v11 + 16);
    do {
        v13 = *(uint32_u *)v12;
        if (v13 != 0) {
            v14 = *(uint64_u *)(a1->f0x0_64 + 648);
            if (v14 != (uint64_t)class_1462e6510__vf81) {
                v15 = ((fn_t)v14)(a1, v10, v11);
            } else {
                v15 = class_1462e6510__vf81((struct class_1462e6510 *)a1);
            }
            if (__builtin_expect(!!((uint8_t)v15 != 0), 1)) {
                v16 = *(uint64_u *)(a1->f0x0_64 + 168);
                if (v16 != (uint64_t)class_1462e6510__vf21) {
                    v17 = (struct s_1400746e0_0 *)((fn_t)v16)(a1);
                } else {
                    v17 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
                }
                sub_14006e840(v17, local_b8, v13);
                if (__builtin_expect(!!(*(uint8_t *)local_b8 != 0), 1)) {
                    v18 = *(uint32_u *)&local_b8[4];
                    if (__builtin_expect(!!(v18 != -1), 1)) {
                        sub_145026220(local_c0, v18, local_b8);
                        v19 = *(uint128_t *)&local_b8[32];
                        *(v256_u *)local_78 = *(v256_u *)local_b8;
                        *(uint128_t *)&local_78[32] = v19;
                        sub_14006e880(v4, v13, local_78);
                    }
                }
            }
        }
        if (v8 == v7) {
            v20 = v7;
            goto continue_b27;
        }
        v20 = v8 + 1;
        for (;;) {
            if (v20 >= v7) {
                if (v20 == v7) {
                    v20 = v7;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v20 >> 4) * 1040 + (v20 & 0xf)))) break;
            v20 = v20 + 1;
        }
    continue_b27:
        v11 = (v20 & 0xf) << 6;
        v10 = (uint64_t)(v4->f0x88_32 & 0xfffffff) * 1040 + v4->f0x90_64;
        v21 = v6 + (uint64_t)(v20 >> 4) * 1040 + v11;
        v12 = v21 + 16;
        v8 = v20;
    } while ((uint64_t)v21 != v10);
    return;
}

void sub_144ec9430(uint64_t a1)
{
    void *v1, *v2;
    struct s_144ec9430_32 *v3, *v5;
    struct s_144ec9430_33 *v4;
    uint8_t v6, v10, v11, v12, v13, v19, v23;
    uint64_t v7, v9, v14, v18, v22;
    uint32_t v8;
    uint128_t v15, v16, v17, v21;
    int32_t v20, v24;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(*(uint8_t *)&g_146c30c50 != 1), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab760c8;
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == v2) {
        if ((uint8_t)sub_14506c6b0(sub_144eb3780(*(uint32_u *)(v2 + 156))) == 0) {
            return;
        }
        v3 = *(ptr_u *)&g_14ab56e38;
        v4 = (struct s_144ec9430_33 *)sub_144dd7540(v3->f0x9c_32);
        if (v4 == NULL) {
            v5 = NULL;
            v6 = 0;
        } else if ((uint8_t)sub_14501bf10(v4) == 0) {
            v5 = NULL;
            v6 = 0;
        } else {
            v7 = sub_14096afb0(v4->f0x38_32, v4->f0x544_32, 0);
            v8 = v4->f0x4e4_32;
            v5 = (struct s_144ec9430_32 *)(v8 != 0x7755e70d ? (uint64_t)0 : 0xdeadbeef);
            if ((uint8_t)sub_14006ebb0(v3, &local_88) == 0) {
                v6 = 0;
            } else {
                v9 = sub_145073a20();
                v6 = v9;
                if ((uint8_t)sub_14006ea60(v2, *(uint32_u *)&g_146c30c68, &local_78, *(uint32_u *)&g_146c30c5c, *(uint32_u *)&g_146c30c60) != 0) {
                    v10 = v8 == 0x7755e70d;
                    v11 = *(uint8_t *)&g_146c30c8c ^ (uint8_t)v9;
                    v12 = (uint8_t)v7 | v11;
                    v13 = v10 | v12;
                    if (__builtin_expect(!!((((uint8_t)v9 | v13) & 1) != 0), 0)) {
                        if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                            local_88 = *(uint128_t *)(g_14a94bca0 + (int64_t)(int32_t)sub_145551a40() * 1840);
                            if (v12 != 1) {
                                v6 = 1;
                            } else {
                                v14 = ((int32_t (*)(FD_ANYARGS))sub_145551a40)(176);
                                v15 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)(g_14a94bc90 + (int64_t)(int32_t)v14 * 1840) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(v2 + 80)), 0, 0, 1, 2, 7);
                                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                                v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.707f;
                            }
                        } else {
                            v6 = 0;
                        }
                        v17 = local_88;
                        v18 = *(uint32_u *)&g_146c30c68;
                        v19 = (~v11 & (*(uint64_u *)&g_146c30c80 == (uint64_t)v3)) | v10;
                        local_58 = local_78;
                        local_68 = v17;
                        sub_14006ef90(v2, v18, &local_68, &local_58, v19);
                        if (v13 == 0) {
                            v20 = *(uint32_u *)&g_146c30c88;
                            *(uint32_u *)&g_146c30c88 = v20 + 1;
                            v5 = v20 < *(int32_u *)&g_146c30c64 ? NULL : v3;
                        }
                    } else {
                        v21 = local_88;
                        v22 = *(uint32_u *)&g_146c30c68;
                        v23 = *(uint64_u *)&g_146c30c80 == (uint64_t)v3;
                        local_58 = local_78;
                        local_68 = v21;
                        sub_14006ef90(v2, v22, &local_68, &local_58, v23);
                        v6 = 0;
                        v24 = *(uint32_u *)&g_146c30c88;
                        *(uint32_u *)&g_146c30c88 = v24 + 1;
                        v5 = v24 < *(int32_u *)&g_146c30c64 ? NULL : v3;
                    }
                }
            }
        }
        if (__builtin_expect(!!(v5 == NULL && *(uint64_u *)&g_146c30c80 != 0), 0)) {
            *(uint32_u *)&g_146c30c88 = 0;
            *(uint64_u *)&g_146c30c70 = 0;
            *(uint64_u *)((void *)&g_146c30c70 + 8) = 0x3f80000000000000;
        }
        v1 = *(ptr_u *)&g_14ab760c8;
        *(ptr_u *)&g_146c30c80 = v5;
        *(uint8_t *)&g_146c30c8c = v6;
    }
    if (v1 == NULL) {
        if (*(uint64_u *)&g_146c30c80 != 0) {
            *(uint32_u *)&g_146c30c88 = 0;
            *(uint64_u *)&g_146c30c70 = 0;
            *(uint64_u *)((void *)&g_146c30c70 + 8) = 0x3f80000000000000;
        }
        *(uint64_u *)&g_146c30c80 = 0;
        *(uint8_t *)&g_146c30c8c = 0;
    }
    return;
}

void sub_144ec9730(struct s_144ec9730_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v6, v13, v15, v19, v22;
    struct s_144ec9730_32 *v2;
    void *v4;
    uint32_t v5, v8, v9, v10, v11, v12, v20, v21;
    struct s_144ec9730_35 *v7;
    struct s_144ec9730_36 *v14;
    float v16;
    uint128_t v17;
    uint8_t v18, v25;
    struct s_144ec9730_38 *v23;
    struct s_144dacb30_0 *v24;
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_30c;
    uint32_t local_308;
    uint32_t local_304;
    uint64_t local_300;
    uint8_t local_2f8[24];
    uint8_t local_2d8[32];
    uint8_t local_2b8[48];
    uint8_t local_288[16];
    uint8_t local_278[512];

    *(ptr_u *)&local_288[8] = local_278;
    *(uint64_u *)local_288 = 64;
    v1 = a1->f0x8_64;
    *(uint128_t *)local_2b8 = 0;
    *(uint32_u *)&local_2b8[16] = 0;
    *(uint128_u *)&local_2b8[24] = 0;
    *(uint64_u *)&local_2b8[40] = 0;
    sub_140178040(local_2b8, &g_14a020cb0, v1 & 0xfffffffffffffff0, 0);
    sub_144ec9ae0(&g_149e482b0, local_2b8, local_288, 1);
    sub_144ec9ae0(&g_149e48c38, local_2b8, local_288, 1);
    sub_1450467f0(a1, local_2d8);
    v2 = *(ptr_u *)&local_2d8[16];
    v3 = sub_144e25940(v2->f0x170_64, v2->f0x1a0_64);
    v4 = *(ptr_u *)&local_288[8];
    v5 = *(uint32_u *)&local_288[4];
    local_300 = v3;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 << 3;
        v7 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2b8[24] + 32) + 248);
        v9 = (int16_t)v7->f0x0_16;
        local_308 = (int16_t)v7->f0x4_16;
        v8 = (int16_t)v7->f0x4e4_16;
        v10 = (int16_t)v7->f0x2_16;
        local_30c = v8;
        v11 = (int16_t)v7->f0xbe_16;
        v12 = (int16_t)v7->f0xc0_16;
        local_304 = v9;
        local_310 = v10;
        local_314 = v11;
        local_318 = v12;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v4 + v13);
            v15 = v14->f0x8_64;
            if (v15 == 0) {
                v15 = *(uint64_u *)(v14->f0x0_64 + 16) + 8;
            }
            v16 = v14->f0x10_f32 / *(float_u *)v15;
            if (v16 > 1.0f) {
                v17 = 0x3f800000;
            } else {
                v17 = (uint128_t)as_u32(v16);
            }
            v18 = v_fcmp_uge32x4((uint128_t)as_u32(v16), 0) & v_fcmp_oeq32x4(v17, 0x3f800000);
            if ((v18 & 1) == 0 && a2 == 0) goto continue_b8;
            sub_14006e940(*(uint64_u *)&local_2d8[16], *(uint64_u *)&local_2d8[24], local_2f8, v14->f0x0_64, 0);
            if (*(uint64_u *)&local_2f8[8] != 0 && *(uint64_u *)&local_2f8[16] != 0) {
                v19 = sub_1452c8460(local_2f8);
                v20 = (uint32_t)sub_14006e9a0(local_300, (uint32_t)v19);
                if (v20 != -1) {
                    if (__builtin_expect(!!(v20 != local_304 && v20 != local_308 && v20 != local_30c && v20 != local_310 && v20 != local_314 && v20 != local_318), 1)) {
                        v21 = v20;
                        goto L_b19;
                    }
                }
                v22 = sub_14006eaf0(local_300, (uint32_t)v19);
                if ((uint32_t)v22 == -1) goto L_b23;
                if ((uint32_t)sub_14006eaf0(local_300, (uint32_t)v22) != -1 || (uint32_t)v22 == local_304 || (uint32_t)v22 == local_308 || (uint32_t)v22 == local_30c || (uint32_t)v22 == local_310 || (uint32_t)v22 == local_314) goto L_b23;
                if ((uint32_t)v22 == local_318) goto L_b23;
                v21 = v22;
            L_b19:
                v23 = (struct s_144ec9730_38 *)sub_144e258f0(a1->f0x8_64 & 0xfffffffffffffff0);
                if (v23 != NULL) {
                    v24 = (struct s_144dacb30_0 *)v23->f0x170_64;
                    v25 = (uint8_t)sub_14006e910(v24, v21, 8);
                    if (v25 != 0 || ((v18 ^ 1) & 1) != 0) {
                        if (((v18 | ~v25) & 1) == 0) {
                            sub_140c32770(v24, v21, 8);
                        }
                    } else {
                        sub_144ec8f40(v24, v21, 8);
                    }
                }
            }
        L_b23:
        continue_b8:
            v13 = v13 + 8;
        } while (v6 != v13);
        v4 = *(ptr_u *)&local_288[8];
    }
    *(uint32_u *)&local_288[4] = 0;
    if (__builtin_expect(!!((void *)local_278 != v4 && v4 != NULL), 1)) {
        sub_144d9c130(v4);
    }
    return;
}

void sub_144ec9ae0(void *a1, struct s_144ec9ae0_1 *a2, struct s_144ec9b40_3 *a3, uint8_t a4)
{
    uint8_t local_21;
    uint8_t local_20[32];

    local_21 = a4;
    *(ptr_u *)local_20 = &local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145f294a0;
    *(ptr_u *)&local_20[16] = (void *)sub_1422b2820;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144ec9b40(a1, a2, a2->f0x20_64 + 328, a3, local_20);
    return;
}

void sub_144ec9b40(void *a1, struct s_144ec9b40_1 *a2, struct s_144ec9b40_2 *a3, struct s_144ec9b40_3 *a4, uint64_t a5)
{
    struct s_144ec9b40_35 *v1;
    struct s_144ec9b40_32 *v2;
    void *v3, *v8, *v12, *v23, *v26, *v41, *v44, *v56, *v58, *v59, *v65, *v66;
    uint64_t v4, v16, v17, v18, v35, v36, v52, v53, v54, v57, v60, v61, v67;
    struct s_144ec9b40_33 *v5;
    struct s_144ec9b40_34 *v6;
    uint32_t v7, v9, v10, v13, v14, v15, v19, v21, v22, v25, v27, v28, v29, v30, v31, v32, v33, v34, v37,
        v39, v40, v43, v45, v46, v47, v48, v49, v50, v51, v62, v63, v64;
    bool v11;
    uint128_t v20, v24, v38, v42;
    uint8_t v55;

    v1 = (struct s_144ec9b40_35 *)a5;
    v2 = (struct s_144ec9b40_32 *)sub_14502fd00(a2->f0x20_64);
    if (a3->f0x4_32 == 0) {
        return;
    }
    v4 = a3->f0x8_64;
    v3 = (void *)a4 + 16;
    do {
        v5 = *(ptr_u *)v4;
        v6 = *(ptr_u *)a1;
        if (__builtin_expect(!!(v6->f0x8_32 != 0x8451f94f), 1)) {
            if (__builtin_expect(!!(v6->f0xc_32 == 1), 0)) {
                v7 = v6->f0x24_32;
                if (v7 < v2->f0x14_32) {
                    v8 = (void *)(v2->f0x18_64 + (uint64_t)v7 * 12);
                    if ((*(uint8_t *)(v8 + 8) & 1) == 0) goto L_b39;
                }
            } else {
                v9 = v6->f0x24_32;
                v10 = v2->f0x0_32;
                v11 = v10 == 0;
                if (v11) {
                    v12 = (void *)v2->f0x8_64;
                    v13 = v10 << 4;
                } else {
                    v14 = v5->f0x0_32;
                    v15 = v10 - 1;
                    v16 = ((uint64_t)v14 << 32) | v9;
                    v17 = ((v14 >> 1) ^ v16) * 0xff51afd7ed558ccd;
                    v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                    v12 = (void *)v2->f0x8_64;
                    v19 = (v18 >> 33) ^ v18;
                    v20 = (uint8_t)v19 & 0x7f;
                    v21 = v19 >> 7;
                    for (;;) {
                        v22 = v21 & v15;
                        v23 = v12 + (uint64_t)v22 * 400;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v25 != 0) {
                            v26 = v23 + 16;
                            v27 = (uint16_t)v25;
                            for (;;) {
                                v28 = ctz32(v27);
                                if (*(uint64_u *)(v26 + (uint64_t)v28 * 24) == v16) {
                                    v29 = v28 | (v22 << 4);
                                    if (__builtin_expect(!!(v29 == -1), 1)) {
                                        v13 = v10 << 4;
                                        goto L_b17;
                                    }
                                    v30 = v10 << 4;
                                    if (v29 == v30) {
                                        v13 = v29;
                                        goto L_b17;
                                    }
                                    v13 = v29;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto L_b17;
                                        v31 = v13 + 1;
                                        if (v30 == v31) {
                                            v13 = v30;
                                            goto L_b17;
                                        }
                                        v13 = v31;
                                    }
                                }
                                v32 = (v27 - 1) & v27;
                                if (v32 == 0) break;
                                v27 = v32;
                            }
                        }
                        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                        v21 = v22 + 1;
                    }
                    v13 = v10 << 4;
                }
            L_b17:
                if (v11) {
                    v33 = v10 << 4;
                } else {
                    v34 = v10 - 1;
                    v35 = (uint64_t)v9 * 0xff51afd7ed558ccd;
                    v36 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53;
                    v37 = (v36 >> 33) ^ v36;
                    v38 = (uint8_t)v37 & 0x7f;
                    v39 = v37 >> 7;
                    for (;;) {
                        v40 = v39 & v34;
                        v41 = v12 + (uint64_t)v40 * 400;
                        v42 = *(uint128_t *)v41;
                        v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v43 != 0), 0)) {
                            v44 = v41 + 16;
                            v45 = (uint16_t)v43;
                            for (;;) {
                                v46 = ctz32(v45);
                                if (*(uint64_u *)(v44 + (uint64_t)v46 * 24) == v9) {
                                    v47 = v46 | (v40 << 4);
                                    if (__builtin_expect(!!(v47 == -1), 1)) {
                                        v33 = v10 << 4;
                                        goto L_b33;
                                    }
                                    v48 = v10 << 4;
                                    if (v47 == v48) {
                                        v33 = v48;
                                        goto L_b33;
                                    }
                                    v49 = v47;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v49 >> 4) * 400 + (v49 & 0xf)))) {
                                            v33 = v49;
                                            goto L_b33;
                                        }
                                        v50 = v49 + 1;
                                        v49 = v50;
                                    } while (v48 != v49);
                                    v33 = v48;
                                    goto L_b33;
                                }
                                v51 = (v45 - 1) & v45;
                                if (v51 == 0) break;
                                v45 = v51;
                            }
                        }
                        if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                        v39 = v40 + 1;
                    }
                    v33 = v10 << 4;
                }
            L_b33:
                v52 = (uint64_t)(v10 & 0xfffffff) * 400;
                v53 = (uint64_t)(v13 >> 4) * 400;
                v54 = (v13 & 0xf) * 24 + v53;
                v55 = 1;
                v56 = v12 + v54;
                if (v54 != v52 && ((uint8_t)(v6->f0x18_32 ^ *(uint32_u *)(v56 + 28)) & 0xf) == 0) {
                    v55 = *(uint8_t *)(v56 + 32);
                }
                v57 = (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf) * 24;
                if (v57 + 16 != v52 + 16) {
                    v58 = v12 + v57;
                    if (((uint8_t)(v6->f0x18_32 ^ *(uint32_u *)(v58 + 28)) & 0xf) != 0) {
                        v8 = NULL;
                    } else if ((*(uint8_t *)(v58 + 32) & 1) != 0) {
                        v8 = NULL;
                    } else {
                        v8 = v58 + 24;
                    }
                } else {
                    v8 = NULL;
                }
                if (__builtin_expect(!!((v55 & 1) == 0), 0)) {
                    v8 = v56 + 24;
                    goto L_b39;
                }
                if (v8 != NULL) goto L_b39;
            }
        }
        v8 = (void *)sub_144eca090(v6, a2->f0x8_64, v5->f0x10_64);
        if (v8 == NULL) goto continue_b3;
    L_b39:
        v59 = (void *)v1->f0x0_64;
        v60 = v1->f0x8_64;
        if (__builtin_expect(!!(v59 == NULL), 0)) {
            v61 = ((fn_t)v60)(v8);
        } else {
            if (__builtin_expect(!!(v60 == (uint64_t)sub_145f294a0), 1)) {
                if (*(uint8_t *)v8 != *(uint8_t *)v59) goto continue_b3;
                goto L_b42;
            }
            v61 = ((fn_t)v60)(v59, v8);
        }
        if ((uint8_t)v61 == 0) goto continue_b3;
    L_b42:
        v62 = a4->f0x4_32;
        if (__builtin_expect(!!(v62 == a4->f0x0_32), 0)) {
            v63 = (v62 < 2 ? 1 : v62 >> 1) + v62;
            if (v63 < 65) {
                v64 = v62;
                v65 = v3;
            } else {
                v65 = (void *)sub_144d9c140(8, (uint64_t)v63 << 3);
                v64 = a4->f0x4_32;
            }
            if (__builtin_expect(!!(v64 != 0), 0)) {
                memcpy(v65, a4->f0x8_64, (uint64_t)v64 << 3);
            }
            v66 = (void *)a4->f0x8_64;
            if (((v66 == NULL) | (v3 == v66)) == 0) {
                sub_144d9c130(v66);
            }
            a4->f0x8_64 = (uint64_t)v65;
            a4->f0x0_32 = v63;
            v67 = a4->f0x4_32;
        } else {
            v67 = v62;
            v65 = (void *)a4->f0x8_64;
        }
        a4->f0x4_32 = v67 + 1;
        *(uint64_u *)(v65 + ((uint64_t)(uint32_t)v67 << 3)) = v4;
    continue_b3:
        v4 = v4 + 32;
    } while (v4 != ((uint64_t)a3->f0x4_32 << 5) + a3->f0x8_64);
    return;
}

void *sub_144eca090(struct s_144eca090_0 *a1, struct s_144eca090_1 *a2, void *a3)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v12, v18, v19, v21, v22, v25, v27, v28, v29, v30, v31, v32, v33,
        v34, v36, v38, v40, v41, v44, v46, v47, v48, v49, v50, v51, v52;
    uint64_t v3, v10, v11, v15, v16, v17, v35, v37, v53, v54, v55, v56, v59;
    uint8_t v4, v57;
    bool v13;
    void *v14, *v23, *v26, *v42, *v45, *v58, *v60, *v61;
    uint128_t v20, v24, v39, v43;

    if (a1->f0x8_32 == 0x8451f94f) {
        return (void *)a1 + 20;
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = a1->f0x24_32;
        if (__builtin_expect(!!(a1->f0xc_32 == 1), 0)) {
            v2 = v1;
            goto L_b52;
        }
        v3 = (uint64_t)a2 + ((uint64_t)(v1 >> 5) << 2) + 136;
        v4 = v1 & 0x1f;
        v5 = 0;
        v6 = v1;
        v7 = 0;
    } else {
        v8 = a1->f0x24_32;
        if (__builtin_expect(!!(a1->f0xc_32 == 1), 0)) {
            v2 = v8;
            goto L_b52;
        }
        v9 = v8 & 0x1f;
        v10 = v8 >> 5 << 2;
        v3 = (uint64_t)a2 + v10 + 136;
        v4 = v9;
        v5 = lshr32(*(uint32_u *)(a3 + v10 + 112), (uint8_t)v9) & 1;
        v6 = v8;
        v7 = *(uint32_u *)a3;
    }
    if (__builtin_expect(!!((((*(uint32_u *)v3 >> (v4 & 0x1f)) & 1) | v5) == 0), 1)) {
        return (void *)a1 + 20;
    }
    v11 = v6;
    v12 = a2->f0x58_32;
    v13 = v12 == 0;
    if (v13) {
        v14 = (void *)a2->f0x60_64;
    } else {
        v14 = (void *)a2->f0x60_64;
        v15 = ((uint64_t)v7 << 32) | v6;
        v16 = ((v7 >> 1) ^ v15) * 0xff51afd7ed558ccd;
        v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
        v19 = v12 - 1;
        v18 = (v17 >> 33) ^ v17;
        v20 = (uint8_t)v18 & 0x7f;
        v21 = v18 >> 7;
        for (;;) {
            v22 = v21 & v19;
            v23 = v14 + (uint64_t)v22 * 400;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v25 != 0), 0)) {
                v26 = v23 + 16;
                v27 = (uint16_t)v25;
                for (;;) {
                    v28 = ctz32(v27);
                    if (*(uint64_u *)(v26 + (uint64_t)v28 * 24) == v15) {
                        v29 = v28 | (v22 << 4);
                        if (v29 == -1) goto break_b17;
                        v30 = v12 << 4;
                        if (v29 == v30) {
                            v31 = v29;
                        } else {
                            v31 = v29;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) break;
                                v32 = v31 + 1;
                                if (v30 == v32) {
                                    v31 = v30;
                                    break;
                                }
                                v31 = v32;
                            }
                        }
                        if (!v13) goto L_b24;
                        v33 = v12 << 4;
                        goto L_b34;
                    }
                    v34 = (v27 - 1) & v27;
                    if (v34 == 0) break;
                    v27 = v34;
                }
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
    }
break_b17:
    v31 = v12 << 4;
    if (v12 == 0) {
        v33 = v12 << 4;
        goto L_b34;
    }
L_b24:
    v35 = v11 * 0xff51afd7ed558ccd;
    v36 = v12 - 1;
    v37 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53;
    v38 = (v37 >> 33) ^ v37;
    v39 = (uint8_t)v38 & 0x7f;
    v40 = v38 >> 7;
    for (;;) {
        v41 = v40 & v36;
        v42 = v14 + (uint64_t)v41 * 400;
        v43 = *(uint128_t *)v42;
        v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v44 != 0), 0)) {
            v45 = v42 + 16;
            v46 = (uint16_t)v44;
            for (;;) {
                v47 = ctz32(v46);
                if (*(uint64_u *)(v45 + (uint64_t)v47 * 24) == v11) {
                    v48 = v47 | (v41 << 4);
                    if (v48 == -1) {
                        v33 = v12 << 4;
                        goto L_b34;
                    }
                    v49 = v12 << 4;
                    if (v48 == v49) {
                        v33 = v49;
                        goto L_b34;
                    }
                    v50 = v48;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v50 >> 4) * 400 + (v50 & 0xf)))) {
                            v33 = v50;
                            goto L_b34;
                        }
                        v51 = v50 + 1;
                        v50 = v51;
                    } while (v49 != v50);
                    v33 = v49;
                    goto L_b34;
                }
                v52 = (v46 - 1) & v46;
                if (v52 == 0) break;
                v46 = v52;
            }
        }
        if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
        v40 = v41 + 1;
    }
    v33 = v12 << 4;
L_b34:
    v53 = (uint64_t)(v12 & 0xfffffff) * 400;
    v54 = (uint64_t)(v31 >> 4) * 400;
    v55 = v53 + 16;
    v56 = (v31 & 0xf) * 24 + v54;
    v57 = 1;
    v58 = v14 + v56;
    if (__builtin_expect(!!(v56 != v53 && ((uint8_t)(a1->f0x18_32 ^ *(uint32_u *)(v58 + 28)) & 0xf) == 0), 1)) {
        v57 = *(uint8_t *)(v58 + 32);
    }
    v59 = (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf) * 24;
    if (v59 + 16 != v55) {
        v60 = v14 + v59;
        if (((uint8_t)(a1->f0x18_32 ^ *(uint32_u *)(v60 + 28)) & 0xf) != 0) {
            v61 = NULL;
        } else if ((*(uint8_t *)(v60 + 32) & 1) != 0) {
            v61 = NULL;
        } else {
            v61 = v60 + 24;
        }
    } else {
        v61 = NULL;
    }
    if ((v57 & 1) == 0) {
        return v58 + 24;
    }
    if (__builtin_expect(!!(v61 != NULL), 1)) {
        return v61;
    }
    return (void *)a1 + 20;
L_b52:
    if (v2 >= a2->f0x6c_32) {
        return (void *)a1 + 20;
    }
    v61 = (void *)(a2->f0x70_64 + (uint64_t)v2 * 12);
    if (__builtin_expect(!!((*(uint8_t *)(v61 + 8) & 1) != 0), 0)) {
        return (void *)a1 + 20;
    }
    return v61;
}

void sub_144eca420(struct s_144eca420_0 *a1)
{
    struct s_144eca420_32 *v1;
    struct s_144eca420_33 *v2;
    int16_t v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_144eca420_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return;
    }
    if (sub_144e25940(v1->f0x170_64, v1->f0x1a0_64) == 0) {
        return;
    }
    v2 = (struct s_144eca420_33 *)v1->f0x1a8_64;
    v3 = v2->f0x34_16;
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    v5 = 8;
    do {
        if ((uint8_t)sub_144eca4e0(a1->f0x9c_32, (uint16_t)v4) == 0) goto continue_b5;
        v6 = sub_14010a630(v1, *(uint32_u *)(v2->f0x20_64 + v5));
        if (__builtin_expect(!!((uint32_t)v6 != -1), 0)) {
            sub_14006e9f0(sub_1451e6d40(v1->f0x170_64, v1->f0x1a0_64), (uint32_t)v6);
        }
    continue_b5:
        v4 = v4 + 1;
        v5 = v5 + 112;
    } while ((uint64_t)v3 != v4);
    return;
}
