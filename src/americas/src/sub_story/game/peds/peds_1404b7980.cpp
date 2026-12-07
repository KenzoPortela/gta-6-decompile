#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b7980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

int32_t class_1465b7aa0::vf5()
{
    uint8_t v1, v2, v4, v7, v26, v27, v29, v33, v34, v35, v36, v37, v42, v44, v45;
    struct s_1404b7980_32 *v3;
    uint64_t v5, v6, v8, v9, v10, v11, v19, v21, v22, v25, v31, v40, v43;
    uint32_t v12, v24, v28, v38, v46;
    uint128_t v13, v14, v16, v17;
    struct s_1404b7980_34 *v15;
    float v18, v30;
    struct s_144f9fed0_0 *v20;
    struct s_14501bc50_0 *v23;
    void *v32;
    struct s_1404b7980_35 *v39;
    struct s_140066b50_0 *v41;
    int32_t v47;
    uint64_t local_78;
    uint8_t local_70[8];

    v1 = this->f0x24_8;
    v2 = (v1 & 0xfe) | ((v1 >> 1) & 1);
    this->f0x24_8 = v2;
    v3 = (struct s_1404b7980_32 *)sub_140512ae0();
    if (v3 == NULL) {
        v4 = v2 & 0xc1;
    } else if ((uint8_t)sub_144fa7490() != 0) {
        v4 = v2 & 0xc1;
    } else {
        v5 = ((uint64_t)(sub_144f96b80()));
        v6 = v3->f0x308_64;
        v7 = v3->f0x2a45_8;
        if (v5 != 0) {
            sub_14501bda0(v6, v7, &local_78, v3->f0x2cbc_16, v3->f0x2cbe_8);
            v8 = (uint64_t)&local_78;
            v9 = 0x2cb8;
            v10 = 0x2cba;
            v11 = (uint64_t)local_70;
        } else {
            sub_14501bda0(v6, v7, &local_78, v3->f0x2b58_16, v3->f0x2b5a_8);
            v8 = (uint64_t)&local_78;
            v9 = 0x2b54;
            v10 = 0x2b56;
            v11 = (uint64_t)local_70;
        }
        v12 = *(uint32_u *)&g_14a9b3f50;
        v13 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)v8))))), v12);
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, ((void *)(v11)), *(uint16_u *)(((char *)((void *)v3)) + v9), *(uint8_t *)(((char *)((void *)v3)) + v10));
        v14 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)v11))))), v12);
        v15 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        v16 = v_shuffle32x4(v14, v13, 0, 4, 2, 3);
        v17 = v_fmul32x4(v16, v16);
        v18 = *(float_u *)(this->f0x8_64 + 40);
        v19 = sub_14014c9a0(v15->f0xe94_32, ((void *)(v15->f0xe98_64)), 0x3a696a3c);
        v20 = (struct s_144f9fed0_0 *)((void * (*)(FD_ANYARGS))sub_140040480)(v15, 0x3a696a3c, 0x3a696a3c);
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_78, v3->f0x2b2c_16, v3->f0x2b2e_8);
        if (v20 == NULL) {
            v21 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        } else {
            v22 = sub_144f9fed0(v20);
            v21 = ((uint64_t)(uint32_t)v22 & 0xffffffffffffff00) | ((uint8_t)v22 ^ 1);
        }
        v23 = (struct s_14501bc50_0 *)local_78;
        v24 = *(uint32_u *)&g_14a9b3f50;
        v25 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(v23))), 0, 0.5f, v24);
        v26 = (uint8_t)v21 ^ 1;
        if ((uint8_t)v25 != 0) {
            v27 = v21;
        } else {
            v28 = *(uint32_u *)(this->f0x8_64 + 32);
            if ((uint8_t)sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(v23))), 0, v28, 0.5f, v24, 0) == 0) {
                v27 = v21;
            } else {
                v27 = 1;
            }
        }
        v29 = (uint8_t)v25 & v26;
        v30 = v18 * v18;
        if (this->f0x10_64 == 0) {
            v31 = 0;
        } else {
            v32 = (void *)this->f0x18_64;
            if (v32 == NULL) {
                v31 = 0;
            } else {
                v31 = *(uint8_t *)v32;
            }
        }
        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v30;
        v34 = (uint8_t)v21 | (uint8_t)v31;
        v35 = this->f0x24_8;
        v36 = (((v34 & v33) << 4) & (uint8_t)(((v31 & 0xffffffffffffff00) | v35) << 3)) | ((v35 & 0xf7) | (uint8_t)(((v21 & 0xffffffffffffff00) | v34) << 3));
        if ((((v35 & 4) == 0) & ((uint8_t)v19 & v29)) == 1) {
            v37 = v36 | ((v35 & 2) ^ 2);
        } else {
            v37 = v27 == 0 ? (uint32_t)v36 : (uint32_t)(v36 & 0xd9);
        }
        v38 = (v37 & 8) != 0 ? (uint32_t)((v37 & 0xc9) | (uint8_t)(v29 == 0 ? (uint32_t)(v37 & 4) : 4)) : (uint32_t)v37;
        v4 = ((uint8_t)v38 & 0xef) | (((((uint8_t)v38 & 0x10) >> 4) & v33) << 4);
    }
    this->f0x24_8 = v4;
    v39 = (struct s_1404b7980_35 *)sub_14520d610();
    if (v39 != NULL) {
        if ((v4 & 0x20) == 0) {
            v40 = sub_144e6ea40(v39->f0x9c_32);
            if (v40 != 0) {
                v41 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v40)));
                if ((uint8_t)sub_140066b50(v41, 0x57fc245b) != 0) {
                    v42 = 0;
                } else {
                    v43 = sub_140066b50(v41, 0x157fc245b);
                    v42 = (uint8_t)v43 ^ 1;
                }
                v44 = this->f0x24_8;
                if ((((v44 & 2) == 0) | v42) == 0) {
                    v45 = v44 | 0x20;
                    this->f0x24_8 = v45;
                    v4 = v45;
                } else {
                    v4 = v44;
                }
            }
        }
    }
    if ((v4 & 2) != 0 && (v4 & 1) != 0) {
        v46 = *(uint32_u *)(this->f0x8_64 + 36);
    } else {
        v47 = this->f0x20_32;
        if (v47 <= 0) {
            return v47;
        }
        v46 = v47 - 1;
    }
    this->f0x20_32 = v46;
    return v46;
}
