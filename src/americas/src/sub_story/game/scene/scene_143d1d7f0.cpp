#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/frontend/frontend_140468c00.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/camera/camera_140603260.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4aa0.h"
#include "americas/src/sub_story/game/scene/scene_140ae7020.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/task/ai_140f17d30.h"
#include "americas/src/sub_story/game/task/ai_1411e1d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/network/network_142092ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/peds/peds_1437e7220.h"
#include "americas/src/sub_story/game/audio/audio_143811fd0.h"
#include "americas/src/sub_story/game/peds/peds_14381aef0.h"
#include "americas/src/sub_story/game/peds/peds_14381c970.h"
#include "americas/src/sub_story/game/audio/audio_14381ceb0.h"
#include "americas/src/sub_story/game/stats/stats_14381d280.h"
#include "americas/src/sub_story/game/scene/scene_143820500.h"
#include "americas/src/sub_story/game/audio/audio_143821920.h"
#include "americas/src/sub_story/game/audio/audio_143821f40.h"
#include "americas/src/sub_story/game/stats/stats_1438220d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/system/system_144ece550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_145177ce0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7140.h"
#include "americas/src/sub_story/game/stats/stats_1452930d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145293110.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/physics/physics_1454943e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_14574a640.h"
#include "americas/src/sub_story/game/vfx/vfx_14574a6f0.h"

int32_t sub_143d1d7f0(void *a1)
{
    uint64_t rdi;
    struct s_143d1d7f0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d1d7f0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d1d7f0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d1d7f0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d1d7f0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d1d7f0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d1da80;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d1d7f0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d1db80(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d1db80(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d1d7f0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d1da80(struct s_143d1da80_0 *a1, struct s_143d1da80_1 *a2)
{
    struct s_143d1da80_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143d1da80_32 *)a1->f0x8_64;
    sub_143d1de20(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143d1de20(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143d1db80(struct s_143d1db80_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143d1db80_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143d1db80_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143d1db80_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

int8_t sub_143d1ddc0(uint32_t a1, void *a2, uint32_t a3)
{
    bool v1;

    v1 = sub_14006bd30(a1, a2, a3) != 0;
    return v1;
}

void sub_143d1dde0(struct s_143d1dde0_0 *a1, uint64_t a2)
{
    struct s_143d1dde0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143d1dde0_32 *)sub_144ec2f60(((struct s_141284f30_0 *)(a1)), a2);
    if (v1 != NULL) {
        v2 = sub_144ec2e20(a1->f0x1c_32, ((void *)(a1->f0x20_64)), a2);
        if (v2 != 0) {
            *(uint32_u *)v2 = v1->f0x4_32;
        }
    }
    return;
}

void sub_143d1de20(struct s_143d1de20_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143d1de20_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143d1de20_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_146568280 *class_146568280::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146568280_vtbl *)((void *)&g_146568280));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146568280_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143d1e0d0(void *a1, uint16_t a2)
{
    struct s_143d1e0d0_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0), 1)) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_145177ce0(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)(a1)) + 40)), local_c, 0);
            }
        }
    }
    return;
}

struct class_146543f60 *class_146543f60::vf0(uint32_t a2)
{
    struct s_143d1e130_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140f17e90(((struct s_140f17e90_0 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2a8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_143d1e200(struct s_143d1e200_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_143d1e200_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v24, v30, v31, v34;
    void *v3, *v4, *v10, *v11, *v26, *v28, *v29;
    uint64_t v5, v6, v12, v13, v19, v20, v21, v22, v25, v32, v33;
    struct s_143d1e200_33 *v8;
    int32_t v9;
    struct s_143d1e200_34 *v17, *v27;
    struct s_143d1e200_35 *v18;
    bool v23;
    uint32_t local_6c;
    uint8_t local_68[40];

    if (sub_144ece580(a1->f0x8_64) == 0) {
        return;
    }
    if ((uint8_t)sub_143d1e9b0(a1->f0x304_32, ((void *)(a1->f0x308_64)), a2) == 0) {
        return;
    }
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (__builtin_expect(!!(((a2 == 0) | (v1 == NULL)) != 0), 0)) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct class_1463e2310 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct class_1463e2310 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return;
    }
    v17 = (struct s_143d1e200_34 *)a1->f0x290_64;
    if (v17 == NULL) {
        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e1398));
        v19 = v18->f0x20_64;
        for (;;) {
            if ((uint32_t)v19 == 0x1fffe) break;
            v20 = (uint64_t)(uint32_t)v19 << 2;
            v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
            v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
            v23 = v19 == v22;
            if (v19 == v22) {
                v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                v25 = v18->f0x28_64 + v20;
                *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
                v26 = (void *)v18->f0x0_64;
                if (v26 == NULL) break;
                v27 = ((struct s_1407e8440_32 *)(((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19));
                if (v18->f0x18_64 != 0) {
                    sub_14004c030(v18, v27);
                }
                *(uint64_u *)v27 = ((uint64_u)(sub_144ece580(a1->f0x8_64)));
                *(uint64_u *)(((char *)((void *)v27)) + 8) = 256;
                a1->f0x290_64 = (uint64_t)v27;
                v28 = ((char *)((void *)v27)) + 12;
                v29 = ((char *)((void *)v27)) + 16;
                v30 = 1;
                goto L_b34;
            }
            v19 = v23 ? v19 : v22;
        }
        __trap("bp");
    }
    v31 = v17->f0xc_32;
    v32 = (uint64_t)v31 << 3;
    v29 = ((char *)((void *)v17)) + v32 + 16;
    if (v31 == 0) {
        v28 = ((char *)((void *)v17)) + 12;
        v30 = 1;
    } else {
        v33 = 0;
        do {
            if (*(uint64_u *)(((char *)((void *)v17)) + v33 + 16) == (uint64_t)v8) {
                return;
            }
            v33 = v33 + 8;
        } while (v32 != v33);
        v30 = v31 + 1;
        v28 = ((char *)((void *)v17)) + 12;
    }
L_b34:
    *(uint32_u *)v28 = v30;
    *(ptr_u *)v29 = v8;
    if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) == 2) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_103();
        for (;;) {
            if ((uint8_t)sub_144e682e0(v8, ((struct s_144e68240_1 *)(local_68))) == 0) break;
            v34 = (uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_68[32])));
            if (v34 == 5 || v34 == 0) {
                sub_140468c00(((void *)(*(uint64_u *)&local_68[32])), &local_6c);
                sub_143d1e200(a1, local_6c, 0);
            }
        }
    }
    if (a3 == 0) {
        VCALL(a1, 4)(a1);
    }
    a1->f0x4e9_8 = a1->f0x4e9_8 | 2;
    return;
}

void sub_143d1e490(struct s_143d1e560_0 *a1, uint32_t a2)
{
    struct s_143d1e490_32 *v1;
    uint32_t v2, v7, v14, v15, v16;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13;
    struct s_143d1e490_33 *v8;
    uint32_t v9;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct class_1463e2310 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) != a2) goto continue_143d1e4ee;
            if (v8 == NULL || v8->f0x19_8 != 1) {
                return;
            }
            sub_143d1e560(a1, v8, 0, 1); return;
        continue_143d1e4ee:
            v6 = v6 + 4;
        } while (v5 != v6);
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        do {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct class_1463e2310 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) {
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return;
                }
                sub_143d1e560(a1, v8, 0, 1); return;
            }
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
        } while ((int32_t)v12 <= (int32_t)v13);
    }
    return;
}

