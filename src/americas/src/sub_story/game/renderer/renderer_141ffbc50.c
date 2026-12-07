#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"

int8_t sub_141ffbc50(struct s_141ffbc50_0 *a1)
{
    uint32_t v1;
    struct s_141ffbc50_35 *v2;
    struct s_141ffbc50_36 *v3;
    uint64_t v4, v5;
    struct s_141ffbc50_34 *v6;
    uint8_t v7;
    struct s_141ffbc50_32 *v8;
    struct s_141ffbc50_33 *v9;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        if (v1 != 1) {
            if (v1 != 2) {
                return 1;
            }
            v2 = (struct s_141ffbc50_35 *)sub_1452b6870(a1->f0x4_32);
            if (v2 == NULL) {
                return 0;
            }
            if (*(uint8_t *)v2->f0xc38_64 != 0) {
                return 0;
            }
            v3 = (struct s_141ffbc50_36 *)sub_1452b6870(a1->f0x8_32);
            if (v3 == NULL) {
                return 0;
            }
            v4 = v3->f0xc38_64;
            v5 = (v4 & 0xffffffffffffff00) | *(uint8_t *)v4;
            return (uint8_t)v5 ^ 1;
        }
        v6 = (struct s_141ffbc50_34 *)sub_1452b6870(a1->f0x4_32);
        if (v6 == NULL) {
            return 0;
        }
        v7 = *(uint8_t *)v6->f0xc38_64;
    } else {
        v8 = (struct s_141ffbc50_32 *)sub_1452b6800(a1->f0x4_32);
        if (v8 == NULL) {
            return 0;
        }
        v7 = (uint8_t)sub_145044990(v8->f0x9c_32);
    }
    if (v7 != 0) {
        return 0;
    }
    v9 = (struct s_141ffbc50_33 *)sub_1452b6800(a1->f0x8_32);
    if (v9 == NULL) {
        return 0;
    }
    v5 = sub_145044990(v9->f0x9c_32);
    return (uint8_t)v5 ^ 1;
}
