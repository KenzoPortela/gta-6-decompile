#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420204b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c32d0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"

int32_t class_1464015b0::vf2(struct s_1420204b0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v7, v8, v11;
    struct s_1420204b0_33 *v2;
    struct s_1420204b0_34 *v3;
    void *v4;
    uint8_t v5;
    struct s_1420204b0_35 *v6;
    v256_t v9, v10;
    float v12, v13;
    uint128_t v14, v15, v16, v17;
    uint8_t local_21;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        if (v1 != 1) {
            return 0;
        }
        if ((a2->f0x42_8 & 1) != 0) {
            return 0;
        }
        v2 = ((struct s_1400c9040_32 *)(*(ptr_u *)(this->f0x8_64 + 160)));
        v3 = (struct s_1420204b0_34 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v2->f0x9c_32))));
        if (*(uint64_u *)&g_14abbef18 != (uint64_t)v3) {
            if ((uint8_t)sub_1430c32d0(v3, 0, v3->f0x88_32) != 0) {
                return 0;
            }
        } else {
            v4 = (void *)v3->f0x18_64;
            if (v4 == NULL || (*(uint8_t *)v4 & 1) != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_144ee2e60(((void *)(this->f0x8_64)), 0) != 0) {
            return 0;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451461e0)(v2, 0)   == 0) {
            v5 = v2->f0x30_8;
            v6 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v7 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) << 2;
            v8 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v7 >> 5) << 2)) >> ((uint8_t)v7 & 0x1f);
            if ((((v8 & 4) >> 2) | (((v8 & 2) >> 1) | (v8 & 1))) == 0) {
                sub_144f97b70(((void *)(sub_144d9fa40(v2->f0x9c_32))), &local_21);
                if (local_21 >= 4) {
                    return 0;
                }
            }
        }
        this->f0x230_8 = 1;
        v9 = *(v256_u *)a2;
        v10 = *(v256_u *)(((char *)((void *)a2)) + 48);
        *(v256_u *)(((char *)((void *)this)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)(((char *)((void *)this)) + 32) = v9;
        *(v256_u *)(((char *)((void *)this)) + 80) = v10;
        v11 = a2->f0x40_32;
        this->f0x198_32 = (v11 >> 7) & 1;
        this->f0x1d0_32 = v11 & 1;
        this->f0x208_32 = (v11 >> 1) & 1;
        rbx = 0;
        return (rbx & 0xffffffffffffff00) | 1;
    }
    memcpy(((char *)((void *)this)) + 112, a2, 240);
    v12 = this->f0x100_f32;
    v13 = this->f0x104_f32;
    this->f0x190_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v12), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v12, 1000.0f)), 0, 32), 0x447a0000);
    this->f0x194_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v13), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v13, 1000.0f)), 0, 32), 0x447a0000);
    v14 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 264), (uint128_t)this->f0x110_32, 0, 4, 2, 3);
    v15 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
    this->f0x1c8_64 = v_select32x4(v_fcmp_olt32x4(0, v14) & v_fcmp_olt32x4(v15, u128(0x447a0000447a0000, 0x447a0000447a0000)), v15, u128(0x447a0000447a0000, 0x447a0000447a0000));
    v16 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 268), (uint128_t)this->f0x114_32, 0, 4, 2, 3);
    v17 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
    this->f0x200_64 = v_select32x4(v_fcmp_olt32x4(0, v16) & v_fcmp_olt32x4(v17, u128(0x447a0000447a0000, 0x447a0000447a0000)), v17, u128(0x447a0000447a0000, 0x447a0000447a0000));
    return (rbx & 0xffffffffffffff00) | 1;
}
