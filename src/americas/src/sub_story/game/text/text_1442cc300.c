#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1442cc300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1405f2d20.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/text/text_1418a50a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_1442cc300(void *a1, struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1442cc300_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v6;
    struct s_1442cc300_33 *v5;
    uint8_t local_c8[8];

    v1 = (struct s_1442cc300_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = a3 + (uint64_t)*(uint32_u *)a3 * 2520 + 16;
    if ((uint8_t)sub_140ea2410(v2) == 0) {
        sub_140c8c270(local_c8);
        sub_1418a50a0(sub_144d9f7c0(v2), local_c8);
        if (sub_140b961d0(*(uint32_u *)local_c8) == 0 || *(int32_u *)&local_c8[4] <= -1) {
            v4 = sub_140d61170(v1, 15.0f, local_c8);
            if ((uint8_t)v4 == 0) {
                return v4;
            }
        }
        v1 = (struct s_1442cc300_32 *)VCALL(a1, 9)(a1, v3, v1, local_c8);
    } else {
        v5 = (struct s_1442cc300_33 *)sub_1405f2d20(a2);
        if (v5 == NULL) {
            v1 = (struct s_1442cc300_32 *)v5;
        } else {
            v6 = sub_140b961d0(v5->f0x20_32);
            if (v6 != 0 && (int32_t)v5->f0x24_32 >= 0) {
                return VCALL(a1, 9)(a1, v3, v1, (void *)v5 + 32);
            }
            v1 = (struct s_1442cc300_32 *)v6;
        }
    }
    return (uint64_t)v1;
}
