#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407deb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369690.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/network/network_1407dec90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"

int8_t class_1466083f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1407deb40_32 *v1;
    struct s_1407deb40_33 *v2, *v3;
    uint8_t v4;

    v1 = (struct s_1407deb40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1407deb40_33 *)sub_144f12500(v1->f0x9c_32);
        if (v2 != NULL) {
            if (this->f0x14_32 != 0) {
                sub_1451c3a70();
                v3 = (struct s_1407deb40_33 *)sub_1403004d0(this->f0x14_32);
                if (v3 != NULL) {
                    sub_1451c3a70();
                    v2 = (struct s_1407deb40_33 *)sub_1407debc0(v2, v3->f0x8_64, v3->f0x10_16, this->f0x18_8);
                    v4 = 1;
                    return (uint8_t)(uint64_t)v2 & v4;
                }
                v2 = v3;
            }
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v2 & v4;
    }
    return 0;
}

int32_t sub_1407debc0(void *a1, uint64_t a2, uint16_t a3, uint8_t a4)
{
    uint64_t r15;
    uint32_t v1, v2, v4, v6, v7, v12;
    uint64_t v3, v5, v8, v10, v11;
    uint8_t v9;

    v1 = (uint32_t)sub_1404e8550(a3);
    if (v1 == 0) {
        return 0;
    }
    if (a4 != 0) {
        v2 = 0;
        for (;;) {
            v3 = ((uint64_t)(sub_1407dec90(a2, a3, v2)));
            if (v3 != 0) {
                v4 = (r15 & 0xffffffffffffff00) | 1;
                v5 = sub_145214910(a1, *(uint8_t *)v3, 1);
                if ((uint8_t)v5 == *(uint8_t *)(v3 + 1)) {
                    return v4;
                }
            }
            v6 = v2 + 1;
            if (v1 == v6) {
                return 0;
            }
            v2 = v6;
            r15 = 0;
        }
    }
    v7 = 0;
    for (;;) {
        v8 = ((uint64_t)(sub_1407dec90(a2, a3, v7)));
        if (v8 != 0) {
            v9 = *(uint8_t *)v8;
            v10 = sub_145214910(a1, v9, 1);
            if ((uint8_t)v10 == *(uint8_t *)(v8 + 1)) {
                v11 = sub_140369690(a1, v9);
                if ((uint8_t)v11 == *(uint8_t *)(v8 + 2)) {
                    return (v8 & 0xffffffffffffff00) | 1;
                }
            }
        }
        v12 = v7 + 1;
        if (v1 == v12) break;
        v7 = v12;
    }
    return 0;
}
