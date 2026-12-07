#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a120.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/physics/physics_1409e21b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"

int8_t sub_140a2a120(void)
{
    sub_140a2a130();
    return 1;
}

void sub_140a2a130(void)
{
    sub_140a2a140(); return;
}

void sub_140a2a140(void)
{
    uint64_t v1, v3, v6;
    v256_t v2;
    float v4;
    uint16_t v5;
    uint8_t local_68[64];

    if (*(uint8_t *)&g_14ab75f2f == 0 && *(uint8_t *)&g_14ab75f30 == 0) {
        v1 = *(int8_t *)&g_149ed8878;
        sub_14520bce0(local_68);
        v2 = *(v256_u *)local_68;
        v3 = v1 * 0x24cd0;
        v4 = *(float_u *)&g_14ab46204;
        v5 = *(uint32_u *)&g_14ab5cdd0 * 60 + *(uint32_u *)&g_14ab5cdd4;
        *(v256_u *)(g_149eb2e90 + v3) = *(v256_u *)&local_68[32];
        *(v256_u *)(g_149eb2e70 + v3) = v2;
        v6 = (int64_t)*(int8_t *)&g_149ed8878 * 150736;
        *(uint16_u *)(g_149eb2ed8 + v6) = v5;
        *(uint8_t *)(g_149eb2eda + v6) = v4 > as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1409e25b0)((uint8_t)v5));
    }
    if ((uint8_t)sub_145211da0(*(uint32_u *)&g_149eb2ed0) != 0) {
        sub_140a2a240(&g_149e8e210);
    }
    if ((uint8_t)sub_145211da0(*(uint32_u *)&g_149ed7ba0) == 0) {
        return;
    }
    sub_140a2a240(&g_149eb2ee0); return;
}

uint64_t sub_140a2a240(struct s_140a2a240_0 *a1)
{
    uint128_t v1, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v18, v19;
    void *v2;
    uint64_t v3;
    float v8, v9, v17;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    sub_1450c6c10(a1, local_68);
    v1 = *(uint128_t *)&local_68[48];
    v2 = (void *)a1 + 0x24ca0;
    *(uint128_t *)((void *)a1 + 0x24cb0) = *(uint128_t *)v2;
    local_88 = v1;
    sub_144f3ce30(local_68, &local_88);
    *(uint128_t *)v2 = *(uint128_t *)local_68;
    local_78 = v1;
    v3 = sub_145045040(&local_78);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = v1;
    } else {
        v5 = *(uint128_t *)(v3 + 656);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))) > 0.0f)) {
            v4 = v1;
        } else {
            v10 = v_shuffle32x4(v5, v5, 0, 1, -1, 4);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0), 0)) {
                v4 = v1;
            } else {
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
                v16 = v_fmul32x4(v15, v10);
                v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v15, as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v13)), 0, 32))) * 0.050000004f;
                v18 = (uint128_t)as_u32(v17 * (float)(int64_t)(uint64_t)a1->f0x12c58_32 / (float)(int64_t)(uint64_t)a1->f0x12c78_32);
                v19 = (uint128_t)as_u32(v17 * (float)(int64_t)(uint64_t)a1->f0x3e8_32 / (float)(int64_t)(uint64_t)a1->f0x408_32);
                v4 = v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v1);
                v1 = v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v1);
            }
        }
    }
    *(uint128_t *)((void *)a1 + 0x24c40) = v1;
    sub_140a2a410((void *)a1 + 0x12c50);
    *(uint128_t *)((void *)a1 + 0x12c30) = v4;
    return sub_140a2a410((void *)a1 + 992);
}

uint64_t sub_140a2a410(struct s_140a2a410_0 *a1)
{
    uint32_t v1;

    a1->f0x28_32 = (uint32_t)sub_140a2a460(a1);
    if (__builtin_expect(!!(a1->f0x20_8 == 1), 0)) {
        v1 = a1->f0x8_32;
        a1->f0xc_64 = 0;
        a1->f0x14_32 = 0;
        a1->f0x18_32 = v1;
        VCALL(a1, 3)(a1);
    }
    return VCALL(a1, 1)(a1);
}

int32_t sub_140a2a460(struct s_140a2a460_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x8_32;
    if (a1->f0x20_8 != 0) {
        v2 = v1;
    } else {
        v2 = a1->f0x1c_32;
    }
    v3 = a1->f0xc_32 + v2;
    return v2 - (v3 < v1 ? 0 : v3 - v1);
}
