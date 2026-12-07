#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140acc0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/audio/audio_140561680.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

int32_t sub_140acc0a0(uint64_t a1)
{
    void *v1;
    struct s_140acc0a0_32 *v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(v1 + 56);
    if (v2 == NULL || v2->f0x10_32 == 0) {
        return 0;
    }
    return sub_140acc0c0(v1);
}

int32_t sub_140acc0c0(struct s_140acc0c0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v3, v7, v13, v18, v22;
    uint8_t v2, v20;
    struct s_140acc0c0_32 *v4;
    struct s_140acc0c0_34 *v5;
    struct s_140acc0c0_35 *v6, *v11;
    uint16_t v8;
    void *v9;
    uint64_t v10, v14, v23;
    struct s_140acc0c0_36 *v12;
    float v15, v16, v24;
    uint128_t v17, v19;
    struct s_140acc0c0_37 *v21;
    uint128_t local_7a8;
    uint128_t local_798;
    uint8_t local_788[296];
    uint8_t local_658[124];
    uint8_t local_5d8[73];
    uint64_t local_588;

    sub_144ee9d60(&local_588, a1);
    if (local_588 == 0) {
        sub_1451f5530(local_788);
    } else {
        sub_140acc3f0(&local_588, local_788, 0);
    }
    v1 = *(uint32_u *)&local_788[276];
    v2 = (v1 != 0) & (*(uint32_u *)&local_788[272] != 0);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        return v3;
    }
    v4 = (struct s_140acc0c0_32 *)sub_1451f53e0(v1);
    if (v4 == NULL) {
        return v3;
    }
    v5 = *(ptr_u *)(a1->f0x38_64 + 8);
    if (v5 == NULL) {
        return v3;
    }
    v6 = (struct s_140acc0c0_35 *)v5->f0x20_64;
    if (v6 == NULL) {
        return v3;
    }
    if (v6->f0x10_8 != 6) {
        v7 = ((uint16_t (*)(FD_ANYARGS))VCALL(v6, 10))(v6, 0);
    } else {
        v8 = v6->f0x9a_16;
        if (v8 == 0) {
            v7 = 0;
        } else {
            v9 = (void *)v6->f0x70_64;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v9 + (v10 << 3));
                if (v11 != NULL) {
                    v7 = ((uint16_t (*)(FD_ANYARGS))VCALL(v11, 10))(v11, 0);
                    goto L_b12;
                }
                v10 = v10 + 1;
            } while (v8 != v10);
            v7 = 0;
        }
    }
L_b12:
    v12 = *(ptr_u *)&g_14a9b33c0;
    v13 = v7 & v12->f0x10_32;
    if (v13 >= v12->f0x18_32) {
        v14 = 0;
    } else {
        v14 = v13;
    }
    if ((uint8_t)sub_144dd7660(*(uint32_u *)(v12->f0x20_64 + v12->f0x1c_32 * v14 + 64), 18) != 0) {
        return v3;
    }
    v15 = *(float_u *)&g_14aaec050;
    v16 = *(float_u *)&g_14aaec054;
    if (!(as_f32((uint32_t)sub_140561680(&local_588)) > v15)) {
        if (!(as_f32((uint32_t)sub_140561680(&local_588)) > 5.0f)) {
            return v3;
        }
    }
    if ((uint8_t)sub_1413db370(v4) != 0) {
        *(uint128_t *)&local_658[96] = 0;
        *(uint64_u *)local_5d8 = 0xffffffff00000000;
        *(uint32_u *)&local_5d8[20] = 0xffffffff;
        *(uint64_u *)&local_5d8[64] = 0;
        *(uint8_t *)&local_5d8[72] = 1;
        sub_140f6b510(local_788, local_658);
        v17 = *(uint128_t *)&local_788[64];
        v18 = *(uint32_u *)&local_788[292];
        *(v256_u *)&local_658[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_658[16] = v256(0, 0, 0, 0);
        local_7a8 = v17;
        sub_140aa8120(&local_7a8, v18, &local_798);
        v19 = local_798;
        *(uint128_t *)&local_658[32] = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_658[64] = v19;
        *(uint128_t *)&local_658[80] = 0;
        *(uint32_u *)&local_658[112] = 0x1ffff;
        v20 = v4->f0x30_8;
        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
        v22 = (uint32_t)(((uint64_t)v4 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_658[116] = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_658[120] = 0x1ffff;
        sub_144e3ba40(*(uint64_u *)&local_788[264], local_5d8);
        v23 = sub_140acc9a0(local_788);
        v24 = *(float_u *)&local_788[284];
        *(uint64_u *)&local_5d8[8] = v23;
        *(uint32_u *)&local_5d8[16] = 0xffffffff;
        *(float_u *)&local_5d8[24] = f32_min_x86(f32_max_x86((v24 - v15) / (v16 - v15), 0.1f), 1.0f);
        *(uint32_u *)&local_5d8[28] = 0x3f800000;
        *(v256_u *)&local_5d8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_5d8[63] = 0;
        sub_140acc9b0(local_658);
    }
    return v3;
}
