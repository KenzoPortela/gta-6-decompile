#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f3fe00.h"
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

int8_t class_146608390::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140f3fe00_32 *v1;
    struct s_140f3fe00_33 *v2, *v3;
    uint8_t v4;

    v1 = (struct s_140f3fe00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140f3fe00_33 *)sub_144f12500(v1->f0x9c_32);
        if (v2 != NULL) {
            if (this->f0x14_32 != 0) {
                sub_1451c3a70();
                v3 = (struct s_140f3fe00_33 *)sub_1403004d0(this->f0x14_32);
                if (v3 != NULL) {
                    sub_1451c3a70();
                    v2 = (struct s_140f3fe00_33 *)sub_140f3fe80(v2, v3->f0x8_64, v3->f0x10_16, this->f0x18_8);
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

int8_t sub_140f3fe80(void *a1, uint64_t a2, uint16_t a3, uint8_t a4)
{
    uint64_t v1, v6, v7, v11;
    uint8_t v2, v5;
    uint32_t v3, v8, v9, v12;
    void *v4, *v10;

    v1 = sub_1404e8550(a3);
    if ((uint32_t)v1 == 0) {
        v2 = 1;
    } else if (a4 == 0) {
        v3 = 0;
        do {
            v4 = (void *)sub_1407dec90(a2, a3, v3);
            if (v4 == NULL) goto continue_b13;
            v5 = *(uint8_t *)v4;
            v6 = sub_145214910(a1, v5, 1);
            if ((uint8_t)v6 != *(uint8_t *)(((char *)(v4)) + 1)) {
                return 0;
            }
            v7 = sub_140369690(a1, v5);
            if ((uint8_t)v7 != *(uint8_t *)(((char *)(v4)) + 2)) {
                return 0;
            }
            v4 = (void *)v7;
        continue_b13:
            v8 = v3 + 1;
            v2 = 1;
            v3 = v8;
        } while ((uint32_t)v1 != v3);
    } else {
        v9 = 0;
        do {
            v10 = (void *)sub_1407dec90(a2, a3, v9);
            if (v10 != NULL) {
                v11 = sub_145214910(a1, *(uint8_t *)v10, 1);
                if ((uint8_t)v11 != *(uint8_t *)(((char *)(v10)) + 1)) {
                    return 0;
                }
                v10 = (void *)v11;
            }
            v12 = v9 + 1;
            v2 = 1;
            v9 = v12;
        } while ((uint32_t)v1 != v9);
    }
    return v2;
}
