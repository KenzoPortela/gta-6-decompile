#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140608310.h"
#include "americas/src/sub_story/game/animation/animation_140681530.h"
#include "americas/src/sub_story/game/animation/animation_1406815b0.h"
#include "americas/src/sub_story/game/physics/physics_1407e0060.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5e90.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/streaming/streaming_145082f60.h"
#include "americas/src/sub_story/game/streaming/streaming_14521e900.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/scene/scene_145bdafa0.h"

void sub_141dd5980(struct class_1462e6510 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t v1, v3, v6, v10, v12, v13, v14, v18;
    int64_t v2;
    struct s_141dd5980_32 *v4;
    struct s_1400746e0_0 *v5;
    struct s_141dd5980_33 *v7;
    uint32_t v8, v9, v16, v26;
    struct s_141dd5980_34 *v11;
    uint8_t v15;
    void *v17, *v19, *v21, *v22, *v25;
    struct s_141dd5980_35 *v20;
    uint128_t v23, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48;
    float v24;
    v256_t v28;
    struct s_140681530_1 *v49;
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = class_1462e68f0__vf53((struct class_1462e68f0 *)a1);
    *(uint64_u *)&local_1c8[40] = v1;
    if (v1 == 0) {
        return;
    }
    if (*(int32_u *)a2 < 1) {
        return;
    }
    *(ptr_u *)&local_1c8[32] = a2;
    *(ptr_u *)&local_1c8[8] = a1;
    *(ptr_u *)&local_1c8[24] = ((char *)(a2)) + 16;
    *(ptr_u *)&local_1c8[16] = ((char *)((void *)a1)) + 64;
    v2 = 0;
    do {
        v3 = sub_144e258f0(((struct s_1400016d0_33 *)(a1)));
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        if (v3 == 0) goto continue_b15;
        v4 = (struct s_141dd5980_32 *)((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf55();
        if (v4 == NULL) goto continue_b15;
        v5 = (struct s_1400746e0_0 *)class_1462e6510__vf21(a1);
        if (v5 == NULL) goto continue_b15;
        v6 = v2 * 48 + *(uint64_u *)&local_1c8[24];
        v7 = (struct s_141dd5980_33 *)class_1462e6510__vf22(a1);
        v8 = *(uint32_u *)v6;
        v9 = (uint32_t)sub_1407e0060(v7, v8);
        *(uint32_u *)&local_1c8[4] = v9;
        if (v9 == -1) goto continue_b15;
        v10 = sub_14006bb80(((void *)(v4->f0x20_64)), v4->f0x34_16, v8);
        if ((uint16_t)v10 == 0xffff) goto continue_b15;
        *(uint32_u *)local_1c8 = 0;
        if ((uint8_t)sub_145bdafa0(v4, v5, (uint16_t)v10, local_1c8) == 0) goto continue_b15;
        v11 = ((struct s_1402525a0_32 *)(*(ptr_u *)&g_14924f9a0));
        if (v11->f0x30_32 == 2048) goto continue_b15;
        v12 = 0x4fe96;
        v13 = 192;
        for (;;) {
            v14 = v11->f0x20_64 + v12;
            v15 = atomic_cas8(v14, 0, 1);
            if ((uint8_t)-v15 == 0) break;
            if (v13 == 2047) goto continue_b15;
            v12 = v12 + 1696;
            v13 = v13 + 1;
        }
        v16 = atomic_add32((uint64_t)&v11->f0x30_32, 1);
        v17 = (void *)v11->f0x20_64;
        v18 = (uint64_t)(uint16_t)v13 * 1696;
        v19 = ((char *)(v17)) + v18;
        *(ptr_u *)&local_1c8[48] = v17;
        *(ptr_u *)&local_1c8[56] = v19;
        sub_1406815b0(((struct s_1406815b0_0 *)(v19)));
        v20 = ((struct s_1405aa050_34 *)(*(ptr_u *)&local_1c8[8]));
        v21 = ((char *)(v19)) + 672;
        v22 = ((char *)(v19)) + 1664;
        *(uint64_u *)v22 = *(uint64_u *)v22 | 0x100140000000;
        v23 = atan2f(v20->f0x44_32, v20->f0x54_32);
        v24 = as_f32((uint32_t)v23) + *(float_u *)local_1c8;
        v25 = *(ptr_u *)&local_1c8[16];
        v26 = *(uint32_u *)&local_1c8[4];
        v27 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v24), insert128(v23, as_u32(v24), 0, 32), insert128(v23, as_u32(v24 + 6.2831855f), 0, 32)), insert128(v23, as_u32(v24 + -6.2831855f), 0, 32));
        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        v28 = *(v256_u *)v25;
        *(v256_u *)&local_168[16] = *(v256_u *)(((char *)(v25)) + 16);
        *(v256_u *)local_168 = v28;
        v29 = *(uint128_t *)(((char *)((void *)v20)) + 112);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
        sub_1401016a0(((void *)(v7->f0x28_64)), ((void *)(v7->f0x38_64)), v26, local_168, ((uint64_t)(local_128)));
        v31 = (uint32_t)v27;
        v32 = (uint128_t)as_u32(as_f32((uint32_t)v27) * 0.63661975f);
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v_ftosi_rtz32x4(v_fadd32x4(v33, (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v35 = v_sitof32x4(v34);
        v36 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v35, v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v31, v31, 0, 0, 0, 0)));
        v37 = v_fmul32x4(v36, v36);
        v38 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v39 = v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
        v40 = v34 & u128(0x100000001, 0x100000001);
        v41 = v_select32x4(v_eq32x4(v40, 0), v39, v38);
        v42 = v_select32x4(v_sub32x4(0, v40), v39, v38);
        v43 = *(uint128_t *)(v6 + 32);
        v44 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v34, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v43);
        v45 = v_fmul32x4(v_select32x4(v_eq32x4(v34 & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), v43);
        v46 = v_shuffle32x4(v44, v44, 1, 0, 7, 7);
        v47 = v_fadd32x4(v45, v46);
        v48 = *(uint128_t *)(v6 + 16);
        local_178 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v46, v45), v47, 0, 4, 1, 5), v_shuffle32x4(v43, v47, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)&local_128[48]);
        local_188 = v48;
        sub_1407ea160(((struct s_14033a450_0 *)(v21)), ((struct s_14005d3e0_0 *)(&local_178)), ((struct s_1400044d0_16 *)(&local_188)), v27);
        sub_14521e900(((struct s_14033a450_0 *)(v21)), 0.25f);
        sub_1452f1170(((void *)(*(uint64_u *)&local_1c8[48] + v18 + 32)), v21);
        v49 = ((struct s_140681530_1 *)(*(ptr_u *)&local_1c8[56]));
        sub_1452f1180(((struct s_1452f1180_0 *)(v49)));
        sub_140681530(((struct s_140050480_35 *)(*(uint64_u *)&g_14924f9a0 + 32)), v49);
        rbp = (uint32_t)v13;
    continue_b15:
        sub_141dd5e90(((struct s_14007cb10_16 *)(*(uint64_u *)&local_1c8[40])), (uint16_t)rbp);
        v2 = v2 + 1;
        a1 = ((struct class_1462e6510 *)(*(ptr_u *)&local_1c8[8]));
    } while (v2 < *(int32_u *)*(uint64_u *)&local_1c8[32]);
    return;
}
