#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335c540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_1414dc350.h"
#include "americas/src/sub_story/game/renderer/renderer_144550240.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/camera/camera_14515d960.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"

void sub_14335c540(struct s_14335c540_0 *a1)
{
    struct s_14335c540_32 *v1;
    uint128_t v2, v3, v14, v15, v16, v19, v20, v21, v22;
    float v4, v5, v6, v7;
    void *v8, *v26;
    uint32_t v9, v10, v12, v13, v24, v29, v30, v32, v37;
    uint64_t v11, v18, v31, v34;
    struct s_14335c540_33 *v17;
    uint8_t v23, v33, v35;
    struct s_14335c540_34 *v25;
    v256_t v27, v28, v38, v39, v40;
    struct s_14335c540_35 *v36;
    uint8_t local_258[128];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[64];
    uint8_t local_148[128];

    v1 = (struct s_14335c540_32 *)a1->f0x0_64;
    v2 = *(uint128_t *)((void *)a1 + 16);
    v3 = *(uint128_t *)((void *)a1 + 32);
    v4 = a1->f0x34_f32;
    v5 = a1->f0x38_f32;
    v6 = a1->f0x40_f32;
    v7 = a1->f0x3c_f32;
    v8 = (void *)a1->f0x8_64;
    v9 = a1->f0x30_32;
    v10 = a1->f0x44_32;
    v11 = a1->f0x48_64;
    if (v1->f0xfa_8 == 1) {
        v12 = v1->f0x9c_32;
        if ((uint8_t)sub_1414dc350(v12) != 0) {
            if (*(float_u *)(v8 + 84) > v4) {
                sub_144550240(sub_14506c3d0(v12), v7); return;
            }
        }
    }
    if (v10 > 9) {
        return;
    }
    v13 = *(uint32_u *)(v8 + ((uint64_t)v10 << 2) + 4);
    if (v13 == 0) {
        return;
    }
    v14 = *(uint128_t *)((void *)v1 + 80);
    local_1a8 = v2;
    local_198 = v14;
    local_1d8 = v3;
    sub_1454f4db0(local_188, &local_1a8, &local_1d8, &local_198);
    v15 = sub_144e8f130(v4, *(uint32_u *)(v8 + 84), *(uint32_u *)(v8 + 88));
    ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v16);
    if ((uint8_t)sub_14515d960(v1) != 0) {
        v16 = 0;
    }
    if ((v11 >> 50) & 1) {
        v17 = *(ptr_u *)&g_14a9b33c0;
        v18 = v11 & v17->f0x10_64;
        if (v18 >= v17->f0x18_32) {
            v18 = 0;
        }
        if (*(uint32_u *)(v17->f0x20_64 + v17->f0x1c_32 * v18 + 64) != 53) {
            v16 = 0x3f800000;
        }
    }
    v19 = sub_144e8f130(v16, *(uint32_u *)(v8 + 104), *(uint32_u *)(v8 + 108));
    v20 = sub_144e8f130(v7 * v6, *(uint32_u *)(v8 + 112), *(uint32_u *)(v8 + 116));
    v21 = sub_144e8f130(v1->f0x58_f32 * 90.0f, *(uint32_u *)(v8 + 120), *(uint32_u *)(v8 + 124));
    v22 = sub_144e8f130(v5, *(uint32_u *)(v8 + 92), *(uint32_u *)(v8 + 96));
    v23 = v1->f0x30_8;
    v24 = v1->f0xa0_32;
    v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
    v26 = (void *)v25->f0x28_64;
    v27 = *(v256_u *)local_188;
    v28 = *(v256_u *)&local_188[32];
    v29 = (uint32_t)(((uint64_t)v1 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
    v30 = (((uint32_t)v23 & 0x1f) << 17) | v29;
    *(uint32_u *)local_258 = ((*(uint32_u *)(v26 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000) | v30;
    *(uint32_u *)&local_258[4] = 0;
    *(uint64_u *)&local_258[8] = 0;
    *(uint64_u *)&local_258[16] = v9 + 184;
    *(uint32_u *)&local_258[24] = v13;
    *(v256_u *)&local_258[32] = v27;
    *(v256_u *)&local_258[64] = v28;
    *(uint32_u *)&local_258[96] = v20;
    *(uint32_u *)&local_258[100] = v15;
    *(uint32_u *)&local_258[104] = v19;
    *(uint32_u *)&local_258[108] = v21;
    *(uint32_u *)&local_258[116] = v24;
    *(uint8_t *)&local_258[120] = v9 == 1;
    *(uint8_t *)&local_258[121] = 0;
    if (!(v4 > v5)) {
        if (!(v5 > 0.0f)) {
            return;
        }
        v31 = v29;
        v32 = v30;
        v33 = 0;
    } else {
        v34 = sub_14335ca10(local_258);
        if (!(v5 > 0.0f)) {
            if ((uint8_t)v34 != 0) goto L_b18;
            return;
        }
        v35 = v1->f0x30_8;
        v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3));
        v37 = (uint32_t)(((uint64_t)v1 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
        v26 = (void *)v36->f0x28_64;
        v31 = v37;
        v32 = (((uint32_t)v35 & 0x1f) << 17) | v37;
        v33 = v34;
    }
    v38 = *(v256_u *)local_258;
    v39 = *(v256_u *)&local_258[32];
    v40 = *(v256_u *)&local_258[64];
    *(v256_u *)&local_148[96] = *(v256_u *)&local_258[96];
    *(v256_u *)&local_148[64] = v40;
    *(v256_u *)&local_148[32] = v39;
    *(v256_u *)local_148 = v38;
    *(uint32_u *)local_148 = ((*(uint32_u *)(v26 + (v31 << 2)) << 5) & 0xffc00000) | v32;
    *(uint32_u *)&local_148[4] = 0;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = v9 + 186;
    *(uint32_u *)&local_148[112] = v22;
    *(uint8_t *)&local_148[121] = 1;
    if (((uint8_t)sub_14335ca10(local_148) | v33) == 0) {
        return;
    }
L_b18:
    local_1b8 = v3;
    local_1c8 = v2;
    sub_140f79130(v1, v10, v13, &local_1c8, &local_1b8, (uint32_t)v20, (uint32_t)v15, 0, 0);
    return;
}

int8_t sub_14335ca10(struct s_14335ca10_0 *a1)
{
    uint64_t v1;
    struct s_14335ca10_32 *v2;
    uint8_t v3;
    float v4;
    uint32_t v5, v6;
    uint8_t local_49;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_38[16] = a1->f0x10_64;
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    v2 = (struct s_14335ca10_32 *)sub_140058310(local_38, v1, &local_49, 0, 0, 0);
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = local_49;
    if (v3 == 0 && (v4 = v2->f0x248_f32 - a1->f0x58_f32, f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > 5.0f)) {
        v2->f0x38b_8 = 1;
    }
    sub_144e911f0(v2, local_48, (void *)a1 + 32);
    sub_144e90390(v2, 0xd6ff9582, a1->f0x60_32);
    sub_144e90390(v2, 0xf997622b, a1->f0x64_32);
    sub_144e90390(v2, 0xa53f2e56, a1->f0x68_32);
    sub_144e90390(v2, 0xf3805b5, a1->f0x6c_32);
    sub_144e90390(v2, 0xae3930d7, a1->f0x70_32);
    v5 = a1->f0x74_32;
    sub_1452303e0(v2, v5);
    v2->f0x400_8 = 1;
    v2->f0x424_32 = v5;
    v6 = a1->f0x78_32;
    v2->f0x388_8 = a1->f0x79_8 == 0 ? v6 : (uint32_t)(uint8_t)(v6 + 2);
    if (v3 != 0) {
        sub_140b6c9d0(v2);
    }
    return v2 != NULL;
}
