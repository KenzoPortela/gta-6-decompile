#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbc4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140603230.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"

uint64_t class_1465bf450::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if ((uint8_t)sub_1451cd980() != 0) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            this->sub_140bbc580();
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465bf450::sub_140bbc580()
{
    void *v1;
    struct s_140bbc580_32 *v2;
    struct s_144fe4920_0 *v3;
    uint128_t v4, v5, v7, v8, v9, v11;
    float v6;
    struct s_140bbc580_33 *v10;
    uint128_t local_48;

    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 2) {
        return;
    }
    v1 = (void *)this->f0x58_64;
    v2 = (struct s_140bbc580_32 *)VCALL(v1, 4)(v1);
    if (v2 != NULL) {
        v3 = (struct s_144fe4920_0 *)sub_1450bb780(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_144fe4920(v3, &local_48);
            v4 = local_48;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = *(float_u *)(this->f0x48_64 + 104);
            v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v6 * v6) {
                this->f0x84_8 = this->f0x84_8 | 1;
            }
        }
        v8 = sub_140bbc6b0(v2);
        v9 = sub_140bbc730(v2);
        v10 = (struct s_140bbc580_33 *)sub_144f96b80();
        if (v10 != NULL) {
            v11 = sub_140bbc7c0(v10->f0x30_8, v10->f0x9c_32);
        } else {
            v11 = 0x3f800000;
        }
        this->f0x78_32 = v8;
        this->f0x7c_32 = v9;
        this->f0x80_32 = v11;
    }
    if (this->f0x30_32 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 133, ((char *)((void *)this)) + 96) == 0) {
            this->f0x30_32 = 2;
        }
    }
    return;
}

float sub_140bbc6b0(struct s_140bbc6b0_0 *a1)
{
    uint64_t rdx;
    uint128_t xmm0;
    uint8_t v1;
    uint64_t v2, v3, v4;
    struct s_140bbc6b0_32 *v5;

    v1 = a1->f0x30_8;
    if (v1 != 3) {
        if (v1 != 2) {
            return (float)*(int32_u *)&g_14a9450f0 * *(float_u *)&g_14a94511c;
        }
        v2 = a1->f0x9c_32;
        v3 = (rdx & 0xffffffffffffff00) | a1->f0xfa_8;
    } else {
        v4 = ((int32_t (*)(FD_ANYARGS))sub_144ead8e0)(a1, 0,   &xmm0);
        if ((uint8_t)v4 != 0) {
            return (float)*(int32_u *)&g_14a9450f8 * *(float_u *)&g_14a94511c;
        }
        v5 = (struct s_140bbc6b0_32 *)sub_144dd7510(a1->f0x9c_32);
        if (v5 == NULL) {
            return (float)*(int32_u *)&g_14a9450f0 * *(float_u *)&g_14a94511c;
        }
        v2 = v5->f0x9c_32;
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | v5->f0xfa_8;
    }
    return sub_140bbc810(v2, v3);
}

float sub_140bbc730(struct s_140bbc730_0 *a1)
{
    uint64_t rdx;
    uint128_t xmm0;
    uint8_t v1;
    float v2;
    uint64_t v3, v4, v5;
    struct s_140bbc730_32 *v6;

    v1 = a1->f0x30_8;
    if (v1 != 3) {
        if (v1 != 2) {
            v2 = (float)*(int32_u *)&g_14a9450f4;
            return v2 * *(float_u *)&g_14a94511c;
        }
        v3 = a1->f0x9c_32;
        v4 = (rdx & 0xffffffffffffff00) | a1->f0xfa_8;
    } else {
        v5 = ((int32_t (*)(FD_ANYARGS))sub_144ead8e0)(a1, 0,   &xmm0);
        if ((uint8_t)v5 != 0) {
            if (*(uint32_u *)&g_14a9450bc != 1) {
                return 0.0f;
            }
            v2 = (float)*(int32_u *)&g_14a9450fc;
            return v2 * *(float_u *)&g_14a94511c;
        }
        v6 = (struct s_140bbc730_32 *)sub_144dd7510(a1->f0x9c_32);
        if (v6 == NULL) {
            v2 = (float)*(int32_u *)&g_14a9450f4;
            return v2 * *(float_u *)&g_14a94511c;
        }
        v3 = v6->f0x9c_32;
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | v6->f0xfa_8;
    }
    return sub_140bbc870(v3, v4);
}

float sub_140bbc7c0(uint8_t a1, uint32_t a2)
{
    void *v1;
    float v2;

    if (a1 == 2) {
        v1 = (void *)sub_144eb3780(a2);
        if (v1 != NULL) {
            if ((uint8_t)sub_140603230(v1) == 0) {
                v2 = (float)*(int32_u *)&g_14a945188;
                return v2 * 0.1f;
            }
        }
        v2 = (float)*(int32_u *)&g_14a945184;
        return v2 * 0.1f;
    }
    return 1.0f;
}

float sub_140bbc810(uint32_t a1, uint8_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)sub_144eb3780(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140603230(v1) == 0) {
            return (float)*(int32_u *)&g_14a94517c * *(float_u *)&g_14a94511c;
        }
    }
    v2 = a2 - 1;
    if (v2 > 5) {
        return (float)*(int32_u *)&g_14a945174 * *(float_u *)&g_14a94511c;
    }
    return (float)*(int32_u *)*(uint64_u *)(g_1466c85e0 + ((uint64_t)v2 << 3)) * *(float_u *)&g_14a94511c;
}

float sub_140bbc870(uint32_t a1, uint8_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)sub_144eb3780(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140603230(v1) == 0) {
            return (float)*(int32_u *)&g_14a945180 * *(float_u *)&g_14a94511c;
        }
    }
    v2 = a2 - 1;
    if (v2 > 5) {
        return (float)*(int32_u *)&g_14a945178 * *(float_u *)&g_14a94511c;
    }
    return (float)*(int32_u *)*(uint64_u *)(g_1466c8610 + ((uint64_t)v2 << 3)) * *(float_u *)&g_14a94511c;
}
