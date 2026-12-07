#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ab0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/peds/peds_144734c00.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

void sub_140dc6080(struct class_14665a4f0 *a1)
{
    struct s_140dc6080_32 *v1;
    struct s_140dc6080_33 *v2;
    struct s_140dc6080_34 *v3;
    uint32_t v4, v8, v9;
    bool v5;
    uint8_t v6;
    uint128_t v7;
    uint64_t v10, v11, v12;
    void *v13;
    uint8_t local_48[16];

    v1 = (struct s_140dc6080_32 *)sub_145311de0(a1);
    if ((uint8_t)sub_14079c3e0(v1->f0x10_32, v1->f0x48_32) == 0) {
        return;
    }
    v2 = (struct s_140dc6080_33 *)sub_144f200a0(v1->f0x48_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140dc6080_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if (((uint8_t)v4 & 0x20) != 0 && v3->f0x898_64 != 0) {
            return;
        }
        v5 = !((v4 >> 11) & 1);
        v6 = v3->f0x8e8_64 == 0;
        if ((v4 >> 20) & 1 || (v5 | v6) == 0) {
            return;
        }
    }
    sub_144ff9ee0(v1, local_48, 0);
    v7 = *(uint128_t *)local_48;
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = a1->f0x924_32;
    if (v9 == 0) {
        a1->f0x924_32 = v8;
        *(uint128_t *)((void *)a1 + 2352) = v7;
    } else {
        v10 = sub_144dc06d0(v9, v8);
        if ((uint32_t)v10 >= *(uint32_u *)&g_14a94b14c) {
            v11 = sub_140dc6450(a1);
            a1->f0x920_32 = v11;
            a1->f0x924_32 = v8;
            *(uint128_t *)((void *)a1 + 2352) = v7;
        } else {
            v11 = a1->f0x920_32;
        }
        *(uint8_t *)local_48 = 0;
        if ((uint32_t)v11 != 4) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
                return;
            }
        } else {
            v12 = sub_140dc6230(a1->f0x10_64, v2, 0);
            if (v12 == 0) {
                return;
            }
            v13 = (void *)(v12 + 0xb290);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v13)) & 3) == 0) {
                *(uint128_t *)v13 = v7;
                return;
            }
            a1->f0x920_32 = (uint32_t)sub_140dc62b0(a1, local_48);
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000 && (*(uint8_t *)local_48 & 1) == 0) {
                return;
            }
        }
        sub_140dc6640(a1->f0x10_64, v2);
    }
    return;
}

uint64_t sub_140dc6230(struct s_1401331f0_1 *a1, struct s_140dc6230_1 *a2, uint32_t a3)
{
    uint32_t local_1c;

    sub_1401331f0(&local_1c, a1);
    return sub_140dc6270(a2->f0x9c_32, local_1c, a3);
}

uint64_t sub_140dc6270(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144f68b80(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)sub_140081740(v1, a2);
    return sub_140e4f370(v2, a3);
}

int32_t sub_140dc62b0(struct class_14665a4f0 *a1, void *a2)
{
    struct s_140dc62b0_32 *v1;
    struct s_140dc6230_1 *v2;
    uint64_t v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21;
    float v5;
    uint32_t v18;
    uint128_t local_48;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_140dc62b0_32 *)sub_145311de0(a1);
    v2 = (struct s_140dc6230_1 *)sub_144f200a0(v1->f0x48_32);
    if (v2 == NULL) {
        return 4;
    }
    v3 = sub_140dc6230(a1->f0x10_64, v2, 0);
    if (v3 == 0) {
        return 4;
    }
    v4 = *(uint128_t *)(v3 + 0xb290);
    sub_144ff9ee0(v1, &local_48, 0);
    v5 = *(float_u *)&g_14a94b5d4;
    v6 = v_fsub32x4(local_48, v4);
    v7 = (uint128_t)as_u32(v5 * v5);
    v8 = v_fmul32x4(v6, v6);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 4;
    }
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = rcpps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v6);
    v15 = v_fmul32x4(v14, 0x3f800000);
    v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    if ((v_fcmp_ugt32x4(u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7), v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v18 = 1;
    } else {
        if ((v_fcmp_uge32x4(v17, u128(0xbf5db3d7bf5db3d7, 0xbf5db3d7bf5db3d7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 3;
        }
        v19 = (uint64_t)v14;
        v20 = v_fmul32x4(v_shuffle64x2(v19, v19, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7), v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v18 = 0;
        } else if ((v_fcmp_uge32x4(v21, u128(0xbf5db3d7bf5db3d7, 0xbf5db3d7bf5db3d7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v18 = 2;
        } else {
            *(uint8_t *)a2 = 1;
            v18 = 4;
        }
    }
    return v18;
}

uint64_t sub_140dc6450(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    struct s_140982b80_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26;
    float v8, v9, v11;
    uint64_t v23;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (uint32_t)sub_144dc06d0(a1->f0x924_32, *(uint32_u *)&g_14abbef40);
    if (v1 == 0 || v1 < *(uint32_u *)&g_14a94b14c) {
        return 4;
    }
    v2 = (struct s_140982b80_0 *)sub_145311de0(a1);
    sub_144ff9ee0(v2, &local_58, 0);
    v3 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v1 * 0.001f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rcpps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, v_fneg32x4(v5)), v_fsub32x4(*(uint128_t *)((void *)a1 + 2352), local_58));
    sub_140982b70(v2, &local_68);
    v7 = v_fmul32x4(v6, v6);
    v8 = *(float_u *)&g_14a94b614;
    v9 = v8 * v8;
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    if (v9 > v11) {
        return 4;
    }
    v12 = v_shuffle32x4(0, local_68, 4, 5, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
        return 4;
    }
    v15 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
    v16 = rsqrtps(v15);
    v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
    v18 = rcpps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v6);
    v20 = v_fmul32x4(v19, 0x3f800000);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    if ((v_fcmp_ugt32x4(u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7), v22) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v23 = 1;
    } else if ((v_fcmp_uge32x4(v22, u128(0xbf5db3d7bf5db3d7, 0xbf5db3d7bf5db3d7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v23 = 3;
    } else {
        v24 = (uint64_t)v19;
        v25 = v_fmul32x4(v_shuffle64x2(v24, v24, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7), v26) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v23 = 0;
        } else {
            v23 = ((uint64_t)((v_fcmp_uge32x4(v26, u128(0xbf5db3d7bf5db3d7, 0xbf5db3d7bf5db3d7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 1) + 2;
        }
    }
    return v23;
}

void sub_140dc6640(struct s_140dc6640_0 *a1, struct s_140493a30_0 *a2)
{
    struct s_144ffa120_0 *v1;
    struct s_140dc6640_32 *v2;
    struct s_140dc6640_33 *v3;
    uint128_t v4;

    v1 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140dc6640_32 *)sub_144ffa120(v1, a2);
    if (v2 == NULL) {
        return;
    }
    if ((~v2->f0x215_8 & 0x42) != 0 || (int32_t)v2->f0x208_32 > 2) {
        return;
    }
    if ((uint8_t)sub_140113ab0(a2, a1, 1) != 0) {
        v3 = (struct s_140dc6640_33 *)sub_141460980(a1->f0x9c_32);
        if (v3 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_144735950)(a2,   &v4);
            if (!(1.501f > as_f32((uint32_t)v4))) {
                sub_14195f600(v3->f0x14_32, 15, 0); return;
            }
        }
    }
    return;
}
