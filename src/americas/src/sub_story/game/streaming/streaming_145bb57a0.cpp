#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb57a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140608310.h"
#include "americas/src/sub_story/game/physics/physics_1407e0060.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b200.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/streaming/streaming_145082f60.h"
#include "americas/src/sub_story/game/streaming/streaming_14521e900.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/scene/scene_145bdafa0.h"

void sub_145bb57a0(struct s_145bb57a0_0 *a1, void *a2)
{
    struct s_145bb57a0_32 *v1;
    uint64_t v2, v10, v11;
    void *v3, *v5, *v14, *v20;
    uint16_t v4;
    struct s_145bb57a0_34 *v6;
    struct s_1400746e0_0 *v7;
    struct s_145bb57a0_35 *v8;
    uint32_t v9;
    uint128_t v12, v15, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37;
    float v13;
    v256_t v16;
    int64_t v38;
    uint16_t local_1ae;
    uint8_t local_1ac[36];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_145bb57a0_32 *)class_1462e68f0__vf53((struct class_1462e68f0 *)a1);
    if (v1 == NULL || *(int32_u *)a2 < 1) {
        return;
    }
    *(ptr_u *)&local_1ac[20] = a2;
    *(ptr_u *)&local_1ac[12] = v1;
    *(ptr_u *)&local_1ac[4] = ((char *)((void *)a1)) + 64;
    v2 = 1;
    v3 = ((char *)(a2)) + 48;
    do {
        if (v2 >= v1->f0x54_32) break;
        *(uint64_u *)&local_1ac[28] = v2;
        sub_145310650(v1, &local_1ae, v2);
        v4 = local_1ae;
        if (v4 > 2047) goto continue_b12;
        v5 = (void *)((uint64_t)v4 * 1696 + *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32));
        if (sub_144e258f0(a1) == 0) goto continue_b12;
        v6 = (struct s_145bb57a0_34 *)((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf55();
        if (v6 == NULL) goto continue_b12;
        v7 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
        if (v7 == NULL) goto continue_b12;
        v8 = (struct s_145bb57a0_35 *)class_1462e6510__vf22((struct class_1462e6510 *)a1);
        v9 = *(uint32_u *)(((char *)(v3)) - 32);
        v10 = sub_1407e0060(v8, v9);
        if ((uint32_t)v10 == -1) goto continue_b12;
        v11 = sub_14006bb80(((void *)(v6->f0x20_64)), v6->f0x34_16, v9);
        if ((uint16_t)v11 == 0xffff) goto continue_b12;
        *(uint32_u *)local_1ac = 0;
        if (__builtin_expect(!!((uint8_t)sub_145bdafa0(v6, v7, (uint16_t)v11, local_1ac) != 0), 0)) {
            v12 = atan2f(a1->f0x44_32, a1->f0x54_32);
            v13 = as_f32((uint32_t)v12) + *(float_u *)local_1ac;
            v14 = *(ptr_u *)&local_1ac[4];
            v15 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v13), insert128(v12, as_u32(v13), 0, 32), insert128(v12, as_u32(v13 + 6.2831855f), 0, 32)), insert128(v12, as_u32(v13 + -6.2831855f), 0, 32));
            *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_128 = v256(0, 0, 0, 0);
            v16 = *(v256_u *)v14;
            *(v256_u *)&local_168[16] = *(v256_u *)(((char *)(v14)) + 16);
            *(v256_u *)local_168 = v16;
            v17 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
            sub_1401016a0(((void *)(v8->f0x28_64)), ((void *)(v8->f0x38_64)), (uint32_t)v10, local_168, ((uint64_t)(local_128)));
            v19 = (uint32_t)v15;
            v20 = ((char *)(v5)) + 672;
            v21 = (uint128_t)as_u32(as_f32((uint32_t)v15) * 0.63661975f);
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = v_ftosi_rtz32x4(v_fadd32x4(v22, (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v24 = v_sitof32x4(v23);
            v25 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v24, v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
            v29 = v23 & u128(0x100000001, 0x100000001);
            v30 = v_select32x4(v_eq32x4(v29, 0), v28, v27);
            v31 = v_select32x4(v_sub32x4(0, v29), v28, v27);
            v32 = *(uint128_t *)v3;
            v33 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v23, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v32);
            v34 = v_fmul32x4(v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v32);
            v35 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
            v36 = v_fadd32x4(v34, v35);
            v37 = *(uint128_t *)(((char *)(v3)) - 16);
            local_178 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v35, v34), v36, 0, 4, 1, 5), v_shuffle32x4(v32, v36, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)&local_128[48]);
            local_188 = v37;
            sub_1407ea160(((struct s_14033a450_0 *)(v20)), ((struct s_14005d3e0_0 *)(&local_178)), ((struct s_1400044d0_16 *)(&local_188)), v15);
            sub_14521e900(((struct s_14033a450_0 *)(v20)), 0.25f);
            sub_1452f1170(((char *)(v5)) + 32, v20);
            sub_1452f1180(((struct s_1452f1180_0 *)(v5)));
            sub_145bb5c30(a1->f0x9c_32);
        }
    continue_b12:
        v38 = *(uint64_u *)&local_1ac[28];
        v1 = ((struct s_140337500_0 *)(*(ptr_u *)&local_1ac[12]));
        v2 = v38 + 1;
        v3 = ((char *)(v3)) + 48;
    } while (v38 < *(int32_u *)*(uint64_u *)&local_1ac[20]);
    return;
}

void sub_145bb5c30(uint32_t a1)
{
    struct s_14098b970_0 *v1;
    struct s_145bb5c30_32 *v2;

    v1 = (struct s_14098b970_0 *)sub_145bb5c70(a1);
    if (v1 != NULL) {
        v2 = (struct s_145bb5c30_32 *)sub_145bb5cc0(a1);
        if (v2 != NULL && (v2->f0x2b8_8 & 2) != 0) {
            sub_14098b970(v1); return;
        }
    }
    return;
}

void *sub_145bb5c70(uint32_t a1)
{
    uint16_t v1;
    struct s_145bb5c70_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 3) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_14006d460_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x38_64 + v2->f0x30_64);
        }
    }
    return NULL;
}

void *sub_145bb5cc0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf41b + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}
