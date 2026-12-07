#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370fdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421337c0.h"
#include "americas/src/sub_story/game/audio/audio_14370fd40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

int8_t class_1464fcef0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370fdb0_32 *v1;
    struct s_14370fdb0_33 *v2;
    uint64_t v3, v8, v9;
    uint32_t v4, v7, v11, v12;
    struct s_14370fdb0_34 *v5;
    struct s_14370fdb0_35 *v6;
    struct s_14370fdb0_36 *v10;
    struct s_14370fdb0_37 *v13;
    float v14, v18, v19;
    uint128_t v15, v16, v17;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14370fdb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370fdb0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v3 == 0) {
        return 0;
    }
    v4 = v2->f0x9c_32;
    v5 = (struct s_14370fdb0_34 *)sub_144fe39f0(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14370fdb0_35 *)sub_1451a56d0(((struct class_146628a10 *)(v5->f0x78_64)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x1f0_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0;
        }
    }
    if (v9 != v3) {
        return 0;
    }
    v13 = (struct s_14370fdb0_37 *)sub_14522be80(v4);
    if (v13 != NULL && (int32_t)v13->f0x15f0_32 >= 1) {
        v14 = v13->f0x1604_f32;
        if (v14 != 3.4028235e38f) {
            local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_68, &local_48);
            local_78 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_78, &local_58);
            v15 = v_fsub32x4(local_48, local_58);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = as_f32(rsqrtss(as_u32(v18)));
            return v14 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18)) > this->f0x18_f32;
        }
    }
    return 0;
}
