#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"

void sub_1453ab2d0(struct s_1453ab2d0_0 *a1, uint64_t a2, struct s_1453ab2d0_2 *a3)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v8, v9;
    struct s_1453ab2d0_32 *v5;
    struct s_1453ab2d0_33 *v10;

    do {
        v1 = (void *)a3->f0x8_64;
        v2 = a3->f0x4_32;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 3;
            v4 = 0;
            do {
                if (*(uint64_u *)(v1 + v4) == (uint64_t)a1) {
                    return;
                }
                v4 = v4 + 8;
            } while (v3 != v4);
        }
        v5 = (struct s_1453ab2d0_32 *)a1->f0x38_64;
        if (v5 != NULL && v5->f0x10_32 != 0) {
            if (v2 == a3->f0x0_32) {
                v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
                v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
                v7 = a3->f0x4_32;
                if (v7 != 0) {
                    memcpy(v1, a3->f0x8_64, (uint64_t)v7 << 3);
                }
                v8 = a3->f0x8_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                a3->f0x8_64 = (uint64_t)v1;
                a3->f0x0_32 = v6;
                v9 = a3->f0x4_32;
                a2 = (uint32_t)a2;
            } else {
                v9 = v2;
            }
            a3->f0x4_32 = (uint32_t)v9 + 1;
            *(ptr_u *)(v1 + (v9 << 3)) = a1;
        }
        if (a1->f0x30_8 != 2) break;
        if ((uint8_t)a2 != 0) goto continue_b12;
        v10 = (struct s_1453ab2d0_33 *)sub_144f99da0(a1->f0x9c_32);
        if (v10 == NULL) goto continue_b12;
        do {
            sub_1453ab2d0(v10, 0, a3);
            v10 = (struct s_1453ab2d0_33 *)sub_144f99dc0(v10->f0x9c_32);
        } while (v10 != NULL);
    continue_b12:
        a1 = (struct s_1453ab2d0_0 *)sub_144e4f2a0(a1->f0x9c_32);
        a2 = (uint32_t)a2;
    } while (a1 != NULL);
    return;
}