void sub_143d1e560(struct s_143d1e560_0 *a1, struct s_143d1e560_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_143d1e560_33 *v1, *v11, *v17;
    struct s_143d1e560_34 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v23, v24, v25, v28, v31, v33, v38, v39, v40, v45, v47, v48,
        v52, v53, v54, v57;
    bool v7, v15;
    uint32_t v8, v12, v16, v18, v19, v22, v29, v30, v32, v35, v37, v42, v43, v44, v50;
    void *v10, *v20, *v26, *v27, *v34, *v41, *v51, *v55, *v56;
    struct s_143d1e560_32 *v21, *v49;
    struct s_143d1e560_35 *v36;
    uint8_t v46;
    uint8_t local_498[44];
    uint32_t local_46c;
    uint8_t local_468[24];
    uint32_t local_44c;
    uint8_t local_448[8];

    if (__builtin_expect(!!((uint8_t)sub_143d1e9b0(a1->f0x304_32, ((void *)(a1->f0x308_64)), a2->f0x20_32) == 0), 0)) {
        v1 = (struct s_143d1e560_33 *)a1->f0x288_64;
        if (v1 == NULL) {
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e1398));
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 == 0x1fffe) break;
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (v3 == v6) {
                    v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v9 = v2->f0x28_64 + v4;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                    v10 = (void *)v2->f0x0_64;
                    if (v10 == NULL) break;
                    v11 = ((struct s_1407e8440_32 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v11);
                    }
                    *(uint64_u *)v11 = a1->f0x8_64 & 0xfffffffffffffff0;
                    *(uint64_u *)&v11->f0x8_32 = 256;
                    a1->f0x288_64 = (uint64_t)v11;
                    goto L_b21;
                }
                v3 = v7 ? v3 : v6;
            }
            __trap("bp");
        }
        v12 = v1->f0xc_32;
        if (v12 == v1->f0x8_32) {
            return;
        }
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 3;
            v14 = 0;
            do {
                if (*(uint64_u *)(((char *)((void *)v1)) + v14 + 16) == (uint64_t)a2) {
                    return;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        }
    L_b21:
        if (a4 == 0) {
            v15 = a3 != 0;
            if (!v15 && a2->f0x70_8 != 0) {
                sub_143d1e9e0(a1, a2);
            }
            sub_140019da0(*(uint32_u *)(a2->f0x10_64 + 12), &local_44c);
            sub_143d1ed80(a1->f0x304_32, ((void *)(a1->f0x308_64)), local_448, local_44c);
            v16 = *(uint32_u *)local_448;
            if (v16 != a2->f0x20_32) {
                if (v16 != 0) {
                    sub_143d1e200(a1, v16, 0);
                }
                v17 = (struct s_143d1e560_33 *)a1->f0x288_64;
                v18 = v17->f0xc_32;
                v19 = v18 + 1;
                v17->f0xc_32 = v19;
                *(ptr_u *)(((char *)((void *)v17)) + ((uint64_t)v18 << 3) + 16) = a2;
                v20 = (void *)(uint64_t)v19;
            } else {
                v21 = (struct s_143d1e560_32 *)a1->f0x290_64;
                if (__builtin_expect(!!(v21 == NULL), 0)) {
                    v20 = (void *)(uint64_t)v16;
                } else {
                    v22 = v21->f0xc_32;
                    v20 = ((char *)((void *)v21)) + 16;
                    if (v22 != 0) {
                        v23 = (uint64_t)v22 << 3;
                        v24 = v23 - 8;
                        v25 = 0;
                        for (;;) {
                            v26 = ((char *)(v20)) + v25;
                            if (*(uint64_u *)v26 == (uint64_t)a2) break;
                            v25 = v25 + 8;
                            if (v23 == v25) goto L_b72;
                        }
                        for (; v24 != v25; v25 = v25 + 8) {
                            v27 = *(ptr_u *)(((char *)((void *)v21)) + v25 + 24);
                            if (v27 != a2) {
                                *(ptr_u *)v26 = v27;
                                v26 = ((char *)(v26)) + 8;
                            }
                        }
                        v20 = v26;
                    }
                    v28 = (uint64_t)v21 + ((uint64_t)v22 << 3) + 16;
                    if ((uint64_t)v20 != v28) {
                        v21->f0xc_32 = v22 - (uint32_t)((v28 - (uint64_t)v20) >> 3);
                    }
                }
            }
        L_b72:
            if (!v15) {
                VCALL(a1, 4)(a1, v20);
            }
            a1->f0x4e9_8 = a1->f0x4e9_8 | 2;
        } else {
            *(uint64_u *)local_448 = 256;
            *(uint128_t *)local_468 = 0;
            sub_143812a30(((struct s_140003fc0_0 *)(local_468)), ((struct s_140001550_33 *)(local_448)), a2, a1);
            v29 = *(uint32_u *)&local_468[4];
            if (v29 != 0) {
                v30 = *(uint32_u *)&local_448[4];
                *(uint8_t *)&local_498[43] = a3;
                *(ptr_u *)&local_468[16] = a1;
                v31 = 0;
                v32 = 0;
                v33 = 0;
                v34 = NULL;
                v35 = v29;
                do {
                    v36 = ((struct s_143d1e560_35 *)(*(ptr_u *)(*(uint64_u *)&local_468[8] + (v31 << 3))));
                    sub_140019da0(*(uint32_u *)(v36->f0x10_64 + 12), &local_46c);
                    if (v30 != 0) {
                        v38 = (uint64_t)v30 << 2;
                        v37 = local_46c;
                        v39 = 0;
                        do {
                            if (*(uint32_u *)(local_498 + v39 + 88) == v37) goto continue_b35;
                            v39 = v39 + 4;
                        } while (v38 != v39);
                    }
                    v40 = v32;
                    if (__builtin_expect(!!(v32 != (uint32_t)v33), 0)) {
                        v41 = v34;
                    } else {
                        v33 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                        v41 = (void *)sub_144d9c140(8, v33 << 3);
                        if (v32 != 0) {
                            memcpy(v41, v34, v40 << 3);
                        }
                        if (v34 != NULL) {
                            sub_144d9c130(((uint64_t)(v34)));
                        }
                    }
                    *(ptr_u *)(((char *)(v41)) + (v40 << 3)) = v36;
                    v32 = v32 + 1;
                    sub_140019da0(*(uint32_u *)(v36->f0x10_64 + 12), &local_46c);
                    v42 = *(uint32_u *)&local_448[4];
                    v43 = local_46c;
                    v35 = *(uint32_u *)&local_468[4];
                    v44 = v42 + 1;
                    *(uint32_u *)&local_448[4] = v44;
                    *(uint32_u *)(local_498 + ((uint64_t)v42 << 2) + 88) = v43;
                    v30 = v44;
                    v34 = v41;
                continue_b35:
                    v31 = v31 + 1;
                } while (v31 < v35);
                if (v32 == 0) {
                    if (v34 != NULL) {
                        sub_144d9c130(((uint64_t)(v34)));
                    }
                } else {
                    v45 = *(uint64_u *)&local_468[16];
                    v46 = *(uint8_t *)&local_498[43];
                    v47 = 0;
                    do {
                        sub_143d1e560(((struct s_140300240_0 *)(v45)), ((struct class_1463e2310 *)(*(uint64_u *)(((char *)(v34)) + (v47 << 3)))), v46, 0);
                        v47 = v47 + 1;
                    } while (v32 != v47);
                    sub_144d9c130(((uint64_t)(v34)));
                }
            }
            *(uint32_u *)&local_468[4] = 0;
            v48 = *(uint64_u *)&local_468[8];
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
        }
    } else {
        v49 = (struct s_143d1e560_32 *)a1->f0x290_64;
        if (v49 == NULL) {
            return;
        }
        v50 = v49->f0xc_32;
        v51 = ((char *)((void *)v49)) + 16;
        if (v50 != 0) {
            v52 = (uint64_t)v50 << 3;
            v53 = v52 - 8;
            v54 = 0;
            for (;;) {
                v55 = ((char *)(v51)) + v54;
                if (*(uint64_u *)v55 == (uint64_t)a2) break;
                v54 = v54 + 8;
                if (v52 == v54) {
                    return;
                }
            }
            for (; v53 != v54; v54 = v54 + 8) {
                v56 = *(ptr_u *)(((char *)((void *)v49)) + v54 + 24);
                if (v56 != a2) {
                    *(ptr_u *)v55 = v56;
                    v55 = ((char *)(v55)) + 8;
                }
            }
            v51 = v55;
        }
        v57 = (uint64_t)v49 + ((uint64_t)v50 << 3) + 16;
        if ((uint64_t)v51 != v57) {
            v49->f0xc_32 = v50 - (uint32_t)((v57 - (uint64_t)v51) >> 3);
        }
    }
    return;
}

