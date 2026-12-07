#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144406230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1444061e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"

uint64_t class_146612ef0::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v6, v12, v15, v16;
    struct s_144406230_33 *v2;
    uint64_t v3, v5, v13;
    struct s_144406230_32 *v4;
    struct s_144406230_34 *v7;
    uint128_t v8, v9, v10;
    struct s_144406230_36 *v11;
    struct s_144406230_37 *v14;
    void *v17;
    uint64_t local_18;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        v2 = (struct s_144406230_33 *)sub_144e6ea20(a2, this->f0x10_32);
    } else {
        sub_14135f2e0(&local_18, v1);
        v3 = local_18;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v4 = (struct s_144406230_32 *)sub_14135ee10(v3);
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                v2 = (struct s_144406230_33 *)sub_1454aa3e0(v4->f0x2c_32);
            }
        }
    }
    if (v2 == NULL) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = v2->f0x9c_32;
    v7 = (struct s_144406230_34 *)sub_144fbbe70(v6);
    if (v7 != NULL) {
        v8 = this->f0x1c_32;
        v9 = this->f0x18_32;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v7->f0x40_64 + 228),   &v10);
        v5 = (uint32_t)(v_fcmp_olt32x4(v10, v9) & v_fcmp_olt32x4(v8, v10));
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v11 = (struct s_144406230_36 *)sub_144fa4e80(v6);
    if (v11 == NULL) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v12 = v11->f0x3d0_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
    if (v14 == NULL) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v16 = v14->f0x30_32;
    if ((v15 & v16) != v16) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (struct s_144406230_34 *)sub_144fbbe70(*(uint32_u *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32 + 156));
    if (v7 == NULL) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v8 = this->f0x1c_32;
    v9 = this->f0x18_32;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v7->f0x40_64 + 228),   &v10);
    v5 = (uint32_t)(v_fcmp_olt32x4(v10, v9) & v_fcmp_olt32x4(v8, v10));
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
