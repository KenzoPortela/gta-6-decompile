#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eaae00.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/audio/audio_140065e80.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0b60.h"
#include "americas/src/sub_story/game/physics/physics_144eab380.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144eaae00(struct class_1463de370 *a1, void *a2)
{
    int32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v7, v8, v17, v31, v32, v36, v37, v39, v40;
    struct s_144eaae00_32 *v6;
    uint128_t v9, v10, v11, v12, v15, v16, v18, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v38,
        v43, v44, v46, v47;
    float v13, v14, v22;
    uint8_t v19, v33;
    uint32_t v34, v35, v41;
    v256_t v42, v45;
    uint64_t local_91a0;
    uint8_t local_9198[48];
    uint128_t local_9168;
    uint128_t local_9158;
    uint128_t local_9148;
    uint128_t local_9138;
    uint128_t local_9128;
    uint8_t local_9108[64];
    uint8_t local_60f8[12304];
    uint8_t local_30e8[12288];

    __chkstk();
    v1 = *(uint32_u *)&g_1488cd810;
    v2 = (void *)a1 + 1968;
    *(ptr_u *)&g_148551020 = v2;
    *(uint64_u *)&g_148551028 = 0;
    *(uint32_u *)&g_148551030 = 0;
    *(uint32_u *)a2 = 0;
    *(uint32_u *)&g_1485284c8 = 0;
    *(uint128_u *)&g_1485284b8 = 0;
    *(uint8_t *)&g_1485284b5 = 0;
    if (v1 < 1) {
        *(uint64_u *)&g_148551028 = 0;
        *(uint32_u *)&g_148551030 = 0;
        v3 = 0;
    } else {
        *(ptr_u *)&local_9198[40] = v2;
        v4 = (void *)a1 + 1504;
        v5 = (void *)a1 + 1568;
        local_91a0 = 0;
        v6 = (struct s_144eaae00_32 *)&g_148871f40;
        v3 = 0;
        v7 = 0;
        v8 = v1;
        do {
            *(uint64_u *)local_9198 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_9198[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_9198[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_9198[24] = 0xff7fffffff7fffff;
            v9 = sub_144eab380(v6);
            v10 = v_fsub32x4(*(uint128_t *)((void *)a1 + 272), *(uint128_u *)v6);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            *(float_u *)a2 = f32_max_x86(*(float_u *)a2, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13)) + as_f32((uint32_t)v9));
            local_9128 = 0;
            sub_1451cbac0(v6, local_9198, &local_9128);
            v15 = *(uint128_t *)local_9198;
            v16 = *(uint128_t *)&local_9198[16];
            local_9148 = v16;
            local_9138 = v15;
            if ((uint32_t)sub_144f87e50(&local_9138, &local_9148, v4) == 0) goto continue_b11;
            local_9168 = v16;
            local_9158 = v15;
            v17 = sub_144f87e50(&local_9158, &local_9168, v5);
            if ((uint32_t)v17 == 0) goto continue_b11;
            v18 = *(uint128_t *)v6;
            v19 = *(uint8_t *)&g_1485284b5;
            v20 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 1408)), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = f32_max_x86(v6->f0x6c_f32, v6->f0x70_f32);
            *(float_u *)&g_1485284b8 = f32_max_x86(*(float_u *)&g_1485284b8, v22 + as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) + a1->f0x58c_f32) & 0x7fffffff));
            v23 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 1424)), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            *(float_u *)&g_1485284bc = f32_max_x86(*(float_u *)&g_1485284bc, v22 + as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) + a1->f0x59c_f32) & 0x7fffffff));
            v25 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 1440)), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            *(float_u *)&g_1485284c0 = f32_max_x86(*(float_u *)&g_1485284c0, v22 + as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) + a1->f0x5ac_f32) & 0x7fffffff));
            v27 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 1456)), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            *(float_u *)&g_1485284c4 = f32_max_x86(*(float_u *)&g_1485284c4, v22 + as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) + a1->f0x5bc_f32) & 0x7fffffff));
            v29 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 1472)), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            *(float_u *)&g_1485284c8 = f32_max_x86(*(float_u *)&g_1485284c8, v22 + as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) + a1->f0x5cc_f32) & 0x7fffffff));
            if (v19 != 0) {
                v31 = (v17 & 0xffffffffffffff00) | 1;
            } else {
                v31 = sub_140065e80(v6);
            }
            v32 = v6->f0x7c_64;
            *(uint8_t *)&g_1485284b5 = v31;
            v33 = movemask32x4(v_eq32x4(v_shuffle32x4((uint128_t)v32, (uint128_t)v32, 0, 1, 0, 0) & u128(0x8000000100, 0x40000000001), 0));
            v34 = (v33 & 8) != 0 ? (uint32_t)0 : 96;
            *(uint32_u *)&local_9198[12] = (v33 & 2) == 0 ? 2 : ((v33 & 4) != 0 ? v34 : v34 + 0x7e1e);
            if ((v33 & 1) == 0) {
                v35 = v7;
                v36 = (uint64_t)local_60f8;
                v7 = (uint32_t)(v7 + 1);
            } else if (((uint8_t)v32 & 2) == 0) {
                v37 = local_91a0;
                local_91a0 = (uint32_t)(v37 + 1);
                v35 = v37;
                v36 = (uint64_t)local_9108;
            } else {
                v35 = v3;
                v36 = (uint64_t)local_30e8;
                v3 = (uint32_t)(v3 + 1);
            }
            v38 = *(uint128_t *)&local_9198[16];
            v39 = v36 + ((uint64_t)v35 << 5);
            *(uint128_t *)v39 = *(uint128_t *)local_9198;
            *(uint128_t *)(v39 + 16) = v38;
        continue_b11:
            v6 = (void *)v6 + 976;
            v8 = v8 - 1;
        } while (v8 != 0);
        v40 = local_91a0;
        v2 = *(ptr_u *)&local_9198[40];
        v41 = v7 + v40;
        *(uint32_u *)&g_148551028 = v40;
        *(uint32_u *)&g_14855102c = v41;
        *(uint32_u *)&g_148551030 = v41 + (uint32_t)v3;
        if ((uint32_t)v40 != 0) {
            if ((uint32_t)v40 != 2) {
                if ((uint32_t)v40 != 1) {
                    memcpy(v2, local_9108, (uint64_t)(uint32_t)v40 << 5);
                } else {
                    v42 = *(v256_u *)local_9108;
                    v43 = trunc128_256(v42);
                    v44 = extract128_256(v42, 128);
                    *(v256_u *)v2 = concat256_128(v44, v43);
                }
            } else {
                v45 = *(v256_u *)local_9108;
                *(v256_u *)(v2 + 32) = *(v256_u *)&local_9108[32];
                v46 = trunc128_256(v45);
                v47 = extract128_256(v45, 128);
                *(v256_u *)v2 = concat256_128(v47, v46);
            }
        }
        if ((uint32_t)v7 != 0) {
            memcpy(v2 + ((uint64_t)*(uint32_u *)&g_148551028 << 5), local_60f8, (uint64_t)(uint32_t)v7 << 5);
        }
    }
    memcpy(v2 + ((uint64_t)*(uint32_u *)&g_14855102c << 5), local_30e8, (uint64_t)(uint32_t)v3 << 5);
    return;
}
