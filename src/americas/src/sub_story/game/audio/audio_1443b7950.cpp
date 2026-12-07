#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b7950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/network/network_1419e3800.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

float sub_1443b7950(void)
{
    return (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
}

struct class_146414ec0 *sub_1443b7970(struct s_1443b7970_0 *a1)
{
    uint32_t v1, v11, v25;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v15, v17;
    struct s_1443b7970_33 *v10;
    float v13, v14, v16;
    uint64_t v18, v20, v21, v22, v23, v26;
    struct s_1443b7970_34 *v19;
    bool v24;
    void *v27;
    struct class_146414ec0 *v28;
    uint128_t local_258;
    uint8_t local_248[20];
    uint8_t local_228[164];
    uint8_t local_178[288];

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = v_shuffle32x4(0, *(uint128_u *)(sub_144e63d10(v1) + 1632), 4, 5, 2, 7);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        v8 = v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000)));
        v9 = atan2f(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    } else {
        v10 = (struct s_1443b7970_33 *)sub_144ecfea0(sub_144d9f7c0(v1));
        v11 = v10->f0x10_32;
        local_258 = *(uint128_t *)v10;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_258, v11, 1,   &v12);
        v13 = f32_fma(*(float_u *)&g_149c37864, 0.017453292f, as_f32((uint32_t)v12));
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v15 = fmodf(v14 + v13, 6.2831855f);
        v16 = as_f32((uint32_t)v15) - v14;
        v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v13), (uint128_t)as_u32(v13), v17), v17);
    }
    a1->f0x10_32 = (uint32_t)sub_1443b7950();
    *(ptr_u *)local_248 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_228)));
    *(ptr_u *)local_248 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_248[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_228)));
    v18 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_228[112] = 0;
    *(uint64_u *)&local_228[136] = v18;
    *(uint64_u *)&local_228[120] = 0;
    *(uint32_u *)&local_228[160] = 0xbf800000;
    *(uint32_u *)&local_228[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_248)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_248)), v9);
    sub_14087ac80(((struct class_1466e16d8 *)(local_248)), 1);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_178))->ctor(((struct s_140003340_34 *)(local_248)), 0);
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 == 0x1fffe) break;
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
        v24 = v20 == v23;
        if (v20 == v23) {
            v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
            v26 = v19->f0x28_64 + v21;
            *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
            v27 = (void *)v19->f0x0_64;
            if (v27 == NULL) break;
            v28 = ((struct class_146414ec0 *)(((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20));
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v28);
            }
            ((struct class_146414ec0 *)(v28))->ctor(((struct s_1412617e0_1 *)(local_178)));
            return v28;
        }
        v20 = v24 ? v20 : v23;
    }
    __trap("bp");
}
