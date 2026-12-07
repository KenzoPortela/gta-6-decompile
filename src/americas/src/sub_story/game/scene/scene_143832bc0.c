#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143832bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/frontend/frontend_14105dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_141602330.h"
#include "americas/src/sub_story/game/scene/scene_141a01250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/camera/camera_143832ab0.h"
#include "americas/src/sub_story/game/scene/scene_143d0d0b0.h"
#include "americas/src/sub_story/game/scene/scene_143d12610.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"

struct s_143832bc0_16 *sub_143832bc0(struct s_140830a10_0 *a1)
{
    struct s_143832bc0_32 *v1, *v3;
    struct s_143832bc0_16 *v2;
    struct s_143127ff0_0 *v4;
    struct s_143832bc0_33 *v5;

    v1 = (struct s_143832bc0_32 *)sub_140830a10(a1);
    if ((uint8_t)(v1->f0xfa_8 - 13) <= 1) {
        v2 = (struct s_143832bc0_16 *)sub_144e2a320(v1->f0x9c_32);
        if (v2->f0x28_64 != 0) {
            return v2;
        }
    }
    sub_143832c60(v1);
    v3 = v1;
    do {
        v4 = (struct s_143127ff0_0 *)sub_140c45dd0(v3);
        if (v4 != NULL) {
            sub_143127ff0(v4);
        }
        v5 = (struct s_143832bc0_33 *)sub_1405ef460(v3->f0x9c_32);
        sub_143d0ff40(v5);
        v3 = (struct s_143832bc0_32 *)v5->f0x28_64;
        sub_141a012f0(v5, v5->f0x20_64);
        sub_141a01300(v5, v3);
    } while (v3 != NULL);
    return ((struct s_14002eb40_36 * (*)(FD_ANYARGS))sub_143d13430)(v1);
}

void sub_143832c60(struct s_14105dc80_0 *a1)
{
    struct s_143832c60_32 *v1;
    struct s_143832c60_33 *v2;

    v1 = (struct s_143832c60_32 *)sub_14105dc80(a1);
    while (v1 != NULL) {
        v2 = (struct s_143832c60_33 *)sub_1405ef460(v1->f0x9c_32);
        sub_143d11a40(v2);
        v1 = (struct s_143832c60_32 *)v2->f0x20_64;
    }
    return;
}

int8_t sub_143832ca0(struct s_143832ca0_0 *a1, struct s_143832ca0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_143832ca0_32 *v3;
    struct s_143832ca0_33 *v5;
    struct s_143832ca0_34 *v6;
    struct s_143832ca0_35 *v7;
    struct s_143832ca0_36 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_143832ca0_38 *v18;
    uint64_t v19;
    int32_t v20;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == NULL) {
        v1 = 0;
    L_b13:
        return v1;
    }
    if (sub_1408309c0(a2) == 0) {
        return 0;
    }
    if (sub_1408309c0(a1) != 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_143832ca0_32 *)sub_140830a60(v2);
    v4 = a2->f0x9c_32;
    v5 = (struct s_143832ca0_33 *)sub_140830a60(v4);
    if (((v5 == NULL) | (v3 == NULL)) != 0) {
        return 0;
    }
    v6 = (struct s_143832ca0_34 *)v5->f0xc0_64;
    if (v6 != NULL) {
        if ((uint64_t)v3 == sub_140830a60(v6->f0x9c_32)) {
            return 0;
        }
    }
    v7 = (struct s_143832ca0_35 *)sub_1454c0f00(v2);
    v8 = (struct s_143832ca0_36 *)sub_1454c0f00(v4);
    if ((v7 != NULL && v7->f0x10_32 != 0) || (v8 != NULL && v8->f0x10_32 != 0)) {
        return 0;
    }
    v9 = *(uint128_t *)((void *)a1 + 112);
    v10 = *(uint128_t *)((void *)a2 + 112);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v9), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v12, v12, 1, 3), v_fneg32x4(v10)));
    local_78 = *(uint128_t *)((void *)a2 + 80);
    sub_140a06b20(&local_78, v4, &local_58);
    v14 = v_shuffle32x4(v_fmul32x4(v13, local_58), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) >= 0.0f) {
        return 0;
    }
    if (*(uint64_u *)(sub_144e2a320(v4) + 40) != 0) {
        return 0;
    }
    local_88 = *(uint128_t *)((void *)a1 + 80);
    sub_140a06b20(&local_88, v2, &local_68);
    v16 = v_shuffle32x4(v_fmul32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), local_68), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = (struct s_143832ca0_38 *)sub_144e2a320(v2);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) >= 0.0f) {
        if (v18->f0x20_64 != 0) {
            return 0;
        }
    } else if (v18->f0x28_64 != 0) {
        return 0;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x28_8) != 0) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x28_8) != 0) {
            v19 = sub_140a06230(a1);
            v20 = (uint32_t)sub_140a06230(a2) + (uint32_t)v19;
            v1 = v20 < 21;
            goto L_b13;
        }
    }
    return 0;
}

int32_t sub_143832ec0(struct s_143832ec0_0 *a1, struct s_143832ec0_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9;
    uint32_t v5, v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_143832ca0(a1, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint128_t *)((void *)a2 + 112);
    v3 = *(uint128_t *)((void *)a1 + 80);
    v4 = *(uint128_t *)((void *)a1 + 112);
    v5 = a1->f0x9c_32;
    local_58 = v3;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_140a06b20(&local_58, v5, &local_48);
    v8 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v2), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v7, v7, 1, 3), v_fneg32x4(v4))), local_48), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
        v10 = v5;
    } else if (*(uint64_u *)(sub_144e2a320(v5) + 40) != 0) {
        v10 = v5;
    } else {
        sub_143832bc0(a1);
        v10 = a1->f0x9c_32;
    }
    sub_143d127f0(v10, a2->f0x9c_32);
    sub_141a012f0(sub_1405ef460(a2->f0x9c_32), a1);
    sub_141a01300(sub_1405ef460(a1->f0x9c_32), a2);
    sub_143832ab0(*(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + 1232), a2->f0x9c_32, 1);
    sub_141602330(a2);
    return (uint64_t)(uint32_t)v1;
}
