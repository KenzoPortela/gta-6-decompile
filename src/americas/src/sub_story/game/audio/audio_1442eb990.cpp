#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442eb990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/text/text_140e789a0.h"
#include "americas/src/sub_story/game/network/network_1417e1f70.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf45b0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/peds/peds_1442c74d0.h"
#include "americas/src/sub_story/game/audio/audio_1442ebff0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/text/text_14519eaa0.h"

void class_1465caac0::vf4(uint64_t a2, uint64_t a3)
{
    struct s_1442eb990_32 *v1;
    struct s_1442eb990_33 *v2;
    float v3;
    uint128_t v4;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->vf4(((void *)(a2)), a3);
    v1 = (struct s_1442eb990_32 *)sub_144ecff10(((struct s_140051d40_34 *)(this->f0x8_64)));
    sub_1442ebee0(this, v1->f0x9c_32);
    v2 = (struct s_1442eb990_33 *)this->f0x20_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140e789a0(v2->f0x3c_32) != 0) {
            v3 = v2->f0x78_f32;
            ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v1,   &v4);
            this->f0x5c_f32 = v3 + as_f32((uint32_t)v4);
            sub_1442c2a30(((struct s_140ea2340_32 *)(this)));
            this->f0x60_8 = this->f0x60_8 & 0xf7;
        }
    }
    return;
}

