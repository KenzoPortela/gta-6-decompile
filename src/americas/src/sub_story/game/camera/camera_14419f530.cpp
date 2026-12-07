#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419f530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

int8_t class_1465b12d0::vf4(uint8_t a2)
{
    struct s_14419f530_32 *rax;
    uint32_t v1, v12, v14;
    int8_t v2, v10, v16;
    struct s_14419f530_32 *v3, *v4, *v5;
    uint128_t v6, v7, v8;
    float v9;
    void *v11, *v13;
    uint64_t v15;
    struct s_14419f530_33 *v17;
    uint8_t local_58[16];

    if (__builtin_expect(!!(a2 == 0), 0)) {
        this->f0x78_32 = 0;
    } else {
        rax = (struct s_14419f530_32 *)this->f0x30_64;
        if (rax == NULL) {
            this->f0x78_32 = 0;
        } else if (rax->f0x30_8 != 2) {
            this->f0x78_32 = 0;
        } else {
            rax = (struct s_14419f530_32 *)sub_14419fa50(rax);
            if ((uint8_t)(uint64_t)rax == 0) {
                this->f0x78_32 = 0;
            } else {
                v1 = this->f0x78_32 + *(uint32_u *)&g_14abbef50;
                this->f0x78_32 = v1;
                if (v1 > *(uint32_u *)(this->f0x58_64 + 72)) {
                    v2 = 0;
                    this->f0x7c_8 = v2;
                    return v2;
                }
                rax = (struct s_14419f530_32 *)(uint64_t)v1;
            }
        }
        v3 = (struct s_14419f530_32 *)this->f0x30_64;
        if (v3 == NULL) {
            v2 = 1;
            this->f0x7c_8 = v2;
            return v2;
        }
        if (v3->f0x30_8 != 2) {
            v2 = 1;
            this->f0x7c_8 = v2;
            return v2;
        }
        if (v3->f0xfa_8 != 0) {
            v2 = 1;
            this->f0x7c_8 = v2;
            return v2;
        }
        rax = (struct s_14419f530_32 *)this->f0x20_64;
        if (rax == NULL) {
            v2 = 1;
            this->f0x7c_8 = v2;
            return v2;
        }
        rax = (struct s_14419f530_32 *)VCALL(rax, 1)(rax, 0x4f1daeb);
        if (__builtin_expect(!!((uint8_t)(uint64_t)rax == 0), 0)) {
            v2 = 1;
            this->f0x7c_8 = v2;
            return v2;
        }
        v4 = (struct s_14419f530_32 *)this->f0x20_64;
        rax = (struct s_14419f530_32 *)sub_140512ae0();
        if (rax == NULL) {
            v2 = 1;
            this->f0x7c_8 = v2;
            return v2;
        }
        v5 = (struct s_14419f530_32 *)sub_1450bb780(v3->f0x9c_32);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v5, local_58,   &v5);
            v6 = *(uint128_t *)local_58;
        }
        v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)((void *)v3)) + 80)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (!(0.0f > v9)) {
            v10 = 0;
        } else {
            v5 = (struct s_14419f530_32 *)sub_140eaa750(*(uint32_u *)(v4->f0x2d0_64 + 116));
            if ((uint8_t)(uint64_t)v5 == 0) {
                v11 = ((char *)((void *)rax)) + ((uint64_t)(uint32_t)sub_140bed7f0(v3->f0xfa_8) << 2);
                sub_14501bda0(rax->f0x308_64, rax->f0x2a45_8, local_58, *(uint16_u *)(((char *)(v11)) + 0x2a50), *(uint8_t *)(((char *)(v11)) + 0x2a52));
                v12 = *(uint32_u *)&g_14a9b3f50;
                v5 = (struct s_14419f530_32 *)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_58))))), 0, 0.5f, v12);
                v10 = (uint8_t)(uint64_t)v5;
            } else {
                v10 = 0;
            }
        }
        if (v9 > 0.0f) {
            v5 = (struct s_14419f530_32 *)sub_140eaa750(*(uint32_u *)(v4->f0x2d0_64 + 116));
            if ((uint8_t)(uint64_t)v5 != 0) {
                v13 = ((char *)((void *)rax)) + ((uint64_t)(uint32_t)sub_140bed810(v3->f0xfa_8) << 2);
                sub_14501bda0(rax->f0x308_64, rax->f0x2a45_8, local_58, *(uint16_u *)(((char *)(v13)) + 0x2a50), *(uint8_t *)(((char *)(v13)) + 0x2a52));
                v14 = *(uint32_u *)&g_14a9b3f50;
                v15 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_58))))), 0, 0.5f, v14);
                v16 = (uint8_t)v15 | v10;
                if (v16 == 1) goto L_14419f761;
                rax = (struct s_14419f530_32 *)((v15 & 0xffffffffffffff00) | v16);
                v2 = 1;
                this->f0x7c_8 = v2;
                return v2;
            }
        }
        if (v10 == 0) {
            rax = v5;
            v2 = 1;
            this->f0x7c_8 = v2;
            return v2;
        }
    L_14419f761:
        v17 = (struct s_14419f530_33 *)this->f0x58_64;
        rax = (struct s_14419f530_32 *)(uint64_t)(*(uint32_u *)&g_14a958358 - this->f0x48_32);
        if ((float)(int64_t)rax > v17->f0x3c_f32 * v17->f0x1c_f32) {
            v2 = 0;
            this->f0x7c_8 = v2;
            return v2;
        }
    }
    v2 = 1;
    this->f0x7c_8 = v2;
    return v2;
}

