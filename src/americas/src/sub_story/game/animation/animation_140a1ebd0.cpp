#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a1ebd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401dace0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406cdd30.h"
#include "americas/src/sub_story/game/scene/scene_14097a5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/streaming/streaming_14544e7b0.h"

void *class_1463ddef0::vf22(struct s_140a1ebd0_1 *a2)
{
    struct s_140a1ebd0_32 *v1;
    float v2, v3, v6, v7, v10, v11, v12, v14, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37;
    uint128_t v4, v8, v9, v13, v15, v16, v17, v18, v19, v20, v21, v23;
    void *v5;

    a2->f0x708_8 = a2->f0x708_8 | 2;
    *(v256_u *)&a2->f0x72c_32 = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)&a2->f0x74c_64 = *(v256_t *)&g_14616e760;
    *(v256_u *)&a2->f0x76c_32 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    *(uint64_u *)&a2->f0x78c_32 = 0x7f7fffff7f7fffff;
    a2->f0x794_64 = 0x7f7fffff7f7fffff;
    a2->f0x79c_32 = 0x7f7fffff;
    v1 = (struct s_140a1ebd0_32 *)sub_144f2b4a0();
    v2 = f32_max_x86(v1->f0xe4_f32, v1->f0x78_f32);
    a2->f0x72c_32 = v1->f0xe0_32;
    a2->f0x730_f32 = v2;
    v3 = f32_max_x86(v1->f0xe4_f32, v1->f0x40_f32);
    a2->f0x734_64 = v_shuffle32x4(*(uint128_t *)&v1->f0xe0_32, (uint128_t)as_u32(v3), 0, 4, 2, 3);
    if ((uint32_t)sub_14544e7b0() < 2) {
        v4 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        v4 = *(uint128_t *)&v1->f0xe0_32;
    }
    v5 = ((char *)((void *)this)) + 3840;
    *(uint128_u *)(((char *)((void *)a2)) + 1852) = insert128(v4, 0xbf800000bf800000, 64, 64);
    v6 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, v2), v3), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))), -1.0f), v1->f0xf4_f32);
    a2->f0x74c_64 = v1->f0xf0_64;
    v7 = f32_max_x86(f32_max_x86(v1->f0xe4_f32, v1->f0x40_f32), v1->f0x78_f32);
    a2->f0x754_32 = v1->f0xe0_32;
    a2->f0x758_f32 = v7;
    a2->f0x75c_64 = 0xbf800000bf800000;
    v8 = v1->f0xe4_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(float_u *)&g_14ab48f48;
    v11 = v1->f0x6c_f32 * *(float_u *)&g_14ab48f4c;
    v12 = f32_max_x86(as_f32((uint32_t)v9), v1->f0x40_f32);
    v13 = v1->f0x11c_64;
    a2->f0x768_32 = (uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(512.0f, v11));
    v14 = f32_max_x86(v1->f0x74_f32, v1->f0x78_f32) * v10;
    a2->f0x774_32 = (uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(512.0f, v14));
    a2->f0x76c_f32 = v12;
    a2->f0x79c_32 = v9;
    a2->f0x770_32 = v9;
    a2->f0x78c_f32 = v12;
    a2->f0x788_f32 = v12;
    a2->f0x794_64 = v_fmax_x86_32x4(v9, v13);
    a2->f0x790_32 = v1->f0x54_32;
    a2->f0x780_f32 = *(float_u *)&g_146ba7cd4 * 1.7320508f;
    v15 = *(uint128_t *)&g_148527de0;
    v16 = *(uint32_u *)&g_148527de8;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint32_u *)&g_148527de4;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = *(uint32_u *)&g_148527de0;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = f32_min_x86(*(float_u *)&g_146ade5b0, f32_max_x86(f32_max_x86(v6, v7), -1.0f));
    *(uint128_t *)(((char *)((void *)a2)) + 1552) = v15;
    v23 = v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 1392) = v_shuffle32x4(v15, v23, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a2)) + 1408) = v21;
    *(uint128_t *)(((char *)((void *)a2)) + 1424) = v19;
    *(uint128_t *)(((char *)((void *)a2)) + 1440) = v17;
    *(uint128_t *)(((char *)((void *)a2)) + 1456) = v23;
    *(uint128_t *)(((char *)((void *)a2)) + 1472) = v_shuffle32x4(v15, 0x41200000, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a2)) + 1488) = v21;
    *(uint128_t *)(((char *)((void *)a2)) + 1504) = v19;
    *(uint128_t *)(((char *)((void *)a2)) + 1520) = v17;
    *(uint64_u *)(((char *)((void *)a2)) + 1536) = 0x4120000041200000;
    *(uint64_u *)(((char *)((void *)a2)) + 1544) = 0x4120000041200000;
    a2->f0x700_64 = (uint64_t)v5;
    a2->f0x6f8_64 = (uint64_t)this + 4224;
    a2->f0x70d_8 = a2->f0x70d_8 | 0x10;
    v24 = v1->f0x0_f32;
    a2->f0x7a0_32 = (uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(8.0f, v24));
    v25 = v1->f0x4_f32 * *(float_u *)&g_14ab48f44;
    a2->f0x7a4_32 = (uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(8.0f, v25));
    v26 = v1->f0x8_f32 * *(float_u *)&g_14ab48f2c;
    a2->f0x7a8_32 = (uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(8.0f, v26));
    v27 = v1->f0xc_f32 * *(float_u *)&g_14ab48f30;
    a2->f0x7ac_32 = (uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(8.0f, v27));
    v28 = v1->f0x10_f32 * *(float_u *)&g_14ab48f40;
    a2->f0x7b0_32 = (uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(8.0f, v28));
    v29 = v1->f0x14_f32;
    a2->f0x7b4_32 = (uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(8.0f, v29));
    v30 = v1->f0x18_f32;
    a2->f0x7b8_32 = (uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(8.0f, v30));
    v31 = v1->f0x1c_f32;
    a2->f0x7bc_32 = (uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(8.0f, v31));
    v32 = v1->f0x20_f32;
    a2->f0x7c0_32 = (uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(8.0f, v32));
    v33 = v1->f0x24_f32 * *(float_u *)&g_14ab48f38;
    a2->f0x7c4_32 = (uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(8.0f, v33));
    v34 = v1->f0x28_f32 * *(float_u *)&g_14ab48f34;
    a2->f0x7c8_32 = (uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(8.0f, v34));
    v35 = v1->f0x2c_f32;
    a2->f0x7cc_32 = (uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(8.0f, v35));
    v36 = v1->f0x30_f32 * *(float_u *)&g_14ab48f3c;
    a2->f0x7d0_32 = (uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(8.0f, v36));
    v37 = v1->f0x34_f32;
    a2->f0x7d4_32 = (uint32_t)~(int32_t)-(int32_t)(v37 < 0.0f) & as_u32(f32_min_x86(8.0f, v37));
    a2->f0x7d8_32 = 0x800000;
    a2->f0x7dc_32 = v1->f0x3c_32;
    return v5;
}