int8_t sub_143d1e9b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a1 << 3) - 8;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + v2) + 32) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 8;
        } else {
            break;
        }
    }
    return v3;
}

void sub_143d1e9e0(struct s_143d1e9e0_0 *a1, void *a2)
{
    uint32_t v1, v6, v9, v10, v12, v16, v20, v22, v24, v25, v26, v31, v35, v38, v39, v42, v45, v46;
    void *v2, *v11, *v14, *v15, *v17, *v28, *v30, *v37, *v44;
    uint64_t v3, v5, v7, v13, v21, v27, v29, v33, v34, v36, v40, v41, v43, v47;
    struct s_143d1e9e0_32 *v4;
    struct s_143d1e9e0_34 *v8;
    struct s_143d1e9e0_39 *v18;
    struct s_143d1e9e0_40 *v19;
    struct s_143d1e9e0_41 *v23;
    struct s_143d1e9e0_42 *v32;
    uint64_t local_a8;
    uint8_t local_9c[12];
    uint8_t local_90[16];
    uint8_t local_80[64];

    v1 = a1->f0x304_32;
    local_a8 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = (void *)a1->f0x308_64;
        v3 = ((uint64_t)(sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156))));
        v4 = (struct s_143d1e9e0_32 *)local_a8;
        *(uint64_u *)&local_9c[4] = v3;
        v5 = (uint64_t)v1 << 3;
        v6 = *(uint32_u *)(v4->f0x10_64 + 12);
        v7 = 0;
        do {
            v8 = ((struct s_143d1e9e0_34 *)(*(ptr_u *)(((char *)(v2)) + v7)));
            sub_140019da0(v6, local_90);
            sub_140019da0(*(uint32_u *)(v8->f0x10_64 + 12), local_9c);
            if (*(uint32_u *)local_90 != *(uint32_u *)local_9c) goto continue_143d1ea6d;
            v9 = a1->f0x2ac_32;
            if (v9 == 0) {
                v10 = v8->f0x20_32;
            } else {
                v11 = (void *)a1->f0x2b0_64;
                v12 = v8->f0x20_32;
                v13 = (uint64_t)v9 << 3;
                v14 = ((char *)(v11)) + v13;
                do {
                    v15 = ((char *)(v11)) + 4;
                    if (*(uint32_u *)v15 != v12) goto continue_143d1eb44;
                    v16 = *(uint32_u *)(local_a8 + 32);
                    *(uint32_u *)v15 = v16;
                    if (v16 == *(uint32_u *)v11) {
                        v17 = ((char *)(v11)) + 8;
                        memmove(v11, v17, ((uint64_t)(((char *)(v14)) - (uint64_t)v17)));
                        a1->f0x2ac_32 = a1->f0x2ac_32 - 1;
                        return;
                    }
                    *(ptr_u *)&local_90[8] = local_80;
                    v18 = ((struct s_143d1e9e0_39 *)(*(ptr_u *)&local_9c[4]));
                    *(uint64_u *)local_90 = 16;
                    v19 = (struct s_143d1e9e0_40 *)v18->f0x10_64;
                    v20 = v19->f0xc_32;
                    if (v20 == 0) {
                        return;
                    }
                    v21 = 0;
                    v22 = v20;
                    do {
                        v23 = ((struct s_140096f50_193 *)(*(ptr_u *)(v19->f0x10_64 + (v21 << 3))));
                        if (v23 == NULL || v23->f0x80_32 != v12) goto continue_b33;
                        v24 = *(uint32_u *)&local_90[4];
                        if (__builtin_expect(!!(v24 == *(uint32_u *)local_90), 0)) {
                            v25 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                            if (v25 < 17) {
                                v26 = v24;
                                v27 = (uint64_t)local_80;
                            } else {
                                v27 = sub_144d9c140(4, (uint64_t)v25 << 2);
                                v26 = *(uint32_u *)&local_90[4];
                            }
                            v28 = *(ptr_u *)&local_90[8];
                            if (v26 != 0) {
                                memcpy(((void *)(v27)), v28, (uint64_t)v26 << 2);
                                v28 = *(ptr_u *)&local_90[8];
                            }
                            if (((v28 == NULL) | ((void *)local_80 == v28)) == 0) {
                                sub_144d9c130(((uint64_t)(v28)));
                            }
                            *(uint64_u *)&local_90[8] = v27;
                            *(uint32_u *)local_90 = v25;
                            v29 = *(uint32_u *)&local_90[4];
                        } else {
                            v29 = v24;
                            v27 = *(uint64_u *)&local_90[8];
                        }
                        *(uint32_u *)&local_90[4] = v29 + 1;
                        *(uint32_u *)(v27 + ((uint64_t)(uint32_t)v29 << 2)) = v21;
                        v22 = v19->f0xc_32;
                    continue_b33:
                        v21 = v21 + 1;
                    } while (v21 < v22);
                    v30 = *(ptr_u *)&local_90[8];
                    v31 = *(uint32_u *)&local_90[4];
                    if (v31 != 0) {
                        v32 = ((struct s_1411e1da0_38 *)(*(ptr_u *)&local_9c[4]));
                        v33 = (uint64_t)v31 << 2;
                        v34 = 0;
                        do {
                            sub_1437e7220(((struct s_1411e1da0_42 *)(v32->f0x10_64)), *(uint32_u *)(((char *)(v30)) + v34));
                            v34 = v34 + 4;
                        } while (v33 != v34);
                        v30 = *(ptr_u *)&local_90[8];
                    }
                    *(uint32_u *)&local_90[4] = 0;
                    if (__builtin_expect(!!((void *)local_80 == v30 || v30 == NULL), 0)) {
                        return;
                    }
                    sub_144d9c130(((uint64_t)(v30)));
                    return;
                continue_143d1eb44:
                    v11 = ((char *)(v11)) + 8;
                    v13 = v13 - 8;
                } while (v13 != 0);
                v10 = v12;
            }
            v35 = *(uint32_u *)(local_a8 + 32);
            if (v9 != a1->f0x2a8_32) {
                v36 = v9;
                v37 = (void *)a1->f0x2b0_64;
            } else {
                v38 = (v9 > 1 ? v9 >> 1 : 1) + v9;
                v37 = (void *)sub_144d9c140(4, (uint64_t)v38 << 3);
                v39 = a1->f0x2ac_32;
                if (v39 != 0) {
                    memcpy(v37, ((void *)(a1->f0x2b0_64)), (uint64_t)v39 << 3);
                }
                v40 = a1->f0x2b0_64;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                a1->f0x2b0_64 = (uint64_t)v37;
                a1->f0x2a8_32 = v38;
                v36 = a1->f0x2ac_32;
            }
            a1->f0x2ac_32 = v36 + 1;
            *(uint32_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v36 << 3)) = v10;
            *(uint32_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v36 << 3) + 4) = v35;
            return;
        continue_143d1ea6d:
            v7 = v7 + 8;
        } while (v5 != v7);
    }
    v41 = *(uint32_u *)(local_a8 + 32);
    v42 = a1->f0x2ac_32;
    if (v42 != a1->f0x2a8_32) {
        v43 = v42;
        v44 = (void *)a1->f0x2b0_64;
    } else {
        v45 = (v42 > 1 ? v42 >> 1 : 1) + v42;
        v44 = (void *)sub_144d9c140(4, (uint64_t)v45 << 3);
        v46 = a1->f0x2ac_32;
        if (v46 != 0) {
            memcpy(v44, ((void *)(a1->f0x2b0_64)), (uint64_t)v46 << 3);
        }
        v47 = a1->f0x2b0_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
        a1->f0x2b0_64 = (uint64_t)v44;
        a1->f0x2a8_32 = v45;
        v43 = a1->f0x2ac_32;
    }
    a1->f0x2ac_32 = v43 + 1;
    *(uint64_u *)(((char *)(v44)) + ((uint64_t)(uint32_t)v43 << 3)) = v41 << 32;
    return;
}

