#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142048320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int8_t class_1464f5e70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142048320_32 *v1;
    uint32_t v2, v15;
    struct s_142048320_33 *v3;
    struct s_142048320_34 *v4;
    uint64_t v5, v10, v16;
    struct s_142048320_36 *v6;
    struct s_142048320_37 *v7;
    struct s_141a2a840_0 *v8;
    bool v9;
    struct s_142048320_38 *v11;
    struct s_142048320_41 *v12;
    struct s_142048320_39 *v13;
    struct s_142048320_40 *v14;

    v1 = (struct s_142048320_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142048320_33 *)sub_1401b01d0(v2);
    if (v3 == NULL) {
        v4 = (struct s_142048320_34 *)sub_144fbbe70(v2);
        if (v4 == NULL) {
            return 0;
        }
        v5 = *(uint64_u *)(v4->f0x40_64 + 24);
        if (v5 == 0) {
            return 0;
        }
        v6 = (struct s_142048320_36 *)sub_140c82270(v5);
        if (v6 == NULL) {
            return 0;
        }
        v3 = (struct s_142048320_33 *)sub_1401b01d0(v6->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
    }
    v7 = (struct s_142048320_37 *)v3->f0x10_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_141a2a840_0 *)v7->f0x10_64;
    if ((uint32_t)sub_141a2a840(v8) == 0) {
        return 0;
    }
    v9 = this->f0x19_8 != 0;
    if (v9 || this->f0x18_8 == 1) {
        v10 = sub_141a2a840(v8);
        v11 = (struct s_142048320_38 *)sub_140083360((uint32_t)v10);
        if (v11 != NULL) {
            if ((uint8_t)sub_140083270(v11->f0x18c_32) == 0) {
                v12 = (struct s_142048320_41 *)sub_1408e7d50(v11->f0x184_32);
                if (v12 == NULL || (int32_t)v12->f0x204_32 <= 0) {
                    if (this->f0x18_8 == 0) goto L_1420483e9;
                    return 0;
                }
            }
            if (v9) {
                return 0;
            }
        }
    }
L_1420483e9:
    v13 = (struct s_142048320_39 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v13 == NULL) {
        return 1;
    }
    v14 = (struct s_142048320_40 *)sub_144efb210(v13->f0x9c_32);
    if (v14 != NULL) {
        v15 = v14->f0x184_32;
        v16 = sub_141a2a840(((struct class_14637d720 *)(v7->f0x10_64)));
        return v15 == (uint32_t)v16;
    }
    return 0;
}
