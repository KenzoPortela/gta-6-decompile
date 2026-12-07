#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a56980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/audio/audio_1443ba490.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_146404350::vf21()
{
    struct s_141a56980_32 *v1;
    uint32_t v2, v6, v7, v8, v10;
    void *v3;
    struct s_141a56d20_1 *v4;
    struct s_141a56980_33 *v5;
    uint64_t v9, v11, v12, v13;
    bool v14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141a56980_32 *)this->f0x10_64;
    v2 = this->f0x418_32;
    v3 = ((char *)((void *)this)) + 640;
    if (v2 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v2 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_141a56d20_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    v8 = (uint32_t)sub_141a56b20(((struct s_1403fb050_0 *)(v3)), v1, v4);
    if (v8 == 0) {
        v9 = this->f0x5f0_64;
        if (!((v9 >> 10) & 1)) {
            v10 = 0;
            sub_144ecf9b0();
            return v10;
        }
        v11 = v9 & 0xfffffffffffffbff;
    } else {
        if (v8 == 1) {
            v10 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            sub_144ecf9b0();
            return v10;
        }
        v12 = this->f0x5f0_64;
        if (!((v12 >> 10) & 1)) {
            v12 = v12 | 0x400;
            this->f0x5f0_64 = v12;
        }
        if (v8 != 2 && (this->f0xd0_32 & 0x1fc0000) == 0x40000) {
            if ((uint8_t)(((uint32_t)v12 >> 11) & 1) != (uint8_t)(v8 == 2)) {
                v12 = (v12 & 0xfffffffffffff7ff) | ((uint32_t)(v8 == 2) << 11);
                this->f0x5f0_64 = v12;
            }
        } else {
            v13 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
            if ((*(uint8_t *)(v13 + 99) & 2) == 0) {
                *(uint8_t *)(v13 + 98) = 1;
                v12 = this->f0x5f0_64;
            }
            if ((uint8_t)(v8 == 2) != (uint8_t)(((uint32_t)v12 >> 11) & 1)) {
                v12 = (v12 & 0xfffffffffffff7ff) | ((uint32_t)(v8 == 2) << 11);
                this->f0x5f0_64 = v12;
            }
        }
        v14 = v8 == 4;
        if ((uint8_t)v14 == (uint8_t)(((uint32_t)v12 >> 23) & 1)) {
            v10 = 0;
            sub_144ecf9b0();
            return v10;
        }
        v11 = ((uint32_t)v14 << 23) | (v12 & 0xffffffffff7fffff);
    }
    this->f0x5f0_64 = v11;
    v10 = 0;
    sub_144ecf9b0();
    return v10;
}

int32_t sub_141a56b20(struct s_141a56b20_0 *a1, struct s_141813040_1 *a2, struct s_141a56d20_1 *a3)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint32_t v1, v15;
    v256_t v2, v3;
    float v4, v5;
    void *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v16;
    uint8_t v13, v14;
    uint8_t local_f48[3828];

    if ((a1->f0x1c_8 & 4) == 0) {
        v1 = 0;
    } else {
        v2 = concat256_128(ymm0h, xmm0);
        v3 = v_eq32x8(v2, v2);
        a1->f0x13c_32 = *(uint32_u *)&g_14abbef40;
        *(uint64_u *)local_f48 = 0xffffffff;
        *(uint32_u *)&local_f48[8] = 0;
        *(uint128_t *)&local_f48[16] = 0;
        *(uint32_u *)&local_f48[1568] = 64;
        *(v256_u *)&local_f48[1588] = v3;
        *(v256_u *)&local_f48[1620] = v3;
        *(v256_u *)&local_f48[1652] = v3;
        *(v256_u *)&local_f48[1684] = v3;
        *(uint32_u *)&local_f48[1584] = 1;
        *(uint32_u *)&local_f48[1716] = 0;
        *(uint32_u *)&local_f48[3824] = 0;
        if ((uint8_t)sub_1411dd820(a1, ((struct s_1411dd820_1 *)(local_f48))) == 0) {
            return 1;
        }
        v4 = *(float_u *)&local_f48[8];
        v5 = *(float_u *)&g_149c3a934;
        v6 = ((char *)((void *)a1)) + 288;
        v7 = v_fsub32x4(*(uint128_t *)&local_f48[16], *(uint128_u *)v6);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 * v5 <= as_f32((uint32_t)v10)), (uint128_t)as_u32(v4), insert128(v10, as_u32(f32_sqrt(as_f32((uint32_t)v10)) + v4), 0, 32));
        v12 = a1->f0x134_32;
        v13 = (*(uint32_u *)&local_f48[4] != 1) | (uint8_t)((uint32_t)v_fcmp_ole32x4(0, v12) & (uint32_t)v_fcmp_olt32x4(v12, v11));
        if ((v13 & 1) != 0 || as_f32((uint32_t)v11) > a1->f0x138_f32) {
            v14 = (uint8_t)sub_141a56d20(a1, a3);
            if (((v13 | v14) & 1) != 0) {
                if (v14 == 0) {
                    v15 = 2;
                    goto L_b6;
                }
                sub_141813040(a1, a2, 1);
                return 1;
            }
            v16 = __clobbered_xmm3;
        } else {
            v16 = 0;
        }
        if (a1->f0x140_8 != 1 || a1->f0x142_8 != 1) {
            v15 = 3;
        } else {
            if ((uint8_t)sub_1443ba490(a1, ((struct s_1443ba490_1 *)(local_f48)), __noarg, v16) != 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)v6;
                a1->f0x141_8 = 1;
                return 4;
            }
            v15 = 3;
        }
    L_b6:
        *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)v6;
        a1->f0x141_8 = 1;
        *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
        v1 = v15;
    }
    return v1;
}

int8_t sub_141a56d20(void *a1, struct s_141a56d20_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    uint8_t local_24[4];
    uint64_t local_20;
    uint128_t local_18;

    if (*(uint8_t *)(((char *)(a1)) + 320) == 1 && *(uint8_t *)(((char *)(a1)) + 322) == 0) {
        if (a2 == NULL) {
            local_20 = 0;
            local_18 = *(uint128_t *)(((char *)(a1)) + 288);
            v1 = sub_144decf20(&local_18, &local_20, local_24, 0);
        } else if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
            v2 = a2->f0xa0_32;
            v1 = sub_144d9d7a0((uint16_t)v2, v2 >> 16);
        } else {
            v1 = 0;
        }
        v3 = (uint8_t)v1 ^ 1;
    } else {
        v3 = 0;
    }
    return v3;
}
