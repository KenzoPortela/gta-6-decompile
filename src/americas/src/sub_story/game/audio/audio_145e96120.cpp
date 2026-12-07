#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e96120.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/physics/physics_145974990.h"
#include "americas/src/sub_story/game/audio/audio_145da2270.h"

uint64_t class_146707560::sub_145e96120()
{
    struct s_145e96120_32 *v1;
    struct s_145e96120_33 *v2;
    struct s_145e96120_34 *v3;
    uint32_t v4, v10, v17, v23, v26, v27, v28, v29, v30, v31;
    struct s_1454f86a0_0 *v5;
    uint64_t v6, v7, v8, v33;
    struct s_14075e560_0 *v9;
    void *v11;
    bool v12, v32;
    uint128_t v13, v15, v16, v18, v19, v20, v21, v22;
    float v14, v25;
    uint8_t v24;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint64_t local_80;

    v1 = (struct s_145e96120_32 *)sub_141741680(this);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145e96120_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_145e96120_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
    if (v3 == NULL || v3->f0x9b8_64 == 0) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x9c0_32;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_98);
    v5 = (struct s_1454f86a0_0 *)sub_1454f86a0(((struct s_140005030_32 *)(local_a8)), *(uint32_u *)(*(uint64_u *)local_98 + 96), 0);
    if (*(uint32_u *)local_a8 != v4) {
        return (uint64_t)v5;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) != 1) {
        v6 = ((int8_t (*)(FD_ANYARGS))sub_145975070)(this, v3, 0);
        if ((uint8_t)v6 == 0) {
            return v6;
        }
        if (*(uint32_u *)(this->f0x8_64 + 56) - 1 >= 2) {
            sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_80);
            v7 = this->sub_1416e29e0(((struct class_1463cd830 *)(local_80)));
            if ((uint8_t)v7 == 0) {
                return v7;
            }
            v8 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)v3))->vf67(0)));
            v9 = (struct s_14075e560_0 *)sub_144f91750(this->f0xf0_32);
            v10 = *(uint32_u *)(this->f0x8_64 + 56);
            if (v10 - 3 > 1) {
                if (v10 == 0) {
                    v11 = ((char *)((void *)this)) + 224;
                    v12 = v9 == NULL;
                    if (v12) {
                        sub_1404f8150(((struct s_1404f8150_0 *)(v11)), ((struct s_1401a1ca0_37 *)(local_a8)));
                        ((uint128_t (*)(FD_ANYARGS))sub_14075e430)(v11,   &v13);
                        v14 = as_f32((uint32_t)v13);
                    } else {
                        sub_144f92060(((uint64_t)(v9)), ((struct s_1401a1ca0_37 *)(local_a8)));
                        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v9,   &v15);
                        v14 = as_f32((uint32_t)v15);
                    }
                    local_ac = 0;
                    if ((v3->f0xd0_32 & 0x1fc0000) != 0x180000) {
                        v16 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        v17 = v1->f0x54_32;
                        v18 = v1->f0x50_32;
                        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v20 = sub_145da2270(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, v9, *(uint16_u *)(v12 ? (uint64_t)v11 : (uint64_t)v9 + 76));
                        local_ac = (uint32_t)as_u128(atan2f(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v17));
                        v21 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v16), v_shuffle32x4(v20, v20, -1, -1, 4, -1));
                    } else {
                        sub_1408fd000(v3, local_98, &local_ac);
                        v21 = *(uint128_t *)local_98;
                    }
                    v22 = *(uint128_t *)local_a8;
                    v23 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v22) & v_fcmp_ole32x4(v22, v_fadd32x4(v21, u128(0x358637bd358637bd, 0x358637bd358637bd))));
                    v24 = ~(uint8_t)v23;
                    v1 = (struct s_145e96120_32 *)(((uint64_t)v23 & 0xffffffffffffff00) | v24);
                    if ((v24 & 7) != 0) {
                        return (uint64_t)v1;
                    }
                    v25 = as_f32(local_ac) - v14;
                    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000))), v25))) {
                        return (uint64_t)v1;
                    }
                }
            } else {
                if (v9 == NULL) {
                    return v10;
                }
                if (v8 != (uint64_t)v9) {
                    return v10;
                }
            }
        }
    }
    v26 = this->f0xa0_32;
    v27 = v26 | 0x8000;
    this->f0xa0_32 = v27;
    if ((v26 >> 18) & 1) {
        v28 = v27;
        v1 = (struct s_145e96120_32 *)(uint64_t)v26;
        this->f0xa0_32 = v28 | 1;
        return (uint64_t)v1;
    }
    v29 = *(uint32_u *)&g_14ab440b0;
    v1 = (struct s_145e96120_32 *)(uint64_t)*(uint32_u *)&g_14ab440b4;
    for (;;) {
        if ((uint32_t)(uint64_t)v1 == v29) {
            v30 = v27;
            break;
        }
        v31 = atomic_cas32((uint64_t)&g_14ab440b4, (uint32_t)(uint64_t)v1, (uint32_t)((uint64_t)v1 + 1));
        v32 = (uint32_t)(uint64_t)v1 == v31;
        v33 = v32 ? (uint64_t)v1 : (uint64_t)v31;
        if ((uint32_t)(uint64_t)v1 == v31) {
            v1 = (struct s_145e96120_32 *)(uint64_t)(uint32_t)v33;
            *(ptr_u *)(*(uint64_u *)&g_14ab440b8 + ((uint64_t)v1 << 3)) = this;
            v30 = this->f0xa0_32;
            break;
        }
        v1 = (struct s_145e96120_32 *)v33;
    }
    v28 = v30 | 0x40000;
    this->f0xa0_32 = v28 | 1;
    return (uint64_t)v1;
}
