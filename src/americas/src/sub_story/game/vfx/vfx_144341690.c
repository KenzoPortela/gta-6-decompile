#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144341690.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/animation/animation_14134bc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424048c0.h"
#include "americas/src/sub_story/game/camera/camera_142539410.h"
#include "americas/src/sub_story/game/task/ai_142efefe0.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/task/ai_1442b4450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_144341690(void)
{
    struct s_1443419d0_0 *v1;

    v1 = *(ptr_u *)&g_14aa553a0;
    if (v1 != NULL) {
        sub_1443419d0(v1); return;
    }
    return;
}

void sub_1443416b0(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    struct s_1443417b0_0 *v2;
    struct class_1465d24b0 *v5;
    struct s_1443416b0_32 *v6;

    v1 = a5;
    v2 = *(ptr_u *)&g_14aa553a0;
    if (v2 != NULL) {
        sub_1443417b0(v2);
        v3 = *(uint64_u *)&g_14aa553a0;
        if (v3 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 72);
        }
        *(uint64_u *)&g_14aa553a0 = 0;
    }
    v4 = *(uint64_u *)&g_14aa55398;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
    }
    *(uint64_u *)&g_14aa55398 = 0;
    v5 = *(ptr_u *)&g_14aa55390;
    if (v5 != NULL) {
        v5->vt->vf0_deleting_dtor(v5, 1);
    }
    *(uint64_u *)&g_14aa55390 = 0;
    if (sub_142f6a010(a1) == 0) {
        return;
    }
    v6 = (struct s_1443416b0_32 *)sub_144f97130(72);
    v6->f0x0_32 = a1;
    v6->f0x4_32 = a2;
    v6->f0x8_32 = 0xd8d02503;
    v6->f0xc_32 = a3;
    v6->f0x10_32 = 0x49386918;
    v6->f0x18_64 = a4;
    v6->f0x20_64 = v1;
    v6->f0x28_64 = 0;
    v6->f0x30_32 = 0x1ffff;
    *(ptr_u *)&g_14aa553a0 = v6;
    *(uint128_u *)((void *)v6 + 52) = 0;
    sub_1443417e0(v6); return;
}

void sub_1443417b0(struct s_1443417b0_0 *a1)
{
    if (a1->f0x2a_8 == 1) {
        sub_14025cfe0((void *)a1 + 44);
        a1->f0x2a_8 = 0;
    }
    a1->f0x2b_8 = 0;
    sub_142eff7f0(a1->f0x0_32, a1->f0x8_32); return;
}

void sub_1443417e0(struct s_1443417e0_0 *a1)
{
    struct s_1443417e0_32 *v1;
    void *v2, *v7, *v9;
    struct s_1443417e0_33 *v3, *v5;
    uint128_t v4;
    uint32_t v6;
    uint64_t v8, v10, v11, v12;
    uint32_t local_7c;
    uint8_t local_78[40];
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_1443417e0_32 *)sub_14019bad0(a1->f0x4_32);
    if (v1 != NULL) {
        local_38 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
        sub_144dc3790(&local_38, local_48);
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, local_48)   != 0) {
                if (a1->f0x2a_8 != 0) {
                    return;
                }
                if (a1->f0x2b_8 == 1) {
                    sub_142eff7f0(a1->f0x0_32, a1->f0x8_32);
                    a1->f0x2b_8 = 0;
                }
                v3 = (struct s_1443417e0_33 *)a1->f0x20_64;
                local_7c = 0;
                VCALL(v3, 3)(v3, local_78, a1->f0x18_64, a1->f0x10_32, &local_7c, 0);
                a1->f0x3c_64 = *(uint64_u *)&local_78[16];
                *(uint128_u *)((void *)a1 + 44) = *(uint128_u *)local_78;
                a1->f0x2a_8 = 1;
                return;
            }
        }
    }
    if (a1->f0x2b_8 != 0) {
        return;
    }
    if (a1->f0x2a_8 == 1) {
        sub_14025cfe0((void *)a1 + 44);
        a1->f0x2a_8 = 0;
    }
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    v4 = a1->f0x4_64;
    *(uint64_u *)&local_78[32] = v_shuffle32x4(v4, v4, 1, 0, 6, 7);
    v5 = (struct s_1443417e0_33 *)a1->f0x20_64;
    if ((uint64_t)v5 + 16 != (uint64_t)local_78) {
        v6 = v5->f0x14_32;
        if (v6 != 0) {
            v7 = (void *)v5->f0x18_64;
            v8 = (uint64_t)v6 << 2;
            v9 = (void *)sub_144d9c140(4, v8);
            *(ptr_u *)&local_78[8] = v9;
            if (v9 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_78 = v6;
            memcpy(v9, v7, v8);
            *(uint32_u *)&local_78[4] = v6;
            v5 = (struct s_1443417e0_33 *)a1->f0x20_64;
        }
    }
    if (v5->f0x8_32 != 0x25c1c0dd) {
        local_7c = 0x589cbab2;
        v10 = (uint64_t)&local_7c;
    } else {
        local_7c = 0xe8a66f3b;
        v10 = (uint64_t)&local_7c;
    }
    sub_142539410(local_78, *(uint64_u *)&local_78[8], v10);
    sub_142f6d100(a1->f0x0_32, local_78);
    a1->f0x2b_8 = 1;
    *(uint32_u *)&local_78[20] = 0;
    v11 = *(uint64_u *)&local_78[24];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[4] = 0;
    v12 = *(uint64_u *)&local_78[8];
    if (v12 == 0) {
        return;
    }
    sub_144d9c130(v12);
    return;
}

