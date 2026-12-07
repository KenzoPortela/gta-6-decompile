#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1446bbcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/task/ai_1434e9a80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

void sub_1446bbcd0(struct class_1466652d0 *a1)
{
    bool v1, v15;
    uint32_t v2, v6, v11, v12, v22;
    uint8_t v3, v16;
    uint64_t v4, v8, v13;
    uint128_t v5, v17, v18, v20;
    struct s_1446bbcd0_32 *v7;
    struct s_14158c8d0_0 *v9;
    struct s_1446bbcd0_33 *v10;
    float v14;
    struct s_140e23c50_0 *v19;
    struct s_1446bbcd0_34 *v21;
    uint8_t local_138[16];
    uint32_t local_10c;
    uint8_t local_108[36];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x1c4_64 & u128(0x2000001000000, 0x2000001000000), u128(0x2000001000000, 0x2000001000000))) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
    v2 = a1->f0xd0_32 & 0x1fc0000;
    v3 = (uint8_t)((a1->f0x1b8_32 & 8) >> 3) & (v2 == 0x240000);
    if (v2 != 0x200000) {
        v4 = 0;
    } else {
        v4 = sub_1415910c0(a1->f0x140_32, a1->f0x310_32);
    }
    if ((v1 | v3) == 0 && (uint8_t)v4 == 0) {
        return;
    }
    v5 = *(uint128_t *)((void *)a1 + 736);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        return;
    }
    v6 = a1->f0x140_32;
    v7 = (struct s_1446bbcd0_32 *)a1->f0x10_64;
    v8 = (uint64_t)v6 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_14158c8d0_0 *)((((v6 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    local_10c = 0;
    sub_145362750(local_108);
    local_a8 = v5;
    *(uint128_u *)local_138 = 0;
    v13 = sub_144f413e0(&local_a8, &local_10c, 1, 0, *(uint64_u *)local_138, *(uint64_u *)&local_138[8], 1, local_108, 0);
    v14 = as_f32(local_10c);
    v15 = (uint32_t)v13 != 0;
    *(uint128_t *)local_d8 = 0;
    local_b8 = v5;
    v16 = (uint8_t)sub_14158c8d0(v9, v7, &local_b8, 2.5f, local_d8, 0, 0);
    if ((v15 | v16) != 1) {
        return;
    }
    v17 = *(uint128_t *)((void *)a1 + 976);
    if ((uint32_t)v13 == 0) {
        v18 = 0xccbebc20;
    } else {
        v18 = insert128(0xccbebc20, as_u32(f32_max_x86(-100000000.0f, v14)), 0, 32);
    }
    if (v16 != 0) {
        v18 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), *(float_u *)&local_d8[8])), 0, 32);
    }
    if ((v_fcmp_une32x4(v17, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v18 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)))), 0, 32);
    }
    v19 = (struct s_140e23c50_0 *)sub_144d9f7c0(v7->f0x9c_32);
    if (v19 == NULL) {
        v20 = 0;
    } else {
        *(uint64_u *)&local_108[8] = 2;
        *(uint64_u *)local_108 = 0x3f000000bf800000;
        sub_140e232d0(v19, 0x9072a713, 3, 0.0, 0, 0, local_108);
        v21 = (struct s_1446bbcd0_34 *)sub_144ecfea0(v19);
        v22 = v21->f0x10_32;
        local_c8 = *(uint128_t *)v21;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v22, 1,   &v20);
    }
    *(ptr_u *)local_108 = v7;
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v5, v18, 0, 1, 4, 3);
    *(uint32_u *)&local_108[32] = v20;
    *(ptr_u *)local_98 = local_108;
    *(ptr_u *)&local_98[8] = (void *)sub_1434e9a80;
    *(ptr_u *)&local_98[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_98);
    return;
}