int8_t class_1465b12d0::vf5()
{
    uint64_t v1;
    struct s_14419f790_32 *v2;
    struct s_14419f790_33 *v3;

    v1 = ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf5();
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (this->f0x7c_8 != 1) {
        return 0;
    }
    v2 = (struct s_14419f790_32 *)this->f0x28_64;
    if (v2 != NULL) {
        if (v2->f0x30_8 == 2) {
            return 1;
        }
    }
    v3 = (struct s_14419f790_33 *)this->f0x30_64;
    if (v3 != NULL) {
        return v3->f0x30_8 == 2;
    }
    return 0;
}

uint64_t class_1465b12d0::vf11()
{
    void *v1, *v3;
    uint64_t v2, v4, v5;

    v1 = (void *)this->f0x20_64;
    v2 = VCALL(v1, 1)(v1, 0x4f1daeb);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (void *)this->f0x20_64;
    v4 = this->f0x28_64;
    if (v4 != 0) {
        VCALL(v3, 10)(v3, v4);
    }
    v5 = this->f0x30_64;
    if (v5 != 0) {
        VCALL(v3, 11)(v3, v5);
        if (VCALL(v3, 4)(v3)   == 0) {
            VCALL(v3, 10)(v3, this->f0x30_64);
        }
    }
    return VCALL(v3, 35)(v3, this->f0x44_32);
}

int32_t class_1465b12d0::vf12(void *a2, void *a3)
{
    uint32_t v1;

    *(uint32_u *)a2 = 0;
    v1 = this->f0x74_32;
    *(uint32_u *)a3 = v1;
    return v1;
}

int8_t class_1465b12d0::vf13()
{
    struct s_14419f870_32 *v1;
    struct s_14419f870_33 *v2;
    struct s_14419f870_34 *v3;
    uint64_t v4, v6, v13, v14;
    uint16_t v5;
    uint32_t v7, v8, v10, v11, v17, v19, v20, v22, v23, v24;
    uint8_t v9, v12, v16;
    int32_t v15, v18, v21;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_14419f870_32 *)this->f0x28_64;
    if (v1 == NULL || v1->f0x30_8 != 2) {
        v1 = (struct s_14419f870_32 *)this->f0x30_64;
        if (v1 == NULL || v1->f0x30_8 != 2) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14419fa50(v1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_14419f870_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14419f870_34 *)v2->f0x3b8_64;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = v3->f0x58_16;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v7 = v5 > 2 ? (uint32_t)((uint64_t)v5 - 2) : (uint32_t)(v5 == 2);
    *(uint64_u *)&g_146df5b88 = v6;
    local_54 = v7;
    if (v5 == 0) {
        return 0;
    }
    local_50 = (uint64_t)this;
    local_48 = (uint64_t)v3;
    v8 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v5 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff));
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = *(uint32_u *)(v3->f0x50_64 + ((uint64_t)v8 << 2));
        v12 = (v11 != 0x751ea71f) & (uint8_t)sub_14419fa90(this, v11, v7);
        if (__builtin_expect(!!(v12 == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf13(v3->f0x4c_32, v11) != 0), 1)) {
                this->f0x74_32 = v11;
                v13 = v11;
                v14 = v7;
                break;
            }
            v15 = v8 + 1;
            v16 = v9 | v12;
            v17 = v10 + 1;
            if (v17 != v5) {
                v8 = v15 >= v5 ? 0 : v15;
                v9 = v16;
                v10 = v17;
                continue;
            }
            if (__builtin_expect(!!((v16 & 1) == 0), 0)) {
                return 0;
            }
        } else {
            v18 = v8 + 1;
            v19 = v10 + 1;
            if (__builtin_expect(!!(v19 != v5), 1)) {
                v8 = v18 >= v5 ? 0 : v18;
                v9 = 1;
                v10 = v19;
                continue;
            }
        }
        v20 = v7 < 4 ? v7 : 4;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            return 0;
        }
        v21 = this->f0x70_32;
        v22 = v20;
        do {
            v23 = *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v21 << 2) + 96);
            if (v23 == 0) goto continue_b18;
            if ((uint8_t)((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf13(v3->f0x4c_32, v23) != 0) {
                this->f0x74_32 = v23;
                v13 = v23;
                v14 = v20;
                sub_14419fae0(this, v13, v14);
                return 1;
            }
        continue_b18:
            v24 = v21 + 1;
            v21 = v24 >= v20 ? 0 : v24;
            v22 = v22 - 1;
        } while (v22 != 0);
        return 0;
    }
    sub_14419fae0(this, v13, v14);
    return 1;
}

int32_t sub_14419fa50(struct s_14419fa50_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0x30_8 != 2), 1)) {
        return 0;
    }
    v1 = a1->f0xfa_8;
    if (v1 <= 6) {
        if (((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1) {
            return 0;
        }
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   != 0) {
        return v2;
    }
    return 0;
}

int8_t sub_14419fa90(struct class_1465b12d0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;

    if (a3 != 0) {
        v1 = a3 < 4 ? a3 : 4;
        if (a1->f0x60_32 == a2) {
            return 1;
        }
        v2 = v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 100) == a2) break;
            v3 = v4;
        }
        return v4 < v1;
    }
    return 0;
}

void sub_14419fae0(struct class_1465b12d0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a3 < 4 ? a3 : 4;
    if (a3 == 0) {
        return;
    }
    v2 = 0;
    do {
        if (*(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 96) == a2) {
            return;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x70_32 << 2) + 96) = a2;
    v3 = a1->f0x70_32 + 1;
    a1->f0x70_32 = v3 < v1 ? v3 : 0;
    return;
}
