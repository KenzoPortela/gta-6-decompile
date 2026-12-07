#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd4e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"
#include "americas/src/sub_story/game/streaming/streaming_1458be320.h"
#include "americas/src/sub_story/game/streaming/streaming_1458be360.h"

uint64_t sub_141bd4e90(struct s_14117c1a0_0 *a1, struct s_141bd4e90_1 *a2, struct s_140080650_2 *a3, void *a4)
{
    struct s_141bd4e90_32 *v1;
    uint64_t v2, v3, v4, v16, v17;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v14, v15;
    void *v9;
    float v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141bd4e90_32 *)sub_14117c1a0(a1, a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144fd53c0();
    v3 = sub_144dc06d0(v1->f0xd4_32, (uint32_t)v2);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    v4 = sub_144ffa0a0(v1, &local_58);
    v5 = local_58;
    v6 = v_fsub32x4(v5, *(uint128_u *)a4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), u128(0x4000000040000000, 0x4000000040000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v4;
    }
    v9 = (void *)sub_144f20050(a2->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0.0f;
    } else {
        v9 = (void *)((void * (*)(FD_ANYARGS))sub_14534ea50)(v9 + 24, a3, 0,   &v11);
        v10 = as_f32((uint32_t)v11);
    }
    v12 = (uint128_t)as_u32(v10 * v10);
    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, &local_68);
    v13 = v_fsub32x4(local_68, v5);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return (uint64_t)v9;
    }
    if (v1->f0x120_8 == 0) {
        sub_1458be320(v1, (uint16_t)a2->f0xa0_32);
    }
    if (v1->f0x11e_8 == 0) {
        v1->f0xd4_32 = (uint32_t)sub_144fd53c0();
        v1->f0xd0_32 = v1->f0xd0_32 + 1;
        v1->f0x11e_8 = 1;
    }
    v16 = sub_1458be360(v1);
    if ((uint8_t)v16 != 0) {
        v1 = (struct s_141bd4e90_32 *)v16;
    } else {
        v17 = sub_144fd53c0();
        v1->f0xd8_32 = v17;
        v1 = (struct s_141bd4e90_32 *)v17;
    }
    return (uint64_t)v1;
}