void sub_143d1ed80(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_143d1ed80_32 *v4;
    uint32_t local_3c;

    if (a1 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_143d1ed80_32 *)(*(ptr_u *)(((char *)(a2)) + v3)));
        sub_140019da0(*(uint32_u *)(v4->f0x10_64 + 12), &local_3c);
        if (local_3c == a4) break;
        v3 = v3 + 8;
        if (v2 == v3) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return;
        }
    }
    v1 = v4->f0x20_32;
    *(uint32_u *)a3 = v1;
    return;
}

void sub_143d1edf0(struct s_143d1edf0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a2 * 1168);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_143d1ee50(struct s_143d1ee50_0 *a1)
{
    struct s_143d1ee50_32 *v1, *v2, *v7, *v12, *v17, *v22, *v28, *v33, *v38;
    struct s_143d1ee50_0 *v3;
    uint32_t v4, v9, v14, v19, v24, v30, v35, v40;
    struct class_146511ec0 *v5;
    uint64_t v6, v8, v11, v13, v16, v18, v21, v23, v26, v29, v32, v34, v37, v39, v42;
    struct class_146511ef0 *v10;
    struct class_146511f50 *v15;
    struct class_146511f80 *v20;
    struct class_146511f20 *v25;
    void *v27;
    struct class_146512010 *v31;
    struct class_146511fb0 *v36;
    struct class_146511fe0 *v41;

    if (a1->f0xe0_64 != 0) {
        return;
    }
    v1 = (struct s_143d1ee50_32 *)sub_144f97130(208);
    v1->f0x8_64 = 24;
    a1->f0xe0_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)a1;
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0x74d5e09100000000) != 0) {
        v2 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
        v3 = (struct s_143d1ee50_0 *)v2->f0x0_64;
        if (v3 != NULL) {
            v4 = v2->f0xc_32;
            if (v4 < v2->f0x8_32) {
                v5 = (struct class_146511ec0 *)sub_144f97130(248);
                if (v5 == NULL) {
                    v6 = v4;
                    v5 = NULL;
                } else {
                    ((struct class_146511ec0 *)(v5))->ctor(v3);
                    v6 = v2->f0xc_32;
                }
                v2->f0xc_32 = v6 + 1;
                *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v6 << 3) + 16) = v5;
            }
        }
    }
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0x281e61a500000000) != 0) {
        v7 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
        v8 = v7->f0x0_64;
        if (v8 != 0) {
            v9 = v7->f0xc_32;
            if (v9 < v7->f0x8_32) {
                v10 = (struct class_146511ef0 *)sub_144f97130(40);
                if (v10 == NULL) {
                    v11 = v9;
                    v10 = NULL;
                } else {
                    ((struct class_146511ef0 *)(v10))->ctor(v8);
                    v11 = v7->f0xc_32;
                }
                v7->f0xc_32 = v11 + 1;
                *(ptr_u *)(((char *)((void *)v7)) + ((uint64_t)(uint32_t)v11 << 3) + 16) = v10;
            }
        }
    }
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xea0151dc00000000) == 0) {
        if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xe83633c00000000) == 0) {
            if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0x3e97d65400000000) == 0) goto L_143d1efe8;
        }
    }
    v12 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
    v13 = v12->f0x0_64;
    if (v13 != 0) {
        v14 = v12->f0xc_32;
        if (v14 < v12->f0x8_32) {
            v15 = (struct class_146511f50 *)sub_144f97130(288);
            if (v15 == NULL) {
                v16 = v14;
                v15 = NULL;
            } else {
                ((struct class_146511f50 *)(v15))->ctor(v13);
                v16 = v12->f0xc_32;
            }
            v12->f0xc_32 = v16 + 1;
            *(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)(uint32_t)v16 << 3) + 16) = v15;
        }
    }
L_143d1efe8:
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xfdffbe3000000000) == 0) {
        if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0x3f4bb8cc00000000) == 0) {
            if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xcb2448c600000000) == 0) goto L_143d1f078;
        }
    }
    v17 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
    v18 = v17->f0x0_64;
    if (v18 != 0) {
        v19 = v17->f0xc_32;
        if (v19 < v17->f0x8_32) {
            v20 = (struct class_146511f80 *)sub_144f97130(216);
            if (v20 == NULL) {
                v21 = v19;
                v20 = NULL;
            } else {
                ((struct class_146511f80 *)(v20))->ctor(v18);
                v21 = v17->f0xc_32;
            }
            v17->f0xc_32 = v21 + 1;
            *(ptr_u *)(((char *)((void *)v17)) + ((uint64_t)(uint32_t)v21 << 3) + 16) = v20;
        }
    }
L_143d1f078:
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xbe0320700000000) == 0) {
        if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0x7251070400000000) == 0) goto L_b42;
    }
    v22 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
    v23 = v22->f0x0_64;
    if (v23 != 0) {
        v24 = v22->f0xc_32;
        if (v24 < v22->f0x8_32) {
            v25 = (struct class_146511f20 *)sub_144f97130(16);
            if (v25 == NULL) {
                v26 = v24;
                v25 = NULL;
            } else {
                ((struct class_146511f20 *)(v25))->ctor(v23);
                v26 = v22->f0xc_32;
            }
            v22->f0xc_32 = v26 + 1;
            *(ptr_u *)(((char *)((void *)v22)) + ((uint64_t)(uint32_t)v26 << 3) + 16) = v25;
        }
    }
L_b42:
    v27 = (void *)sub_14506c3d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xed3880e00000000) == 0), 0)) {
        if (v27 == NULL) goto L_143d1f1b1;
        if (sub_144dd9c90(((struct class_146629d10 *)(VCALL(v27, 44)(v27))), 0x3e34681f) == 0) {
            if (sub_144dd9c90(((struct class_146629d10 *)(VCALL(v27, 44)(v27))), 0xac411d57) == 0) goto L_143d1f1b1;
        }
    }
    v28 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
    v29 = v28->f0x0_64;
    if (v29 != 0) {
        v30 = v28->f0xc_32;
        if (v30 < v28->f0x8_32) {
            v31 = (struct class_146512010 *)sub_144f97130(16);
            if (v31 == NULL) {
                v32 = v30;
                v31 = NULL;
            } else {
                ((struct class_146512010 *)(v31))->ctor(v29);
                v32 = v28->f0xc_32;
            }
            v28->f0xc_32 = v32 + 1;
            *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)(uint32_t)v32 << 3) + 16) = v31;
        }
    }
