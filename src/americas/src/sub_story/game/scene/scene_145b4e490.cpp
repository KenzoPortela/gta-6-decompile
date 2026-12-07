#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4e490.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/task/ai_141904ec0.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/audio/audio_144e37e50.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"
#include "americas/src/sub_story/game/system/system_145eb1c40.h"

void class_146627e80::vf12()
{
    double v1, v3;
    bool v2, v4;
    uint64_t v5;
    uint128_t v6, v7;

    if (this->f0x5c1_8 == 0) {
        if (this->f0x684_8 == 0) {
            v1 = this->f0x518_f64;
            v2 = f64_unordered(v1, 0.0);
            if (f64_lessgreater(v1, 0.0) || v2 || this->f0x4f4_32 != 0) {
                return;
            }
        }
        v3 = this->f0x510_f64;
        v4 = f64_unordered(v3, 0.0);
        if (!f64_lessgreater(v3, 0.0) && !v4) {
            sub_145b4e680(this, ((struct s_145b4e680_1 *)(((char *)((void *)this)) + 1240)));
        }
        if (this->f0x644_32 != 0) {
            v5 = 0;
            do {
                sub_145b4e5b0(this, ((struct class_146627d10 *)(*(uint64_u *)(this->f0x648_64 + (v5 << 3)))));
                v5 = v5 + 1;
            } while (v5 < this->f0x644_32);
        }
        this->f0x5c1_8 = 1;
    }
    if (this->f0x5c5_8 == 1) {
        ((void * (*)(FD_ANYARGS))sub_1409d2090)(this->f0x5f4_16,   &v6);
        if (as_f64((uint64_t)v6) >= this->f0x510_f64 + -0.2) {
            sub_145eb1c40(((struct s_145eb1c40_0 *)(*(uint64_u *)&g_14ab5cdf8)), 1);
            this->f0x5c5_8 = 0;
        }
    }
    ((void * (*)(FD_ANYARGS))sub_1409d2090)(this->f0x5f4_16,   &v7);
    if (!(as_f64((uint64_t)v7) >= f64_fma((double)(int32_t)this->f0x520_32, 0.001, this->f0x510_f64))) {
        return;
    }
    ((struct class_146307460 *)((struct class_146307460 *)this))->vf12(); return;
}

uint64_t sub_145b4e5b0(struct s_145b4e5b0_0 *a1, struct s_1401272f0_0 *a2)
{
    double v1, v6;
    int32_t v2;
    uint64_t v3, v5;
    uint16_t v4;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30;

    local_40 = 0;
    *(uint64_u *)local_38 = 0xffffffff00000000;
    local_30 = 0;
    v1 = a1->f0x510_f64;
    local_48 = as_u64(v1);
    v2 = a1->f0x520_32;
    if (v2 >= 0) {
        *(uint32_u *)local_38 = v2;
        *(uint32_u *)&local_38[4] = a1->f0x528_32;
    }
    if (a1->f0x52e_8 == 1) {
        v3 = sub_144e385d0(a1->f0x5f4_16);
        v4 = *(uint16_u *)(((char *)(sub_144da4590())) + 0x3b78c);
        v5 = sub_145b4e670(v4);
        if (v3 != 0 && v5 != 0) {
            v6 = v1 - *(double_u *)v3;
            local_30 = 1;
            local_40 = as_u64(f64_max_x86(0.0, v6) + *(double_u *)v5);
        }
    }
    return sub_1401272f0(a2);
}

uint64_t sub_145b4e670(uint16_t a1)
{
    return sub_1451d3c50(a1);
}

void sub_145b4e680(struct class_146627e80 *a1, struct s_145b4e680_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    double v4;
    uint128_t v6;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[24];

    if (a1->f0x684_8 != 1) {
        return;
    }
    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[20] = 0x200000003;
        *(uint64_u *)&local_38[16] = 0;
        v2 = ((char *)((void *)a2)) + 32;
        v3 = (uint64_t)v1 << 3;
        *(uint64_u *)local_58 = a2->f0x40_64;
        *(uint32_u *)&local_58[16] = a2->f0x30_32;
        if (v1 >= 3) {
            *(uint32_u *)&local_58[24] = v1;
        }
        memcpy(local_38, v2, v3);
        *(uint32_u *)&local_58[28] = v1;
        local_60 = 0;
        if ((uint8_t)sub_141904ec0(a1, &local_60, ((struct s_141904ec0_2 *)(local_58))) != 0) {
            v4 = as_f64(local_60);
            a2->f0x38_64 = as_u64(v4);
            return;
        }
        v5 = a1->f0x5f4_16;
    } else {
        v5 = a1->f0x5f4_16;
    }
    ((void * (*)(FD_ANYARGS))sub_1409d2090)(v5,   &v6);
    v4 = as_f64((uint64_t)v6) + a2->f0x40_f64;
    a2->f0x38_64 = as_u64(v4);
    return;
}
