#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145204a70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/system/system_14034bb90.h"
#include "americas/src/sub_story/game/system/system_14034bba0.h"
#include "americas/src/sub_story/game/system/system_14034bbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/network/network_1417f1a90.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_143202bc0.h"
#include "americas/src/sub_story/game/audio/audio_144860e80.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t sub_145204a70(struct s_145204a70_0 *a1)
{
    uint64_t rdx;
    uint64_t v1;
    void *v2;

    v1 = a1->f0x0_64;
    v2 = (void *)((int32_t)a1->f0x8_32 + a1->f0x10_64);
    if (v1 == (uint64_t)sub_145204ab0) {
        return sub_145204ab0(v2);
    }
    if (v1 == (uint64_t)sub_14034bb90) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14034bb90)(v2);
    }
    return ((fn_t)v1)(v2, rdx);
}

int32_t sub_145204ab0(struct s_145204ab0_0 *a1)
{
    struct s_145204ab0_32 *v1;
    uint8_t local_9;

    local_9 = 0;
    sub_145204b70(a1, &local_9);
    sub_145204b30(a1, 0);
    v1 = (struct s_145204ab0_32 *)a1->f0xa10_64;
    if (__builtin_expect(!!(v1 != NULL && (int8_t)a1->f0xb2a_8 < 0), 0)) {
        v1->f0x5c4_8 = v1->f0x5c4_8 | 4;
    }
    if (__builtin_expect(!!(local_9 == 1), 0)) {
        sub_1413f1060(a1, 0, 0, 0);
    }
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0;
    a1->f0x1f2_8 = 0;
    return 0;
}

uint64_t sub_145204b30(void *a1, uint8_t a2)
{
    void *v1, *v2;

    v1 = a1 + 2861;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0x7f) | (a2 << 7);
    v2 = a1 + 2304;
    if ((*(uint8_t *)(a1 + 1280) & 4) != 0 || a2 != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14034bbb0)(v2, 1);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14034bba0)(v2);
}

void sub_145204b70(struct s_145204b70_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v16;
    struct s_140322000_0 *v4;
    void *v5, *v11;
    uint128_t v6, v15;
    float v7, v8, v12, v13;
    struct s_142aa6c00_0 *v9;
    struct s_145204b70_32 *v10;
    struct s_145204b70_33 *v14;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_58[32];

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x548_32;
    v2 = a1->f0x54c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v2 == 1) {
            v3 = sub_144861d90(v1);
            if (v3 != 0) {
                v4 = (struct s_140322000_0 *)sub_1451dc190(*(uint64_u *)v3);
                if (v4 != NULL) {
                    v5 = (void *)a1->f0x4c0_64;
                    if (v5 != NULL) {
                        *(uint32_u *)local_78 = 0;
                        *(uint32_u *)local_88 = 0;
                        ((int32_t (*)(FD_ANYARGS))sub_140322000)(v4, local_78, local_88,   &v6);
                        v7 = (float)(int32_t)(*(uint32_u *)local_88 + *(uint32_u *)local_78) * 0.001f;
                        v8 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5));
                        sub_1417f1a90(a1, (uint128_t)(uint32_t)-(int32_t)(0.0f < v8) & insert128(v6, as_u32(v7 / v8), 0, 32));
                        return;
                    }
                }
            }
        } else {
            if (v2 != 0) {
                return;
            }
            *(uint32_u *)local_78 = v1;
            v9 = *(ptr_u *)&g_14ab739c0;
            v10 = (struct s_145204b70_32 *)sub_142aa6c00(v9, local_78);
            if (v10 != NULL) {
                v11 = (void *)a1->f0x4c0_64;
                if (v11 == NULL) {
                    return;
                }
                v12 = v10->f0x1e0_f32 * 0.001f;
                v13 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v11, 4))(v11));
                sub_1417f1a90(a1, (uint128_t)(uint32_t)-(int32_t)(0.0f < v13) & (uint128_t)as_u32(v12 / v13)); return;
            }
        }
        *(uint8_t *)a2 = 1;
    } else if (v2 == 2) {
        if (a1->f0x56d_8 == 0) {
            v14 = (struct s_145204b70_33 *)sub_145228df0((struct class_1466cb1e0 *)a1);
            *(ptr_u *)local_88 = (void *)sub_144a3ed80;
            *(uint32_u *)&local_88[8] = 0;
            sub_144dd57c0(local_78, a1, 0, local_88, 16);
            *(ptr_u *)&local_78[24] = (void *)sub_1403b5120;
            v15 = *(uint128_u *)local_78;
            v16 = *(uint64_u *)&local_78[24];
            *(uint64_u *)&local_58[24] = v16;
            *(uint64_u *)&local_58[16] = *(uint64_u *)&local_78[16];
            *(uint128_u *)local_58 = v15;
            sub_140a53050(v14->f0x50_64, (void *)a1 + 1360, 0x924bd921, local_58, 1, 0);
            a1->f0x56d_8 = 1;
        }
    }
    return;
}