L_143d1f1b1:
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xaec0682700000000) != 0) {
        v33 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
        v34 = v33->f0x0_64;
        if (v34 != 0) {
            v35 = v33->f0xc_32;
            if (v35 < v33->f0x8_32) {
                v36 = (struct class_146511fb0 *)sub_144f97130(40);
                if (v36 == NULL) {
                    v37 = v35;
                    v36 = NULL;
                } else {
                    ((struct class_146511fb0 *)(v36))->ctor(v34);
                    v37 = v33->f0xc_32;
                }
                v33->f0xc_32 = v37 + 1;
                *(ptr_u *)(((char *)((void *)v33)) + ((uint64_t)(uint32_t)v37 << 3) + 16) = v36;
            }
        }
    }
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xc90654b700000000) == 0) {
        a1->f0xf8_8 = 1;
        sub_14529a9d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2088))), a1); return;
    }
    v38 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
    v39 = v38->f0x0_64;
    if (v39 == 0) {
        a1->f0xf8_8 = 1;
        sub_14529a9d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2088))), a1); return;
    }
    v40 = v38->f0xc_32;
    if (v40 >= v38->f0x8_32) {
        a1->f0xf8_8 = 1;
        sub_14529a9d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2088))), a1); return;
    }
    v41 = (struct class_146511fe0 *)sub_144f97130(24);
    if (v41 == NULL) {
        v42 = v40;
        v41 = NULL;
    } else {
        ((struct class_146511fe0 *)(v41))->ctor(v39);
        v42 = v38->f0xc_32;
    }
    v38->f0xc_32 = v42 + 1;
    *(ptr_u *)(((char *)((void *)v38)) + ((uint64_t)(uint32_t)v42 << 3) + 16) = v41;
    a1->f0xf8_8 = 1;
    sub_14529a9d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2088))), a1); return;
}

void sub_143d1f2b0(struct s_145299ca0_0 *a1, uint128_t a2)
{
    bool v1;
    float v2;
    uint8_t local_50[8];
    uint128_t local_48;

    v1 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !v1), 1)) {
        v2 = as_f32((uint32_t)sub_1454943e0(a1));
        if (v2 == 0.0f) {
            return;
        }
    }
    *(uint32_u *)local_50 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_50)), a2);
    local_48 = *(uint64_u *)local_50;
    sub_145299a50(a1, 0x74d5e09100000000, &local_48, 0, 0);
    return;
}

void sub_143d1f340(struct s_144ec2da0_0 *a1, uint8_t a2)
{
    uint8_t local_40[8];
    uint128_t local_38;

    if (((uint8_t)sub_143d1f3a0(a1) | a2) == 1) {
        *(uint32_u *)local_40 = 0;
        sub_144ec3e30(((struct s_140005030_32 *)(local_40)), a2);
        local_38 = *(uint64_u *)local_40;
        sub_145299a50(a1, 0xc6cccbbc00000000, &local_38, 0, 0);
    }
    return;
}

int8_t sub_143d1f3a0(struct s_144ec2da0_0 *a1)
{
    bool v1;
    uint8_t local_10[8];

    sub_144ec2da0(a1, ((struct s_140005030_32 *)(local_10)), 0xc6cccbbc00000000);
    v1 = (uint32_t)sub_1450487d0(*(uint32_u *)local_10, *(uint32_u *)&local_10[4]) != 0;
    return v1;
}

int8_t sub_143d1f3e0(struct s_144ec2f60_0 *a1, float a2, float a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    uint8_t local_60[8];
    uint128_t local_58;

    if ((((uint8_t)sub_140564ff0(a1, 0x6c30709d00000000) ^ 1) | a4) == 0) {
        if (a5 == 0) {
            if (!(a2 > 0.6f) || !(a3 > 0.6f)) {
                return 0;
            }
        } else {
            if (!(a3 > 0.6f) || a6 == 0) {
                return 0;
            }
            if (!(a2 > 0.6f)) {
                return 0;
            }
        }
        *(uint32_u *)local_60 = 0;
        sub_144ec3e30(((struct s_140005030_32 *)(local_60)), 1);
        local_58 = *(uint64_u *)local_60;
        sub_145299a50(((struct s_14006d010_1 *)(a1)), 0x6c30709d00000000, &local_58, 0, 0);
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_143d1f4b0(struct s_144ec2da0_0 *a1, uint128_t a2, uint32_t a3)
{
    bool v1;
    float v2;
    uint8_t local_60[8];
    uint128_t local_58;

    v1 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !v1), 1)) {
        v2 = as_f32((uint32_t)sub_140603260(a1));
        if (v2 == 0.0f) {
            return;
        }
    }
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_60)), a2);
    local_58 = *(uint64_u *)local_60;
    sub_145299a50(a1, 0x3e97d65400000000, &local_58, a3, 0);
    return;
}

void sub_143d1f540(struct s_143d1f540_0 *a1, uint8_t a2)
{
    a1->f0xfc_32 = (a1->f0xfc_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
    if (a2 == 0) {
        return;
    }
    sub_145299b00(a1, 0); return;
}

uint128_t sub_143d1f570(struct s_143d1f570_0 *a1, float a2, uint128_t a3, int32_t a4)
{
    uint64_t v1, v47, v49, v144, v145;
    void *v2, *v13, *v17, *v32, *v36, *v53, *v63, *v88, *v94, *v100, *v102;
    uint32_t v3, v6, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29,
        v30, v31, v34, v35, v38, v39, v40, v41, v44, v52, v54, v55, v56, v57, v58, v59, v61, v62, v65,
        v66, v67, v68, v80, v83, v84, v85, v86, v87, v89, v92, v93, v96, v97, v98, v99, v101, v104, v105,
        v106, v107, v108, v112;
    struct s_143d1f570_33 *v4;
    struct s_143d1f570_34 *v5;
    uint8_t v7, v51, v109, v116;
    uint128_t v14, v18, v33, v37, v43, v48, v60, v64, v70, v72, v73, v76, v77, v78, v79, v90, v91, v95,
        v103, v117, v118, v119, v120, v122, v123, v125, v138, v141;
    struct s_143d1f570_36 *v23;
    struct s_143d1f570_39 *v42;
    float v45, v69, v81, v82, v110, v111, v113, v114, v121, v124, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v139, v140, v142, v146;
    int32_t v46, v75;
    struct s_143d1f570_40 *v50;
    struct s_143d1f570_44 *v71;
    struct s_143d1f570_45 *v74;
    bool v115, v137, v143;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint32_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143d1f570_33 *)sub_144db7a10(v3);
    v5 = (struct s_143d1f570_34 *)sub_144fe37f0(v3);
    v6 = v5->f0x30_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = v6 - 1;
        v9 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (void *)v5->f0x38_64;
        v14 = (uint8_t)v12 & 0x7f;
        v15 = v12 >> 7;
        for (;;) {
            v16 = v15 & v8;
            v17 = ((char *)(v13)) + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) != v9) goto continue_143d1f694;
                    v22 = (v16 << 4) | v21;
                    if (v22 == -1) {
                        v7 = 0;
                        goto L_b12;
                    }
                    v23 = ((struct s_14187fd60_33 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3))));
                    if (v23 == NULL) {
                        v7 = 0;
                        goto L_b12;
                    }
                    v7 = (v23->f0x20a_8 & 8) >> 3;
                    goto L_b12;
                continue_143d1f694:
                    v24 = (v20 - 1) & v20;
                    v20 = v24;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
            v15 = v16 + 1;
        }
        v7 = 0;
    }
