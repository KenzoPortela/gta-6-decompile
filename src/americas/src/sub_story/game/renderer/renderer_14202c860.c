#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202c860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_1451f7a90.h"

void sub_14202c860(struct s_14202c860_0 *a1, struct s_14202c860_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v5;
    struct s_14202c860_32 *v2;
    uint8_t local_2c[4];

    if ((uint8_t)sub_1451f7a90(a1->f0x9c_32) == 0) {
        *(uint32_u *)a3 = 0;
        v1 = 0x41700000;
    } else {
        v2 = (struct s_14202c860_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2->f0x148c_8 != 0 || v2->f0x1476_8 == 1) {
            sub_14002fc40(v2);
        }
        v3 = a2->f0xc_32;
        if (v3 != 5) {
            v4 = v3;
        } else {
            v4 = (uint8_t)sub_140a422f0(sub_144e2d5a0(a2, a1, local_2c, 0, 0));
        }
        if (v4 > 4) {
            *(uint32_u *)a3 = 0;
        } else {
            switch ((uint64_t)v4) {
            case 0:
                *(uint32_u *)a3 = 0;
                v1 = 0;
                *(uint32_u *)a4 = v1;
                return;
            case 1:
                if (v2->f0x1474_8 != 0) {
                    v5 = v2->f0x1424_32;
                } else {
                    v5 = 0;
                }
                *(uint32_u *)a3 = v5;
                v1 = v2->f0x1438_32;
                *(uint32_u *)a4 = v1;
                return;
            case 2:
                *(uint32_u *)a3 = *(uint32_u *)((void *)v2 + (((uint32_t)v2->f0x1474_8 ^ 1) << 4) + 5160);
                v1 = v2->f0x143c_32;
                *(uint32_u *)a4 = v1;
                return;
            case 3:
                *(uint32_u *)a3 = *(uint32_u *)((void *)v2 + (((uint32_t)v2->f0x1474_8 ^ 1) << 4) + 5164);
                v1 = v2->f0x1440_32;
                *(uint32_u *)a4 = v1;
                return;
            case 4:
                *(uint32_u *)a3 = *(uint32_u *)((void *)v2 + (((uint32_t)v2->f0x1474_8 ^ 1) << 4) + 5168);
                break;
            default:
                __unreachable();
            }
        }
        v1 = v2->f0x1444_32;
    }
    *(uint32_u *)a4 = v1;
    return;
}
