#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145203020.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/system/system_14034b9f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/animation/animation_141d574e0.h"
#include "americas/src/sub_story/game/physics/physics_1424e6b90.h"
#include "americas/src/sub_story/game/peds/peds_1450301c0.h"

void sub_145203020(void *a1)
{
    sub_145203030(a1 + 992); return;
}

void sub_145203030(struct s_145203030_0 *a1)
{
    struct s_145203030_32 *v1;
    uint32_t v2, v3, v7, v8, v9;
    struct s_145203030_33 *v4;
    struct s_145203030_34 *v5;
    struct s_1424e6ef0_1 *v6;

    v1 = (struct s_145203030_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x50_32;
    if (v2 == 4) {
        return;
    }
    if (v2 != 0) {
        if (v2 == 3) {
            if ((uint8_t)sub_1450301c0(v1->f0x9c_32) != 0) {
                if (a1->f0x54_8 != 1) {
                    return;
                }
                sub_1424e7190(a1); return;
            }
            sub_14015b560(a1);
            sub_140991e20(a1);
            v3 = 0;
            a1->f0x50_32 = v3;
            if (a1->f0x54_8 != 1) {
                return;
            }
            sub_1424e7190(a1); return;
        }
    } else {
        v4 = (struct s_145203030_33 *)v1->f0x20_64;
        if (v4 == NULL || v4->f0x13c_32 == 0) {
            a1->f0x50_32 = 4;
        } else {
            v5 = (struct s_145203030_34 *)sub_14034b9f0(v1->f0x9c_32);
            if (v5 != NULL) {
                a1->f0x50_32 = 1;
                sub_141d574e0(a1, v5->f0x10_64);
            }
        }
    }
    v6 = (struct s_1424e6ef0_1 *)sub_14034b9a0(v1->f0x9c_32);
    if (v6 != NULL) {
        v7 = a1->f0x50_32;
        if (v7 == 1) {
            if ((uint8_t)sub_1424e6ec0(a1, v1->f0x20_64, v6) != 0) {
                a1->f0x50_32 = 2;
                goto L_b18;
            }
            v8 = a1->f0x50_32;
        } else {
            v8 = v7;
        }
        if (v8 != 2) {
            if (a1->f0x54_8 != 1) {
                return;
            }
            sub_1424e7190(a1); return;
        }
    L_b18:
        if ((uint8_t)sub_1424e6ef0(a1, v6) != 0) {
            v9 = 3;
            a1->f0x50_32 = v9;
        }
    }
    if (a1->f0x54_8 == 1) {
        sub_1424e7190(a1); return;
    }
    return;
}