uint64_t class_1465caac0::vf6()
{
    struct s_1442eba10_32 *v1;
    struct s_1442c47c0_0 *v2;
    uint32_t v3, v8;
    uint64_t v4, v12, v15, v27;
    int32_t v5, v14;
    uint8_t v6, v9;
    uint128_t v7, v10, v19, v20, v21, v22, v23, v24, v25, v26;
    float v11;
    struct s_1442eba10_33 *v13;
    struct s_1442eba10_34 *v16;
    struct s_1442eba10_35 *v17;
    void *v18;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[92];

    v1 = (struct s_1442eba10_32 *)sub_144ecff10(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442c47c0_0 *)this->f0x20_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x9c_32;
    v4 = sub_140a39500(v3);
    if ((uint8_t)v4 == 0 || this->f0x34_32 != 0x8451f94f) {
        return v4;
    }
    v5 = this->f0x50_32;
    if (v5 < 0) {
        v6 = this->f0x60_8;
        if ((v6 & 1) == 0) {
            v7 = *(uint128_t *)(((char *)((void *)this)) + 64);
            v8 = movemask32x4(v_fcmp_oeq32x4(v7, 0));
            v9 = ~(uint8_t)v8;
            if ((v9 & 7) == 0) {
                return ((uint64_t)v8 & 0xffffffffffffff00) | v9;
            }
            v10 = v_shuffle64x2(v7, v7, 1, 2);
            local_128 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_128, local_118);
            v11 = as_f32((uint32_t)v10) - *(float_u *)&local_118[8];
            if (!(0.2f > as_f32((uint32_t)(insert128(v10, as_u32(v11), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                v12 = (uint32_t)!(v11 > 0.0f) + 1;
            } else {
                v12 = 0;
            }
            return sub_1442c77d0(((struct s_1442c4910_0 *)(v2)), v12, 0);
        }
        v13 = (struct s_1442eba10_33 *)sub_144da10f0(v3);
        if (v13 != NULL && (v13->f0x3c0_8 & 8) != 0) {
            v14 = v13->f0x3b8_32;
            if (v14 >= 1) {
                v15 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v13)) + (v15 << 2) + 850) << 16 == 0x430000) goto L_b19;
                    v15 = v15 + 1;
                } while ((uint64_t)v14 != v15);
            }
        }
        if ((v6 & 0x10) == 0) {
            v16 = (struct s_1442eba10_34 *)sub_144dd79f0(v3);
            if (v16 != NULL) {
                v17 = (struct s_1442eba10_35 *)v16->f0x11e8_64;
                if (v17 != NULL) {
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_118))->ctor_5();
                    if ((uint8_t)sub_145156580(v17->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v17->f0x2760_8, *(uint32_u *)&local_118[64], *(uint32_u *)&local_118[88]) != 0) {
                        *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)(((char *)((void *)v17)) + 0x27a0);
                    }
                }
            }
        }
    L_b19:
        v18 = ((char *)((void *)this)) + 64;
        v19 = *(uint128_t *)v18;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
            local_138 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_138, local_118);
            v1 = (struct s_1442eba10_32 *)sub_1442c77d0(((struct s_1442c4910_0 *)(v2)), (uint32_t)!(as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)) > *(float_u *)&local_118[8]) + 1, 0);
        } else {
            local_148 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_148, local_118);
            v20 = *(uint128_t *)local_118;
            v21 = *(uint128_t *)(((char *)((void *)v2)) + 160);
            v22 = *(uint128_t *)(((char *)((void *)v2)) + 176);
            local_168 = v22;
            local_158 = v21;
            local_178 = v20;
            v23 = sub_142bf31b0(&local_158, &local_168, &local_178);
            v24 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            local_198 = v21;
            local_188 = v24;
            local_1a8 = v20;
            if (!(as_f32((uint32_t)sub_142bf45b0(&local_188, &local_198, &local_1a8)) > as_f32((uint32_t)v23))) {
                v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v24 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v22);
            }
            *(uint128_t *)v18 = v24;
            v1 = (struct s_1442eba10_32 *)((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v1,   &v26);
            this->f0x48_f32 = as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)) + as_f32((uint32_t)v26);
        }
    } else {
        v27 = sub_1442c47c0(v2, (uint32_t)v5);
        sub_1442c77d0(((struct s_1442c4910_0 *)(this->f0x20_64)), (uint32_t)v27, 0);
        v1 = (struct s_1442eba10_32 *)sub_1442ebda0(this);
        if ((uint8_t)(uint64_t)v1 != 0) {
            this->f0x50_32 = 0xffffffff;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1442ebda0(struct class_1465caac0 *a1)
{
    uint64_t rsi;
    int32_t v1;
    uint32_t v2, v4, v6, v7, v10;
    uint64_t v3, v9;
    struct s_1442ebda0_32 *v5;
    void *v8;
    float v11, v12;
    uint8_t local_68[12];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x50_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 < 0) {
        return v2;
    }
    v3 = (int64_t)v1 * 20;
    v4 = *(uint32_u *)(g_149a9f9f0 + v3);
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL || *(uint32_u *)(g_149a9f9f4 + v3) == 0 || *(uint32_u *)(g_149a9f9f8 + v3) == -1) {
        return v2;
    }
    v9 = v6 * v5->f0x8_32;
    v10 = (uint32_t)sub_1442c47c0(((struct s_14014f820_33 *)(a1->f0x20_64)), (uint32_t)v1);
    if (v10 == 0) {
        return v2;
    }
    local_48 = *(uint128_t *)(((char *)(v8)) + v9 + 112);
    sub_144dc3790(&local_48, local_68);
    v11 = *(float_u *)&local_68[8];
    local_58 = *(uint128_t *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 112);
    sub_144dc3790(&local_58, local_68);
    v12 = *(float_u *)&local_68[8];
    if (v10 != 1 || !(v12 > v11)) {
        v2 = ((uint64_t)local_68 & 0xffffffffffffff00) | ((v10 != 2) | !(v11 > v12));
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_1442ebee0(struct class_1465caac0 *a1, uint32_t a2)
{
    struct s_1442ebee0_32 *v1;
    uint32_t v2;
    uint8_t local_10c[4];
    uint8_t local_108[49];
    uint8_t local_c8[12];

    v1 = (struct s_1442ebee0_32 *)sub_144d9f7c0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x6ed0_32;
        *(uint32_u *)local_108 = v2;
        *(uint64_u *)&local_108[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_108)), v2);
        *(uint32_u *)&local_108[4] = 0x3f000000;
        v1->f0x1490_32 = *(uint32_u *)local_108;
        v1->f0x1494_32 = 0x3f000000;
        v1->f0x1498_64 = *(uint64_u *)&local_108[8];
        v1->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_108)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_10c, 0, 0);
        sub_140c8c270(((struct class_1461bf888 *)(local_c8)));
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_108[8] = 0xeee0a2b6;
        *(uint8_t *)&local_108[16] = 1;
        *(uint128_t *)&local_108[32] = 0;
        *(uint8_t *)&local_108[48] = 0;
        *(uint64_u *)local_c8 = 0xffffffff0001ffff;
        *(uint32_u *)&local_c8[8] = 0;
        v1 = (struct s_1442ebee0_32 *)sub_1417e1f70(((char *)((void *)v1)) + 7120, local_108);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_1442ebee0_32 *)sub_1442ebff0(a1, ((struct s_1442ebff0_1 *)(local_108)));
        }
    }
    return (uint64_t)v1;
}
