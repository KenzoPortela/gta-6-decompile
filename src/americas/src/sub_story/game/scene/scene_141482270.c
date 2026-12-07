#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141482270.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/camera/camera_141482200.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/scene/scene_145116f90.h"

int32_t sub_141482270(struct s_141482430_0 *a1, struct s_141482270_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)((void *)a2 + 16);
        v3 = a2->f0x118_32;
        local_78 = *(uint128_t *)((void *)a2 + 32);
        local_68 = v2;
        sub_145116f90(&local_68, &local_78, local_58);
        v1 = sub_141482430(a1, local_58, v3);
    }
    return v1;
}

void sub_1414822d0(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!((((a2 & 4) == 0) & (a1 != NULL)) == 1), 1)) {
        *(uint8_t *)&g_14958865a = 1;
    }
    return;
}

int32_t sub_1414822f0(struct s_141482430_0 *a1, struct s_1414822f0_1 *a2)
{
    struct s_1414822f0_32 *v1;
    struct s_1414822f0_33 *v2;
    uint64_t v3, v7, v8, v14, v15, v18, v20, v23;
    uint32_t v4, v9, v16, v17;
    void *v5, *v6, *v12, *v13;
    struct s_1414822f0_34 *v10;
    int32_t v11;
    v256_t v19;
    uint128_t v21, v22;
    uint8_t local_58[64];

    v1 = (struct s_1414822f0_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1493f35d0;
    v3 = v1->f0x60_64;
    if (((v3 == 0) | (v2 == NULL)) != 0) {
        return 0;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            return 0;
        }
        v6 = *(ptr_u *)&g_14ab83ec0;
        v5 = (void *)v2->f0x18_64;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v5 + v8);
            v10 = v6 + v9;
            if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                return 0;
            }
        }
    } else {
        v11 = v2->f0x14_32 - 1;
        if (v11 < 0) {
            return 0;
        }
        v12 = (void *)v2->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v10 = v13 + v17;
            v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v3) break;
            if (v18 > v3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return 0;
            }
        }
    }
    if (v10 != NULL && v10->f0x19_8 == 1) {
        v19 = *(v256_u *)((void *)a2 + 64);
        v20 = *(uint32_u *)(v10->f0x10_64 + 52);
        *(v256_u *)&local_58[16] = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)local_58 = v19;
        v21 = *(uint128_t *)((void *)a2 + 112);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
        v23 = sub_141482430(a1, local_58, v20);
        return v23;
    }
    return 0;
}

int8_t sub_141482430(struct s_141482430_0 *a1, struct s_141482430_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v48;
    void *v2, *v4, *v10, *v12, *v14;
    uint128_t v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    uint32_t local_50;
    uint32_t local_4c;

    sub_141482200(a1);
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a3 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 != a3) goto continue_141482489;
        v5 = *(uint32_u *)(v4 + 4);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        v7 = *(uint32_u *)&g_14abcc4c4;
        v8 = *(uint32_u *)&g_14abcc4c0;
        local_50 = 0xfffffff;
        v9 = ((v7 & 0x3f) << 22) | v6;
        sub_144d9edb0(v8, &local_4c, v9);
        sub_144fefc40(&local_50, local_4c, (__clobbered_r8 & 0xffffffffffff0000) | 7);
        if ((uint8_t)sub_144e7ac10(&local_50) == 0) {
            sub_144fefc30(&local_50);
            break;
        }
        v10 = *(ptr_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v9);
        sub_144fefc00((void *)a1 + 112, &local_50);
        sub_144fefc30(&local_50);
        v11 = *(uint128_t *)(v10 + 16);
        v12 = (void *)a2 + 16;
        v13 = *(uint128_t *)v12;
        v14 = (void *)a2 + 32;
        v15 = *(uint128_t *)v14;
        v16 = v_fmul32x4(v_fadd32x4(v11, *(uint128_u *)v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v17 = *(uint128_t *)a2;
        v18 = (uint32_t)v16;
        v19 = v_fsub32x4(v11, v16);
        v20 = (uint32_t)v19;
        v21 = v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&a2->f0x30_32)));
        v22 = v_fmuladd32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmul32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v19, v19, 1, 1, 5, 5))));
        *(uint128_t *)((void *)a1 + 16) = v_fsub32x4(v21, v22);
        *(uint128_t *)((void *)a1 + 32) = v_fadd32x4(v22, v21);
        v23 = *(uint128_t *)a2;
        v24 = *(uint128_t *)v12;
        v25 = *(uint128_t *)v14;
        v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v28 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v29 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v30 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v31 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v32 = v_fmuladd32x4(v_fneg32x4(v29), v28, v_fmul32x4(v26, v27));
        v33 = v_fmuladd32x4(v_fneg32x4(v26), v31, v_fmul32x4(v28, v30));
        v34 = v_fmuladd32x4(v_fneg32x4(v30), v27, v_fmul32x4(v29, v31));
        v35 = v_shuffle32x4(v_fmul32x4(v32, v25), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rcpps(v37);
        v39 = v_shuffle32x4(v34, v32, 0, 4, 1, 5);
        v40 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38);
        v41 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
        v42 = v_fmul32x4(v_shuffle32x4(v39, v41, 0, 4, 1, 5), v40);
        v43 = v_fmul32x4(v_shuffle32x4(v39, v41, 2, 6, 3, 7), v40);
        v44 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v34, v32, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v40);
        *(uint128_t *)((void *)a1 + 48) = v42;
        *(uint128_t *)((void *)a1 + 64) = v43;
        *(uint128_t *)((void *)a1 + 80) = v44;
        v45 = a2->f0x30_32;
        v46 = a2->f0x34_32;
        v47 = a2->f0x38_32;
        *(uint128_t *)((void *)a1 + 96) = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v42))));
        a1->f0x0_64 = (uint64_t)v10;
        a1->f0x74_8 = 1;
        return 1;
    continue_141482489:
        v48 = *(uint32_u *)(v4 + 8);
        if (v48 == -1) break;
        v3 = v48;
    }
    return 0;
}
