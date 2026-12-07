#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457bae90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb390.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/audio/audio_1413a8e60.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

uint64_t class_146343860::vf7()
{
    struct s_1457bae90_32 *v1;
    uint64_t v2, v3, v4, v16, v17;
    struct s_1457bae90_33 *v5;
    struct s_1457bae90_34 *v6;
    struct s_1409c9560_2 *v7;
    struct s_1457bae90_35 *v8;
    struct s_1409c9560_3 *v9;
    uint16_t v10, v11;
    struct s_1457bae90_39 *v12;
    float v13, v14, v19, v20;
    uint128_t v15;
    void *v18;
    uint32_t v21;
    uint64_t local_60;

    v1 = (struct s_1457bae90_32 *)this->f0x8_64;
    sub_144e523e0(&local_60, v1->f0xf8_16);
    v2 = local_60;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    local_60 = v4;
    this->f0xc4_64 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v3, (uint32_t)v4, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), 0x3480000035000000, 0x4000000041000000);
    v5 = (struct s_1457bae90_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = (struct s_1457bae90_34 *)v5->f0x90_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v8 = (struct s_1457bae90_35 *)v6->f0x20_64;
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1409c9560_2 *)v8->f0x28_64;
        }
    }
    v5 = (struct s_1457bae90_33 *)v5->f0xb8_64;
    if (v5 != NULL) {
        v5 = ((struct s_1457bae90_33 *)(*(ptr_u *)(((char *)((void *)v5)) + 32)));
        if (v5 == NULL) {
            v9 = NULL;
        } else {
            v9 = ((struct s_1400b2bd0_32 *)(*(ptr_u *)(((char *)((void *)v5)) + 40)));
        }
    } else {
        v9 = NULL;
    }
    if (v7 == NULL) {
        return (uint64_t)v5;
    }
    v5 = (struct s_1457bae90_33 *)sub_1413a8e60(v1, v7, v9, 0x651df323, 1);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v5 = (struct s_1457bae90_33 *)sub_1403744e0(v5);
    v10 = *(uint16_u *)(((char *)((void *)v5)) + 8);
    this->f0xd0_8 = (this->f0xd0_8 & 0xef) | ((v10 != 0) << 4);
    this->f0xb8_64 = 0;
    if (v10 == 0) {
        return (uint64_t)v5;
    }
    v11 = *(uint16_u *)(((char *)((void *)v5)) + 8);
    if (v11 == 0) {
        return (uint64_t)v5;
    }
    v12 = ((struct s_140005030_32 *)(*(ptr_u *)v5));
    v5 = (struct s_1457bae90_33 *)sub_1401ebf30(v12->f0x0_32, v12->f0x4_32);
    if (v5 == NULL) {
        v13 = 0.0f;
        v14 = 0.0f;
    } else {
        v15 = v_fmul32x4((uint128_t)*(uint64_u *)(((char *)((void *)v5)) + 16), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        this->f0xb8_64 = v15;
        v13 = as_f32((uint32_t)v15);
        v14 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
    }
    if (v11 == 1) {
        return (uint64_t)v5;
    }
    v16 = (uint64_t)v11 - 1;
    v17 = 0;
    do {
        v18 = ((char *)((void *)v12)) + (v17 << 3);
        v5 = (struct s_1457bae90_33 *)sub_1401ebf30(*(uint32_u *)(((char *)(v18)) + 8), *(uint32_u *)(((char *)(v18)) + 12));
        if (v5 != NULL) {
            v19 = 0.017453292f * *(float_u *)(((char *)((void *)v5)) + 16);
            if (v13 > v19) {
                this->f0xb8_f32 = v19;
                v13 = v19;
            }
            v20 = 0.017453292f * *(float_u *)(((char *)((void *)v5)) + 20);
            v21 = as_u32(v20);
            if (v20 > v14) {
                this->f0xbc_f32 = v20;
                v14 = as_f32(v21);
                goto continue_b24;
            }
        }
    continue_b24:
        v17 = v17 + 1;
    } while (v16 != v17);
    return (uint64_t)v5;
}