L_b12:
    if (__builtin_expect(!!(a4 < 1), 1)) {
        a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
    } else if (!(as_f32((uint32_t)sub_144ec2d60(a1)) > 0.9f)) {
        a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
    } else if (as_f32((uint32_t)sub_144ec2f00(a1)) > 0.9f || (a1->f0xfc_8 & 0x20) != 0) {
        if ((uint8_t)sub_144fcf9d0(a1) != 0) {
            a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
        } else if (!(*(float_u *)(v1 + 104) > 0.0f)) {
            a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
        } else if ((*(uint8_t *)(((char *)(sub_1450572a0(*(uint32_u *)v2))) + 16) & 4) == 0) {
            a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
        } else {
            v25 = a1->f0xfc_32;
            if (!((v7 | (uint8_t)((v25 & 2) >> 1)) != 0)) {
                v26 = v5->f0x30_32;
                if (v26 != 0) {
                    v27 = v26 - 1;
                    v28 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
                    v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
                    v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                    v31 = (v30 >> 16) ^ v30;
                    v32 = (void *)v5->f0x38_64;
                    v33 = (uint8_t)v31 & 0x7f;
                    v34 = v31 >> 7;
                    for (;;) {
                        v35 = v34 & v27;
                        v36 = ((char *)(v32)) + (uint64_t)v35 * 144;
                        v37 = *(uint128_t *)v36;
                        v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v38 != 0) {
                            v39 = (uint16_t)v38;
                            do {
                                v40 = ctz32(v39);
                                if (*(uint32_u *)(((char *)(v36)) + ((uint64_t)v40 << 3) + 16) != v28) goto continue_143d1f80a;
                                if ((v40 | (v35 << 4)) == -1) goto break_b36;
                                a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
                                goto L_b30;
                            continue_143d1f80a:
                                v41 = (v39 - 1) & v39;
                                v39 = v41;
                            } while (v39 != 0);
                        }
                        if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                        v34 = v35 + 1;
                    }
                }
            break_b36:
                a1->f0xfc_32 = v25 | 4;
                v42 = (struct s_143d1f570_39 *)sub_14515d910(*(uint32_u *)v2);
                if (v42 == NULL) {
                    v43 = 0x3f800000;
                    v44 = 0;
                    v45 = 1.0f;
                } else {
                    v46 = v42->f0x94_32;
                    if (v46 < 1) {
                        v43 = 0x3f800000;
                        v44 = 0;
                        v45 = 1.0f;
                    } else {
                        local_14c = 0;
                        local_144 = 0;
                        local_148 = 0;
                        local_140 = v46;
                        v47 = 0;
                        v48 = 0;
                        v49 = v46;
                        do {
                            v50 = ((struct s_143d1f570_40 *)(*(ptr_u *)(v42->f0x98_64 + (v47 << 3))));
                            v51 = v50->f0x1198_64;
                            if ((v51 & 0x10) == 0) goto continue_b58;
                            if ((v51 & 4) == 0) {
                                v52 = v5->f0x30_32;
                                v53 = (void *)v5->f0x38_64;
                                if (v52 == 0) {
                                    v54 = 0xffffffff;
                                } else {
                                    v55 = v52 - 1;
                                    v56 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
                                    v57 = ((v56 >> 16) ^ v56) * 0x85ebca6b;
                                    v58 = ((v57 >> 13) ^ v57) * 0xc2b2ae35;
                                    v59 = (v58 >> 16) ^ v58;
                                    v60 = (uint8_t)v59 & 0x7f;
                                    v61 = v59 >> 7;
                                    for (;;) {
                                        v62 = v61 & v55;
                                        v63 = ((char *)(v53)) + (uint64_t)v62 * 144;
                                        v64 = *(uint128_t *)v63;
                                        v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v65 != 0) {
                                            v66 = (uint16_t)v65;
                                        if (__builtin_expect(!!(v65 != 0), 0)) {
                                                v67 = ctz32(v66);
                                                if (*(uint32_u *)(((char *)(v63)) + ((uint64_t)v67 << 3) + 16) == v56) {
                                                    v54 = v67 | (v62 << 4);
                                                    goto break_b50;
                                                }
                                                v68 = (v66 - 1) & v66;
                                                v66 = v68;
                                            } while (v66 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) {
                                            v54 = 0xffffffff;
                                            break;
                                        }
                                        v61 = v62 + 1;
                                    }
                                }
                            break_b50:
                                v49 = local_140;
                                v69 = *(float_u *)(*(uint64_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v53)) + (uint64_t)(v54 >> 4) * 144 + ((uint64_t)(v54 & 0xf) << 3) + 20) << 3)) + 104);
                                if (!(0.1f > v69)) goto continue_b58;
                            }
                            v70 = insert128(v48, as_u32(as_f32((uint32_t)v48) + v50->f0x12d0_f32), 0, 32);
                            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                sub_1455db8cc(&g_14a01fe48);
                                if (*(uint32_u *)&g_14a01fe48 == -1) {
                                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                    sub_1455db934(&g_14a01fe48);
                                }
                            }
                            v71 = (struct s_143d1f570_44 *)v50->f0x1188_64;
                            if (v71 == NULL) {
                                v71 = ((struct s_140049ac0_43 *)(*(ptr_u *)&g_14a01fe40));
                            }
                            v72 = v_shuffle32x4(v48, v48, 1, 1, 3, 3);
                            v73 = insert128(v72, as_u32(as_f32((uint32_t)v72) + v71->f0x14_f32), 0, 32);
                            local_144 = local_144 + 1;
                            if ((uint8_t)sub_144fbcfc0(v50->f0xa0_32, ((struct s_1400016d0_33 *)(v50->f0x110_64)), 0) == 0) {
                                local_148 = local_148 + 1;
                                v48 = v_shuffle32x4(v70, v73, 0, 4, 2, 3);
                            } else {
                                v74 = (struct s_143d1f570_45 *)v50->f0xae0_64;
                                v48 = v_shuffle32x4(v70, v73, 0, 4, 2, 3);
                                if (v50->f0xbd4_f32 > v74->f0x74_f32 + v74->f0x70_f32) {
                                    local_14c = ((uint64_t)v74 & 0xffffffffffffff00) | 1;
                                }
                            }
                        continue_b58:
                            v47 = v47 + 1;
                        } while (v47 != v49);
                        v75 = local_144;
                        if (v75 < 1) {
                            v43 = v_shuffle32x4(v48, 0x3f800000, 4, 1, 6, 7);
                            v45 = 1.0f;
                        } else {
                            v76 = (uint128_t)as_u32(1.0f / (float)v75);
                            v45 = 2.5f - (float)((int32_t)local_148 / v75);
                            v43 = v_fmul32x4(v48, v_shuffle32x4(v76, v76, 0, 0, 0, 0));
                        }
                        v44 = local_14c;
                    }
                }
                v77 = *(uint128_t *)(v1 + 96);
                sub_144fe4920(v4, &local_f8);
                v78 = v_fmul32x4(v77, local_f8);
                v79 = v_shuffle32x4(v43, v43, 1, 1, 3, 3);
                if (*(uint8_t *)(v1 + 250) != 2) {
                    v80 = v5->f0x30_32;
                    v81 = f32_max_x86(3.8f, as_f32((uint32_t)v79) * 0.04f);
                    if (v80 == 0) {
                        v82 = 1.4f;
                    } else {
                        v83 = v80 - 1;
                        v84 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
                        v85 = ((v84 >> 16) ^ v84) * 0x85ebca6b;
                        v86 = ((v85 >> 13) ^ v85) * 0xc2b2ae35;
                        v87 = (v86 >> 16) ^ v86;
                        v88 = (void *)v5->f0x38_64;
                        v89 = v87 >> 7;
                        v90 = (uint8_t)v87 & 0x7f;
                        v91 = v_shuffle8x16(v90, v90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v92 = v89;
                        for (;;) {
                            v93 = v92 & v83;
                            v94 = ((char *)(v88)) + (uint64_t)v93 * 144;
                            v95 = *(uint128_t *)v94;
                            v96 = movemask8x16(v_eq8x16(v95, v91));
                            if (v96 != 0) {
                                v97 = (uint16_t)v96;
                                do {
                                    v98 = ctz32(v97);
                                    if (*(uint32_u *)(((char *)(v94)) + ((uint64_t)v98 << 3) + 16) != v84) goto continue_143d1fc8b;
                                    v99 = (v93 << 4) | v98;
                                    if (v99 == -1) {
                                        v44 = v44;
                                        v82 = 1.4f;
                                        goto L_b88;
                                    }
                                    v44 = v44;
                                    v100 = (void *)v5->f0x28_64;
                                    if (*(uint64_u *)(((char *)(v100)) + ((uint64_t)*(uint32_u *)(((char *)(v88)) + (uint64_t)(v99 >> 4) * 144 + ((uint64_t)(v98 & 0xf) << 3) + 20) << 3)) == 0) {
                                        v82 = 1.4f;
                                        goto L_b88;
                                    }
                                    for (;;) {
                                        v101 = v89 & v83;
                                        v102 = ((char *)(v88)) + (uint64_t)v101 * 144;
                                        v103 = *(uint128_t *)v102;
                                        v104 = movemask8x16(v_eq8x16(v103, v91));
                                        if (v104 != 0) {
                                            v105 = (uint16_t)v104;
                                            do {
                                                v106 = ctz32(v105);
                                                if (*(uint32_u *)(((char *)(v102)) + ((uint64_t)v106 << 3) + 16) == v84) {
                                                    v107 = v106 | (v101 << 4);
                                                    goto break_b87;
                                                }
                                                v108 = (v105 - 1) & v105;
                                                v105 = v108;
                                            } while (v105 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0)) != 0) {
                                            v107 = 0xffffffff;
                                            break;
                                        }
                                        v89 = v101 + 1;
                                    }
                                break_b87:
                                    v109 = *(uint8_t *)(*(uint64_u *)(((char *)(v100)) + ((uint64_t)*(uint32_u *)(((char *)(v88)) + (uint64_t)(v107 >> 4) * 144 + ((uint64_t)(v107 & 0xf) << 3) + 20) << 3)) + 64);
                                    if ((v109 & 2) == 0) {
                                        v82 = 1.4f;
                                        goto L_b88;
                                    }
                                    v110 = 4.0f;
                                    v111 = as_f32((uint32_t)v79) * 0.1f;
                                    v82 = 1.0f;
                                    v81 = f32_max_x86(v110, v111);
                                    goto L_b88;
                                continue_143d1fc8b:
                                    v112 = (v97 - 1) & v97;
                                    v97 = v112;
                                } while (v97 != 0);
                            }
                            if (movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0)) != 0) break;
                            v92 = v93 + 1;
                        }
                        v44 = v44;
                        v82 = 1.4f;
                    }
                } else {
                    v113 = 4.5f;
                    v114 = as_f32((uint32_t)v79) * 0.1f;
                    v82 = 2.0f;
                    v81 = f32_max_x86(v113, v114);
                }
            L_b88:
                v115 = (uint8_t)sub_1451bb750(*(uint32_u *)v2) == 0;
                if (!v115) {
                    v81 = f32_max_x86(1.0f, as_f32((uint32_t)v79) * 0.015f);
                }
                if (!v115) {
                    v82 = 0.35f;
                }
                v116 = (uint8_t)v44 & 1;
                if (v116 != 0) {
                    v117 = 0x41000000;
                } else {
                    v117 = v43;
                }
                sub_144e40a00(v4, &local_108);
                v118 = local_108;
                v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v121 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)));
                if (225.0f > v121) {
                    v122 = v_shuffle32x4(v78, 0, 0, 1, 2, 7);
                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    v124 = as_f32((uint32_t)a3 & 0x7fffffff);
                    v125 = v_select32x4(insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < v124), 0, 32), v43, v117);
                    if (100.0f > v121) {
                        v126 = 1.0f;
                    } else {
                        v127 = as_f32(rsqrtss(as_u32(v121)));
                        v128 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v121), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v127 * v127 * v121, -0.5f, 0.5f), v127, v127) * v121), 0, 32))) * 0.2f;
                        if (!(v128 + -2.0f > 0.0f)) {
                            v126 = 1.0f;
                        } else {
                            v129 = 3.0f - v128;
                            v126 = as_f32((uint32_t)~(int32_t)-(int32_t)(v129 < 0.0f) & as_u32(f32_min_x86(1.0f, v129)));
                        }
                    }
                    v130 = v81 * v126;
                    v131 = v82 - as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    sub_140577660(v4->f0x8_64);
                    v132 = v131 * as_f32(local_130) / a2;
                    v133 = v130 * (as_f32((uint32_t)v125) * v45) * a1->f0x144_f32;
                    sub_140577660(v4->f0x8_64);
                    v134 = v133 * as_f32(local_130);
                    if (as_f32(as_u32(v134) & 0x7fffffff) > as_f32(~(int32_t)-(int32_t)(v132 < 0.0f) & (as_u32(v132) & 0x7fffffff))) {
                        v135 = a1->f0x144_f32;
                        v134 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v135 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v135 == 0.0f) & 0x3f800000)) * f32_max_x86(0.0f, v132);
                    }
                    if (v124 > 0.001f) {
                        v136 = a1->f0x144_f32;
                        v137 = f32_unordered(v136, 0.0f);
                        if (f32_lessgreater(v136, 0.0f) || v137) {
                            v138 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(a3, (uint128_t)as_u32(v136), 0, 4, 2, 3), 0), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v139 = as_f32((uint32_t)v_select32x4(insert128(v138, (uint32_t)-(int32_t)(as_f32((uint32_t)v138) == as_f32((uint32_t)v_shuffle32x4(v138, v138, 1, 1, 3, 3))), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x4120000041200000, 0x4120000041200000)));
                        } else {
                            v139 = 0.5f;
                        }
                        v140 = f32_fma(v139, as_f32((uint32_t)a3) * a2, v136);
                        a1->f0x144_32 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v140 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v140)), 0, 32));
                        local_128 = v_fmul32x4(v77, v_shuffle32x4((uint128_t)as_u32(v134), (uint128_t)as_u32(v134), 0, 0, 0, 0));
                        v141 = sub_1402c95e0(v4, &local_128);
                        return v141;
                    }
                    if (v116 != 0) {
                        v142 = a1->f0x144_f32;
                        v143 = f32_unordered(v142, 0.0f);
                        if (!f32_lessgreater(v142, 0.0f) && !v143) {
                            v144 = *(uint64_u *)&g_146df5b88;
                            v145 = (uint64_t)(uint32_t)v144 * 0x5cdcfaa7 + (v144 >> 32);
                            *(uint64_u *)&g_146df5b88 = v145;
                            a1->f0x144_f32 = f32_fma((float)(int32_t)((uint32_t)v145 & 0x7fff), 1.5259255e-5f, -0.25f);
                        }
                        local_118 = v_fmul32x4(v77, v_shuffle32x4((uint128_t)as_u32(v134), (uint128_t)as_u32(v134), 0, 0, 0, 0));
                        sub_1402c95e0(v4, &local_118);
                    }
                }
            } else {
                a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
            }
        }
    } else {
        a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
    }
