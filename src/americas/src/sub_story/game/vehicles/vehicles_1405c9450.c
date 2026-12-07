#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/audio/audio_14066c760.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_1405c9450(struct s_1405c9450_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_1405c9450_32 *v3;
    void *v6, *v10, *v15;
    int32_t v8;
    struct s_1405c9450_33 *v9;
    float v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;

    v1 = a1->f0x490_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint32_u *)sub_14066c890(a1);
    if (v8 < 0) {
        return;
    }
    v9 = (struct s_1405c9450_33 *)sub_144ebbf10(*(uint32_u *)(v6 + v7 + 156));
    if (v9 == NULL) {
        return;
    }
    v10 = (void *)v9->f0x2c8_64;
    if (v10 == NULL) {
        return;
    }
    v11 = *(float_u *)&g_14999f0ac;
    v12 = *(float_u *)&g_14999f0b4;
    v13 = *(float_u *)&g_14999f0b8;
    v14 = *(float_u *)&g_14999f0bc;
    v15 = v10 + (int64_t)v8 * 1344;
    v16 = f32_max_x86(1.0f, *(float_u *)(v15 + 1164));
    v17 = *(float_u *)(v15 + 12);
    v18 = *(float_u *)&g_14999f0b0 - v11;
    v19 = v16 * v16 * 0.5f;
    v20 = v19 * f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17);
    v21 = f32_fma(v19, *(float_u *)(v15 + 8), -v11);
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v22 = 0.0f;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v22 = 0.0f;
    } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
        v22 = *(float_u *)&g_14abbef4c;
    } else {
        v22 = 0.0f;
    }
    v23 = v13 - v12;
    v24 = (v20 - v11) / v18;
    if (!(v24 > 0.0f)) {
        v25 = v21 / v18;
        v26 = f32_max_x86(a1->f0x9c_f32 - v22 * f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25))), v23, v12) / v14, 0.0f);
    } else {
        v26 = f32_fma(f32_min_x86(1.0f, v24), v23, v12);
    }
    *(float_u *)a4 = v26;
    *(float_u *)a2 = v16;
    *(float_u *)a3 = v16;
    return;
}
