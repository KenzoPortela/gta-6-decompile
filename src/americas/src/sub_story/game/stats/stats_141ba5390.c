#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba5390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_1420012e0.h"
#include "americas/src/sub_story/game/camera/camera_142001310.h"
#include "americas/src/sub_story/game/camera/camera_142001340.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_141ba5390(struct s_141ba5390_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_141290530_0 *v1;
    uint64_t v2, v6;
    struct s_141ba5390_32 *v3, *v4;
    struct s_141ba5390_33 *v5;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (a2 != 0x39958261) {
        return;
    }
    v1 = (struct s_141290530_0 *)sub_14134cfa0(a1, 0);
    if ((uint8_t)sub_142001310(a3) == 0) {
        if ((uint8_t)sub_1420012e0(a3) != 0) {
            return;
        }
        if ((uint8_t)sub_142001340(a3) != 0) {
            v2 = a1->f0x2948_64;
            a1->f0x2948_64 = v2 | 0x8000;
            if ((a1->f0x2940_8 & 4) == 0) {
                if (((uint8_t)(((uint32_t)v2 & 0x40) >> 6) & (uint8_t)sub_141290530(v1)) == 1) {
                    *(ptr_u *)local_38 = local_48;
                    *(ptr_u *)&local_38[8] = (void *)sub_142fbde70;
                    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                    *(ptr_u *)local_48 = v1;
                    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_38);
                }
            }
        }
    } else {
        if ((uint8_t)sub_141290530(v1) != 0 && (a1->f0x2948_8 & 0x40) != 0) {
            v3 = (struct s_141ba5390_32 *)a1->f0x28_64;
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = v3->f0x30_8 == 3 ? v3 : NULL;
            }
            *(ptr_u *)local_48 = v1;
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_142fbde30;
            *(ptr_u *)&local_48[8] = v4;
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_38);
        }
        v5 = (struct s_141ba5390_33 *)sub_1412eaae0(a1->f0x80_64);
        if (v5 != NULL) {
            v6 = v5->f0x150_64;
            if (!((v6 >> 22) & 1)) {
                v5->f0x150_64 = v6 | 0x400000;
            }
        }
    }
    return;
}
