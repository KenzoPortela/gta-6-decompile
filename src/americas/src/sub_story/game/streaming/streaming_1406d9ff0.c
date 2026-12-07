#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9ff0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_144f5b770.h"
#include "americas/src/sub_story/game/physics/physics_144fcaee0.h"
#include "americas/src/sub_story/game/physics/physics_1453808b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6400.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1406d9ff0(struct s_1406d9ff0_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v16;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v12, v19;
    uint128_t v9, v17, v21, v22, v23;
    uint32_t v11;
    struct s_1406d9ff0_33 *v13, *v15;
    struct s_1406d9ff0_32 *v14;
    void *v18;
    struct s_1406d9ff0_34 *v20;
    uint8_t local_158[12];
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint8_t local_d8[96];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = *(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 154);
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = (uint64_t)local_158;
    } else {
        v6 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v4 = (uint64_t)local_158 - v6;
        v7 = (uint32_t)v1 << 4;
        __chkstk();
        v3 = v4 - v7;
        v8 = (uint32_t)v1 << 6;
        __chkstk();
        v2 = v3 - v8;
        v5 = v2;
    }
    *(uint64_u *)local_158 = v2;
    *(uint64_u *)local_148 = v3;
    *(uint64_u *)local_138 = v4;
    *(uint32_u *)&local_158[8] = v1;
    *(uint32_u *)&local_148[8] = v1;
    *(uint32_u *)&local_138[8] = v1;
    sub_144fcaee0(a1, local_138, local_148, local_158);
    *(uint64_u *)local_128 = v2;
    *(uint64_u *)local_118 = v4;
    *(uint32_u *)&local_128[8] = v1;
    *(uint32_u *)&local_118[8] = v1;
    *(uint64_u *)&local_d8[32] = 0x3f800000;
    *(uint64_u *)&local_d8[40] = 0;
    *(uint64_u *)&local_d8[48] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[56] = 0;
    *(uint64_u *)&local_d8[64] = 0;
    *(uint64_u *)&local_d8[72] = 0x3f800000;
    *(uint128_t *)&local_d8[80] = 0;
    sub_144f5b820(v1, local_118, local_128, local_d8);
    v9 = *(uint128_t *)&local_d8[80];
    v10 = a1->f0x10_64 + 32;
    local_78 = *(uint128_t *)(*(uint64_u *)v10 + 80);
    v11 = a1->f0xb8_32;
    v12 = a2 != 0 ? a2 : ((int16_t)v11 > -1 ? a2 : (uint64_t)&local_78);
    if (v12 == 0) {
        a1->f0xb8_32 = v11 & 0xffff7fff;
        *(uint128_t *)((void *)a1 + 96) = v9;
    } else {
        a1->f0xb8_32 = v11 | 0x8000;
        *(uint128_t *)((void *)a1 + 96) = v9;
        v9 = *(uint128_t *)v12;
    }
    *(uint128_t *)&local_d8[80] = v9;
    v13 = *(ptr_u *)v10;
    local_58 = v9;
    sub_144ee47b0(v13, &local_58);
    *(uint64_u *)local_108 = v2;
    *(uint64_u *)local_f8 = v3;
    *(uint64_u *)local_e8 = v4;
    *(uint32_u *)&local_108[8] = v1;
    *(uint32_u *)&local_f8[8] = v1;
    *(uint32_u *)&local_e8[8] = v1;
    *(ptr_u *)(v5 - 16) = local_d8;
    sub_144f5b8c0(v1, local_e8, local_f8, local_108, __unset(stack_28));
    sub_1454d6400(v1, v4, local_d8);
    sub_1453808b0(a1->f0x10_64, *(uint32_u *)local_d8);
    v14 = (struct s_1406d9ff0_32 *)a1->f0x10_64;
    local_68 = *(uint128_t *)&local_d8[16];
    VCALL(v14, 14)(v14, &local_68, 0xffff, local_108);
    v15 = *(ptr_u *)(a1->f0x10_64 + 32);
    v16 = v15->f0x9a_16;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)v15->f0x70_64;
        v19 = 0;
        v17 = 0;
        do {
            v20 = *(ptr_u *)(v18 + (v19 << 3));
            if (v20 != NULL) {
                v17 = insert128(v17, as_u32(as_f32((uint32_t)v17) + v20->f0x6c_f32), 0, 32);
            }
            v19 = v19 + 1;
        } while (v19 < v16);
    }
    v21 = *(uint32_u *)local_d8;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = rcpps(v22);
    *(uint128_t *)((void *)v15 + 96) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), *(uint128_u *)&local_d8[16]), v17, 0, 1, 2, 4);
    return;
}
