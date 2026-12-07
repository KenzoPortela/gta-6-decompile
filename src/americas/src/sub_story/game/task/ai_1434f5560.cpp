#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f5560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/text/text_1403df080.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14092d890.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/task/ai_1425711d0.h"
#include "americas/src/sub_story/game/task/ai_1434e9a80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int32_t class_146416460::vf28()
{
    struct s_1434f5560_32 *v1;
    struct s_1434f5560_33 *v2;
    uint32_t v3, v6, v9, v11, v26, v29, v31;
    struct s_1434f5560_34 *v4;
    struct s_1434f5560_35 *v5;
    struct s_14092d890_0 *v7;
    struct s_140da82c0_0 *v8;
    int32_t v10;
    uint64_t v12;
    struct s_1434f5560_38 *v13;
    void *v14, *v15, *v17;
    v256_t v16, v21;
    uint128_t v18, v19, v20, v22, v23, v24, v27, v28;
    struct s_1434f5560_39 *v25;
    struct s_1434f5560_36 *v30;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[32];

    v1 = (struct s_1434f5560_32 *)this->f0x10_64;
    v2 = (struct s_1434f5560_33 *)sub_141a2c9d0(this);
    if (v2 == NULL) {
        return 1;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1434f5560_34 *)sub_144e371c0(v3);
    v5 = (struct s_1434f5560_35 *)sub_144dd79f0(v3);
    if (v5 == NULL) {
        v6 = v3;
    } else {
        v7 = (struct s_14092d890_0 *)v5->f0x11e8_64;
        if (v7 == NULL) {
            v6 = v3;
        } else {
            sub_14092d890(v7);
            v6 = v1->f0x9c_32;
        }
    }
    v8 = (struct s_140da82c0_0 *)sub_1450bd950(v6);
    if (v8 != NULL) {
        sub_140da82c0(v8, 1);
    }
    v4->f0x14_8 = v4->f0x14_8 | 4;
    if (this->f0x1d0_8 == 1) {
        if (this->f0x1d1_8 == 0) {
            v9 = this->f0x1c8_32;
            v10 = *(uint32_u *)&g_14abbef40;
        } else {
            v11 = *(uint32_u *)&g_14abbef40;
            this->f0x1c8_32 = v11;
            this->f0x1d1_8 = 0;
            v9 = v11;
            v10 = v11;
        }
        if ((int32_t)(v9 + this->f0x1cc_32) <= v10) {
            if ((int32_t)v2->f0x78_32 < 0) {
                return 1;
            }
            v12 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
            if (v12 == 0) {
                return 1;
            }
            v13 = (struct s_1434f5560_38 *)sub_141a2c9d0(this);
            local_c8 = *(uint128_t *)(((char *)((void *)v13)) + 96);
            local_d8 = *(uint128_t *)(((char *)((void *)v13)) + 128);
            v14 = (void *)v13->f0x70_64;
            if (v14 != NULL) {
                v15 = ((char *)(v14)) + 64;
                v16 = *(v256_u *)v15;
                v17 = ((char *)(v14)) + 80;
                *(v256_u *)&local_a8[16] = *(v256_u *)v17;
                *(v256_u *)local_a8 = v16;
                v18 = *(uint128_t *)(((char *)(v14)) + 112);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
                *(uint128_t *)&local_a8[48] = v20;
                sub_1425711d0(((struct s_140005a50_0 *)(&local_c8)), local_a8);
                v21 = *(v256_u *)v15;
                *(v256_u *)&local_a8[16] = *(v256_u *)v17;
                *(v256_u *)local_a8 = v21;
                *(uint128_t *)&local_a8[48] = v20;
                sub_1425711d0(((struct s_140005a50_0 *)(&local_d8)), local_a8);
            }
            v22 = v_fsub32x4(local_d8, local_c8);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (!(100000000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
                return 1;
            }
            v25 = (struct s_1434f5560_39 *)sub_145033e90(((void *)(v12)));
            v26 = v25->f0x10_32;
            local_b8 = *(uint128_t *)v25;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v26, 1,   &v27);
            v28 = local_d8;
            *(ptr_u *)local_68 = local_a8;
            *(ptr_u *)&local_68[8] = (void *)sub_1434e9a80;
            *(ptr_u *)local_a8 = v1;
            *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            *(uint128_t *)&local_a8[16] = v28;
            *(uint32_u *)&local_a8[32] = v27;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
            return 1;
        }
    }
    v29 = v1->f0x9c_32;
    v30 = (struct s_1434f5560_36 *)sub_144fa1860(v29);
    if (v30 == NULL || (v30->f0xe48_8 & 0x40) == 0) {
        v31 = 0;
    } else {
        *(uint8_t *)(((char *)(sub_144e371c0(v29))) + 98) = 1;
        v31 = 0;
    }
    return v31;
}
