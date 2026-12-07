#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c20a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140319fd0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae2370.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce8c30.h"
#include "americas/src/sub_story/game/network/network_1426b6dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426b9960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void class_14625dc00::vf95(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4;
    struct s_1426c20a0_32 *v2;
    struct s_1426c20a0_33 *v3;
    struct s_1426c20a0_34 *v5;
    struct s_1426c20a0_35 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_88;
    uint8_t local_78[24];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_140dbd6d0(((struct class_1467149b0 *)(this)));
    v1 = *(uint32_u *)&g_1477bbdac;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) < 0x2710) {
            return;
        }
    }
    if (sub_1426b6dd0(this) == 0) {
        return;
    }
    v2 = (struct s_1426c20a0_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 2) {
        return;
    }
    v3 = (struct s_1426c20a0_33 *)sub_145234970(v2, 0, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144e52850(v4) == 0) {
        return;
    }
    v5 = (struct s_1426c20a0_34 *)sub_144da6540(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1426c20a0_35 *)v5->f0x10a0_64;
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_142e1bb30(v6->f0x3b58_32) != 0), 0)) {
        return;
    }
    sub_144faf080(v2, &local_88, 0);
    v7 = local_88;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    sub_145454950(((struct s_145454950_0 *)(sub_144f20050(v3->f0x9c_32))), ((struct s_140cac2c0_32 *)(local_78)));
    if ((uint32_t)((*(uint64_u *)&local_78[16] - *(uint64_u *)&local_78[8]) >> 2) < 10) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_48, local_78);
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v10 = v_fsub32x4(local_38, *(uint128_u *)local_78);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = local_88;
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(rsqrtps(v17), v14);
    local_88 = v18;
    v19 = v_shuffle32x4(v_fmul32x4(v18, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(rsqrtps(v13), v10)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    if ((uint8_t)sub_140319fd0(a2) == 0) {
        return;
    }
    sub_1426c2360(a2);
    return;
}

int8_t class_14625dc00__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b27a0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b27a4;
    return 1;
}

uint128_t class_14625dc00__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b2784, *(float_u *)&g_1477b278c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_14625dc00 *class_14625dc00::vf140()
{
    struct class_14625dc00 *v1;

    v1 = (struct class_14625dc00 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14625dc00 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_14625dc00__vf147(void)
{
    return (uint64_t)&g_1477b2770;
}

void sub_1426c2360(struct s_141ce8c30_0 *a1)
{
    sub_141ce8c30(a1, 0xf09b9180, 0);
    *(uint32_u *)&g_1477bbdac = *(uint32_u *)&g_14abbef40;
    return;
}
