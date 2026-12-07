#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140986050.h"
#include "americas/src/sub_story/game/task/ai_14141c5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14141c660.h"
#include "americas/src/sub_story/game/peds/peds_1414c01a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1415014f0.h"
#include "americas/src/sub_story/game/scene/scene_14166ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ca40.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"

int32_t sub_140886070(struct s_140886070_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9;
    struct s_140886070_33 *v3;

    v1 = a1->f0x110_32;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((v1 >> 17) & 1) {
        return v2;
    }
    v3 = (struct s_140886070_33 *)sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    if (v3 == NULL) {
        v2 = 0;
    } else {
        a1->f0x110_32 = (v1 & 0xfffdfeff) | 0x20000;
        v4 = 0;
        do {
            if (v4 >= 10) {
                sub_14166ac50(a1);
            }
            v5 = v3->f0x9c_32;
            if ((uint8_t)sub_144f8be40(v5, 0, 0) == 0) {
                v6 = v5;
            } else {
                sub_14166ac50(a1);
                v6 = v3->f0x9c_32;
            }
            if ((uint8_t)sub_144e2dfb0(v6) != 0) {
                sub_14166ac50(a1);
            }
            v7 = a1->f0xf8_32;
            v8 = v7 - 1;
            if (v8 > 4) {
                a1->f0x110_8 = a1->f0x110_8 & 0xbf;
                sub_14141c660(a1, 0);
                v9 = a1->f0x110_32;
                a1->f0x110_32 = v9 & 0xfffdffff;
                return (v9 >> 8) & 1;
            }
            switch ((uint64_t)v8) {
            case 0:
                sub_14141c5e0(a1, v3->f0x9c_32);
                break;
            case 1:
                sub_1414c01a0(a1, v3);
                break;
            case 2:
                sub_14175ca40(a1, v3);
                break;
            case 3:
                sub_140986050(a1, v3);
                break;
            case 4:
                sub_1415014f0(a1, v3);
                break;
            default:
                __unreachable();
            }
            v4 = v4 + 1;
        } while (v7 != a1->f0xf8_32);
        a1->f0x112_8 = a1->f0x112_8 & 0xfd;
    }
    return v2;
}
