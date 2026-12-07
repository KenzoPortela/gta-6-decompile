#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d662a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/network/network_140d66390.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"

int32_t sub_140d662a0(struct s_140d662a0_0 *a1, struct s_140d662a0_1 *a2, uint8_t a3)
{
    struct s_140d662a0_32 *v1;

    v1 = (struct s_140d662a0_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140d66340(v1, v1->f0xf4c_32, a1, 1) != 0) {
        if (sub_144fc0fb0(a2->f0x30_8, a2->f0x9c_32) != (uint64_t)a1) {
            if ((uint8_t)sub_140603720(a1->f0x9c_32, a2, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(((a1->f0xe8_32 >> 18) & 0xf) - 1 < 5)) == 0) {
                return sub_140d66390(a2, (uint32_t)a3 ^ 0x13, a1);
            }
        }
    }
    return 0;
}

uint64_t sub_140d66340(struct s_1406035a0_0 *a1, uint64_t a2, struct s_140d66340_2 *a3, uint8_t a4)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;

    v1 = a2 - 2;
    if (v1 > 9) {
        if ((uint32_t)a2 == 20) {
            return sub_1406035a0(a1, a3, 20, a4);
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
        switch ((uint64_t)v1) {
        case 0: case 3: case 5:
            return v2;
        case 1:
            return ((int32_t (*)(FD_ANYARGS))sub_144e238f0)(a3->f0x9c_32, 120);
        case 2: case 4: case 6: case 7: case 8:
            break;
        case 9:
            return sub_1406035a0(a1, a3, 0, a4);
        default:
            __unreachable();
        }
    }
    return 0;
}