L_b30:
    v146 = a1->f0x144_f32;
    if (!(v146 > 0.0f)) {
        if (!(0.0f > v146)) {
            return (uint128_t)as_u32(v146);
        }
        v141 = (uint128_t)as_u32(f32_min_x86(0.0f, v146 + a2));
    } else {
        v141 = (uint128_t)as_u32(f32_max_x86(0.0f, v146 - a2));
    }
    a1->f0x144_32 = v141;
    return v141;
}

float sub_143d200b0(struct s_143d200b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5;
    uint128_t v3, v6;
    float v4;
    uint32_t local_40;

    if ((a1->f0xfc_8 & 0x40) != 0) {
        v1 = a1->f0x114_32;
    } else {
        v2 = a1->f0x8_64 & 0xfffffffffffffff0;
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(*(uint32_u *)(v2 + 156), *(uint8_t *)(v2 + 250),   &v3);
        if (0.0f >= as_f32((uint32_t)v3)) {
            v1 = 0;
        } else {
            sub_144fcf970(a1, ((struct s_142357a50_3 *)(&local_40)));
            v4 = as_f32(local_40);
            v5 = a1->f0x8_64 & 0xfffffffffffffff0;
            ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(*(uint32_u *)(v5 + 156), *(uint8_t *)(v5 + 250),   &v6);
            v1 = as_u32(v4 / as_f32((uint32_t)v6));
        }
    }
    return as_f32(v1);
}

