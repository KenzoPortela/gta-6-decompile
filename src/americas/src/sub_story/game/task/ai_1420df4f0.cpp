#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420df4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661c450::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420df4f0_32 *v1;
    uint32_t v2, v8, v11, v12;
    uint8_t v3;
    struct s_1420df4f0_33 *v4;
    struct s_14014da20_0 *v5;
    uint64_t v6, v9;
    struct s_1420df4f0_34 *v7;
    struct s_1420df4f0_35 *v10;

    v1 = (struct s_1420df4f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
    L_b6:
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return 0;
    }
    v3 = this->f0x14_8;
    v4 = (struct s_1420df4f0_33 *)sub_144da6540(v2);
    if (v3 != 1) {
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_14014da20_0 *)v4->f0x10e8_64;
        if (v5 == NULL) {
            return 0;
        }
        v6 = ((uint64_t)(sub_14014da20(v5, 0, 0, 0)));
    } else {
        if (v4 == NULL) {
            return 0;
        }
        v7 = (struct s_1420df4f0_34 *)v4->f0x10c8_64;
        if (v7 == NULL) {
            return 0;
        }
        v8 = v7->f0x14f0_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            return 0;
        }
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            return 0;
        }
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) goto L_b6;
        v6 = (uint32_t)v9 * v10->f0x8_32 + v10->f0x0_64;
    }
    if (v6 != 0) {
        return 1;
    }
    return 0;
}
