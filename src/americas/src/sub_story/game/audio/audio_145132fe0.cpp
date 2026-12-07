#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145132fe0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/audio/audio_140270e30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140874810.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void class_146535930::vf84(uint32_t a2, uint16_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_145134930_0 *v1;
    uint64_t v2, v7;
    struct s_145132fe0_32 *v3;
    uint32_t v4, v12, v23;
    struct s_145132fe0_33 *v5;
    struct s_1402c4ea0_0 *v6;
    uint128_t v8, v10, v11, v17, v18, v21, v22;
    void *v9, *v13, *v15, *v16, *v19;
    v256_t v14, v20;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[64];
    uint8_t local_a8[64];
    uint8_t local_68[16];

    v1 = (struct s_145134930_0 *)a6;
    v2 = a5;
    local_104 = a2;
    if ((this->f0x154_8 & 1) == 0) {
        sub_145134930(v1, 0, 1); return;
    }
    v3 = (struct s_145132fe0_32 *)this->f0x48_64;
    if (v3 == NULL) {
        sub_145134930(v1, 0, 1); return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_145044930(v3->f0x30_8, v4) != 0) {
        sub_145134930(v1, 0, 1); return;
    }
    v5 = (struct s_145132fe0_33 *)sub_14515d910(v4);
    if (v5 != NULL) {
        v6 = (struct s_1402c4ea0_0 *)v3->f0x38_64;
        if ((void *)v6 == this) {
            v7 = ((uint64_t (*)(FD_ANYARGS))sub_1402c4ea0)(v6,   &v8);
            if (v7 == (uint64_t)this) {
                v9 = (void *)v5->f0xc0_64;
                if (v9 != NULL) {
                    v10 = insert128(v8, as_u32((float)(int32_t)((uint32_t)(uint8_t)a3 + 1) / (float)(int32_t)(uint32_t)(uint8_t)(a3 >> 8)), 0, 32);
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v11);
                    v12 = (uint32_t)(uint16_t)v11 | 0x10000;
                    sub_14026db50(local_f8, ((struct s_14002cd70_0 *)(this)), v12);
                    sub_14026e160(local_68, ((struct s_14002cd70_0 *)(this)), v12);
                    v13 = ((char *)((void *)this)) + 80;
                    v14 = *(v256_u *)v13;
                    v15 = ((char *)((void *)this)) + 96;
                    *(v256_u *)&local_a8[16] = *(v256_u *)v15;
                    *(v256_u *)local_a8 = v14;
                    v16 = ((char *)((void *)this)) + 128;
                    v17 = *(uint128_t *)v16;
                    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
                    sub_144e43930(((struct s_14002cd70_0 *)(this)), ((struct s_14016a100_0 *)(&local_100)));
                    v19 = (void *)this->f0x20_64;
                    if (v19 == NULL) {
                        v20 = *(v256_u *)v13;
                        *(v256_u *)&local_e8[16] = *(v256_u *)v15;
                        *(v256_u *)local_e8 = v20;
                        v21 = *(uint128_t *)v16;
                        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
                    } else {
                        VCALL(v19, 39)(v19, local_e8, local_100);
                    }
                    VCALL(v9, 3)(v9, a2, *(uint32_u *)a4, v10, local_f8, local_68, local_a8, local_e8, v2, v1);
                    return;
                }
            }
        }
    }
    if (this->f0x155_8 != 13) {
        sub_145134930(v1, 0, 1); return;
    }
    v23 = v3->f0x9c_32;
    if ((uint8_t)sub_144ed9fc0(v23) == 0) {
        sub_145134930(v1, 0, 1); return;
    }
    if ((*(uint32_u *)(((char *)(sub_1450f21c0(v23))) + 1196) & 0xf) == 6) {
        if ((uint8_t)sub_14501ce00(v23) != 0) {
            if ((*(uint8_t *)(sub_144dd1230(v23) + 16) & 1) != 0) {
                sub_140270e30(v23, this, ((uint64_t)(&local_104)), *(uint32_u *)a4, ((uint64_t)(v1)));
            }
        }
    }
    sub_145134930(v1, 0, 1); return;
}