void sub_143d20140(struct s_143d20140_0 *a1, uint64_t a2, struct s_143d20140_2 *a3, struct s_143d20140_3 *a4)
{
    uint64_t v1, v7, v9;
    uint32_t v2, v5;
    struct s_143d20140_32 *v3;
    void *v4;
    bool v6;
    struct s_143d20140_33 *v8;

    v1 = ((uint64_t)(sub_144ec2f60(a1, a2)));
    if (v1 == 0) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 != *(uint32_u *)v1 || a4->f0x4_32 != v2) {
        return;
    }
    v3 = (struct s_143d20140_32 *)a1->f0x10_64;
    v4 = (void *)v3->f0x8_64;
    v5 = (uint32_t)sub_14574a640(v3->f0x0_32, v4, a2 >> 32);
    v6 = v5 == -1;
    v7 = v6 ? 0 : (v6 ? 0 : (uint64_t)(v5 >> 4) * 1168 + (uint64_t)v4 + (uint64_t)(v5 & 0xf) * 72 + 16) + 8;
    if ((uint32_t)sub_14574a6f0(a1->f0x28_32, ((void *)(a1->f0x30_64)), a2) == -1 && a3->f0x0_32 == *(uint32_u *)(v7 + 8)) {
        if (a4->f0x0_32 == *(uint32_u *)(v7 + 12)) {
            return;
        }
    }
    v8 = (struct s_143d20140_33 *)sub_141285030(a1, a2);
    v8->f0x8_32 = a3->f0x0_32;
    v8->f0xc_32 = a4->f0x0_32;
    if (eq1_256(or256(xor256(*(v256_u *)v8, *(v256_u *)v7), xor256(*(v256_u *)(((char *)((void *)v8)) + 32), *(v256_u *)(v7 + 32))), v256(0, 0, 0, 0))) {
        v9 = sub_14574a6f0(a1->f0x28_32, ((void *)(a1->f0x30_64)), a2);
        if ((uint32_t)v9 != -1) {
            sub_143d20260(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), (uint32_t)v9); return;
        }
    }
    return;
}

void *sub_143d20260(struct s_143d20260_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v22, v23;
    uint64_t v4, v6, v14, v16, v17, v24;
    void *v5, *v7, *v13, *v18, *v19, *v25, *v26, *v28;
    uint128_t v8, v21;
    v256_t v20, v27;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1168;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = (uint32_t)(*(uint64_u *)v13 >> 39) & v12, v2 - v15 + (v2 < v15 ? v11 : 0) > v1 - v15 + (v1 < v15 ? v11 : 0))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 72;
            }
            v17 = v3;
            v18 = ((char *)(v5)) + (uint64_t)v2 * 1168;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v14);
            v19 = ((char *)(v18)) + v17 * 72;
            *(uint64_u *)(((char *)(v19)) + 16) = *(uint64_u *)v13;
            *(uint64_u *)(((char *)(v19)) + 24) = *(uint64_u *)(((char *)(v13)) + 8);
            *(uint64_u *)(((char *)(v19)) + 32) = *(uint64_u *)(((char *)(v13)) + 16);
            v20 = *(v256_u *)(((char *)(v13)) + 24);
            *(v256_u *)(((char *)(v19)) + 49) = *(v256_u *)(((char *)(v13)) + 33);
            *(v256_u *)(((char *)(v19)) + 40) = v20;
            v7 = (void *)(a1->f0x8_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v16 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v23 = v16 - 1;
        if (v23 != (uint32_t)v14) {
            v24 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v24) = *(uint8_t *)(((char *)(v7)) + v23);
            v25 = ((char *)(v7)) + (uint64_t)v23 * 72;
            v26 = ((char *)(v7)) + v24 * 72;
            *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)(((char *)(v25)) + 16);
            *(uint128_u *)(((char *)(v26)) + 24) = *(uint128_u *)(((char *)(v25)) + 24);
            v27 = *(v256_u *)(((char *)(v25)) + 49);
            *(v256_u *)(((char *)(v26)) + 40) = *(v256_u *)(((char *)(v25)) + 40);
            *(v256_u *)(((char *)(v26)) + 49) = v27;
            v2 = v4;
            v3 = v23;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if (__builtin_expect(!!((uint32_t)v16 != 16), 1)) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v28 = ((char *)(v5)) + (uint64_t)v2 * 1168;
    *(uint8_t *)(((char *)(v28)) + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v28;
}

void sub_143d20450(struct s_143d20450_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v3, *v4;
    uint64_t v5;

    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = ((char *)(v2)) + (uint64_t)v1 * 24;
    v4 = ((char *)(v2)) + 24;
    v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    for (;;) {
        if ((((uint64_t)*(uint32_u *)(((char *)(v4)) - 24) << 32) | *(uint32_u *)(((char *)(v4)) - 20)) == 0x74d5e091) break;
        if (v5 == 24) {
            return;
        }
        v4 = ((char *)(v4)) + 24;
        v5 = v5 - 24;
    }
    if (__builtin_expect(!!(v4 == v3), 1)) {
        v6 = v1;
    } else {
        do {
            *(uint64_u *)(((char *)(v4)) - 24) = *(uint64_u *)v4;
            *(uint128_u *)(((char *)(v4)) - 16) = *(uint128_u *)(((char *)(v4)) + 8);
            v4 = ((char *)(v4)) + 24;
        } while (v4 != v3);
        v6 = a1->f0x5c_32;
    }
    a1->f0x5c_32 = v6 - 1;
    return;
}

void sub_143d204c0(struct s_143d204c0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            sub_143d1dde0(a1, *(uint64_u *)(((char *)(v2)) + v4));
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    return;
}
