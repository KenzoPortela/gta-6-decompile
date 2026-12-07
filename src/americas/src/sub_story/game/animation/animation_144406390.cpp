#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144406390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/animation/animation_145218b30.h"

int32_t class_146612e90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144406390_32 *v1;
    uint32_t v2, v5, v8, v9, v13;
    struct s_144406390_33 *v3;
    struct s_144406390_35 *v4;
    uint64_t v6;
    struct s_144406390_36 *v7;
    void *v10;
    struct s_144406390_34 *v11;
    uint128_t v12;

    v1 = (struct s_144406390_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144406390_33 *)sub_144fbbe70(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (struct s_144406390_35 *)sub_144fa4e80(v2);
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4->f0x3d0_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            return 0;
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            return 0;
        }
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
            return 0;
        }
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) {
            return 0;
        }
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) {
            return 0;
        }
        v3 = (struct s_144406390_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32 + 156));
        if (v3 == NULL) {
            return 0;
        }
    }
    v11 = (struct s_144406390_34 *)v3->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v11->f0xea_16,   &v12);
    if (0.0f > as_f32((uint32_t)v12)) {
        v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v13 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (0.005f > as_f32((uint32_t)v12)) {
        return v13;
    }
    if (__builtin_expect(!!(this->f0x14_8 == 0), 1)) {
        if ((uint8_t)sub_145218b30(insert128(v12, v11->f0xf0_16, 0, 16), v3->f0x80_8) != 0) {
            return v13;
        }
    }
    return 0;
}
