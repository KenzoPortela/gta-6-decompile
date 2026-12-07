#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14440ac00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_14189d3d0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/animation/animation_14440ab90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t class_146610a30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440ac00_32 *v1;
    struct s_14440ac00_33 *v2;
    uint32_t v3, v5, v6;
    struct s_14440ac00_34 *v4;
    void *v7;
    struct s_144faf080_0 *v8;
    uint128_t v9, v10, v11, v12;
    float v13, v14;
    uint128_t local_28;

    v1 = (struct s_14440ac00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14440ac00_33 *)sub_145226dc0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1439a6a70(v2->f0x680_32) > 1) {
        return 0;
    }
    v3 = v2->f0x660_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_144faf080_0 *)sub_145234a80(((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32)), 1, 1);
    if (v8 != NULL) {
        sub_144faf080(v8, &local_28, 0);
        v9 = local_28;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (this->f0x1c_8 != 1 || (v13 = this->f0x14_f32, as_f32((uint32_t)v12) >= v13 * v13)) {
            if (this->f0x1d_8 != 1) {
                return 1;
            }
            v14 = this->f0x18_f32;
            return v14 * v14 >= as_f32((uint32_t)v12);
        }
    }
    return 0;
}