void sub_1443419d0(struct s_1443419d0_0 *a1)
{
    struct s_140c1bb10_0 *v1;
    uint128_t v2;
    struct s_1443419d0_32 *v3;
    void *v4, *v6, *v7, *v9, *v11;
    uint32_t v5;
    uint64_t v8, v10, v12, v13;
    uint32_t local_4c;
    uint8_t local_48[40];

    if (a1->f0x28_8 != 0) {
        return;
    }
    a1->f0x28_16 = 257;
    if (a1->f0x2a_8 == 1) {
        v1 = (struct s_140c1bb10_0 *)sub_1413e95f0((void *)a1 + 44);
        if (a1->f0x28_8 != 1) {
            sub_1417f70e0(v1, 0x42ec7c31); return;
        }
        sub_140c1bb10(v1, 0x42ec7c31); return;
    }
    if (a1->f0x2b_8 != 1) {
        return;
    }
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    v2 = a1->f0x4_64;
    *(uint64_u *)&local_48[32] = v_shuffle32x4(v2, v2, 1, 0, 6, 7);
    v3 = (struct s_1443419d0_32 *)a1->f0x20_64;
    if ((uint64_t)v3 + 16 == (uint64_t)local_48) {
        v4 = NULL;
        sub_142539410(local_48, v4, &g_1465cfde8);
    } else {
        v5 = v3->f0x14_32;
        if (v5 == 0) {
            v6 = NULL;
            sub_142539410(local_48, v6, &g_1465cfde8);
        } else {
            v7 = (void *)v3->f0x18_64;
            v8 = (uint64_t)v5 << 2;
            v9 = (void *)sub_144d9c140(4, v8);
            *(ptr_u *)&local_48[8] = v9;
            if (v9 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_48 = v5;
            memcpy(v9, v7, v8);
            *(uint32_u *)&local_48[4] = v5;
            if ((a1->f0x28_8 & 1) == 0) {
                if (*(uint32_u *)(a1->f0x20_64 + 8) != 0x25c1c0dd) {
                    local_4c = 0x589cbab2;
                    v10 = (uint64_t)&local_4c;
                } else {
                    local_4c = 0xe8a66f3b;
                    v10 = (uint64_t)&local_4c;
                }
                sub_142539410(local_48, *(uint64_u *)&local_48[8], v10);
            } else {
                v11 = *(ptr_u *)&local_48[8];
                sub_142539410(local_48, v11, &g_1465cfde8);
            }
        }
    }
    sub_142f6d100(a1->f0x0_32, local_48);
    *(uint32_u *)&local_48[20] = 0;
    v12 = *(uint64_u *)&local_48[24];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[24] = 0;
    *(uint32_u *)&local_48[4] = 0;
    v13 = *(uint64_u *)&local_48[8];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    return;
}
