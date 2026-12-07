#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420484d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/animation/animation_1454f8030.h"

int32_t class_1464f5450::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420484d0_32 *v1;
    struct s_1420484d0_33 *v2;
    struct s_1420484d0_34 *v3;
    uint64_t v4, v8;
    struct class_1465007f0 *v5;
    struct s_1420484d0_35 *v6;
    struct class_1465007f0 *v7;
    uint32_t v9;

    v1 = (struct s_1420484d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1420484d0_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420484d0_34 *)sub_144fe0500(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct class_1465007f0 *)sub_1408e7d50(v3->f0x20_32);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            if ((uint8_t)sub_141111de0(v5, v2, 0) != 0) {
                return 1;
            }
            if ((uint32_t)sub_1454f8030(v5, v2) != -1) {
                return 1;
            }
            v4 = 1;
        }
    }
    v6 = (struct s_1420484d0_35 *)sub_144fe0500(v2->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct class_1465007f0 *)sub_1408e7d50(v6->f0x20_32);
        if (v7 != NULL) {
            v8 = sub_141111de0(v7, v1, 0);
            v9 = (v4 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v8 != 0) {
                return v9;
            }
            if ((uint32_t)sub_1454f8030(v7, v1) != -1) {
                return v9;
            }
        }
    }
    return 0;
}
