#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144309380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_1409b35f0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ec40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"

int32_t class_1465c7ce0::vf13()
{
    struct s_144309380_32 *v1;
    struct s_144309380_33 *v2;
    uint32_t v3, v7, v9, v10, v11, v15;
    struct s_144309380_34 *v4;
    uint64_t v5;
    struct s_144309380_35 *v6;
    struct s_144309380_36 *v8;
    void *v12, *v13, *v14;

    v1 = (struct s_144309380_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144309380_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_144309380_34 *)sub_1450572a0(v3);
    v5 = sub_1450bb780(v3);
    if (v4 == NULL || v5 == 0) {
        return 0;
    }
    v6 = (struct s_144309380_35 *)v2->f0x20_64;
    if (v6 != NULL && (v6->f0x41b_8 & 0x20) != 0 && v2->f0xfa_8 == 7 && this->f0x44_8 != 1) {
        return 0;
    }
    sub_1443095b0(this, v2);
    v7 = this->f0x60_32;
    if (v7 == 0x1ffff) {
        return 1;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff) {
        return 1;
    }
    v11 = v8->f0x30_32;
    if ((v10 & v11) != v11) {
        return 1;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return 1;
    }
    v13 = ((char *)(v12)) + v9 * v8->f0x8_32;
    v14 = ((char *)(v13)) + 112;
    v15 = *(uint32_u *)v14;
    if ((v4->f0x10_8 & 4) != 0) {
        return (uint32_t)(v15 == 614);
    }
    if ((v4->f0x80_8 & 1) != 0) {
        return (uint32_t)(v15 == 614);
    }
    if ((uint8_t)sub_144f9fed0(((struct class_1464de9c0 *)(v13))) != 0 || *(uint32_u *)v14 - 2 < 5 || (v4->f0x10_8 & 8) == 0) {
        return 1;
    }
    sub_145883d30(v4, 1);
    sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v13)), 0);
    this->f0x60_32 = 0x1ffff;
    return 0;
}

int32_t class_1465c7ce0::vf14()
{
    struct s_1443094d0_32 *v1;
    uint32_t v2, v6;
    struct s_1443094d0_33 *v3;
    uint64_t v4;
    struct s_1443094d0_34 *v5;

    v1 = (struct s_1443094d0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1443094d0_33 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        sub_1409b35f0(v3, 0);
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0x390df4203) == 0) {
        sub_1409b35f0(v3, 0);
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_1443094d0_34 *)sub_1450572a0(v3->f0x9c_32);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 8) != 0) {
            v5->f0x10_32 = v6 & 0xfffffff7;
            if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                ((fn_t)v5->f0x30_64)(((char *)((void *)v5)) + 24, 3);
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    sub_14112d920(400, 0.05f, 0);
    return 0;
}

void sub_1443095b0(struct class_1465c7ce0 *a1, struct s_1443095b0_1 *a2)
{
    struct s_144ec2da0_0 *v1;
    uint128_t v2;
    float v3, v4, v5, v6, v7;
    uint32_t v8;
    struct s_1443095b0_32 *v9;

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_144ec2d60(v1);
    }
    v3 = a1->f0x3c_f32;
    v4 = *(float_u *)&g_14abbef4c;
    v5 = v4 * -0.3f;
    v6 = as_f32((uint32_t)v2) - v3;
    v7 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v6 < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v4, v6)))) + v3;
    v8 = (uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7));
    a1->f0x3c_32 = v8;
    v9 = (struct s_1443095b0_32 *)sub_1450572a0(a2->f0x9c_32);
    if (v9 != NULL) {
        v9->f0x78_32 = v8;
    }
    return;
}
