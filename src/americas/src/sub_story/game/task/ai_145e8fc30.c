#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e8fc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_145e8fc30(struct s_145e8fc30_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v2, v9;
    struct s_145e8fc30_32 *v3;
    uint32_t v4, v7, v10, v11;
    struct s_145234ca0_0 *v5;
    struct s_145e8fc30_33 *v6;
    int32_t v8;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_145e8fc30_32 *)sub_14526e340(local_30);
    }
    if ((uint8_t)sub_140b436b0(v3, 2) != 0) {
        v4 = v3->f0x9c_32;
        v5 = (struct s_145234ca0_0 *)sub_144dd7540(v4);
        v6 = (struct s_145e8fc30_33 *)sub_144da10f0(v4);
        if (v5 != NULL) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_145234ca0(v5, 1) != 0) {
                v7 = (rbx & 0xffffffffffffff00) | (~(uint8_t)rbx & (sub_144dd7510(v4) != 0));
                return v7;
            }
        }
        if (v6 == NULL || (v6->f0x3c0_8 & 4) == 0) {
            rbx = 0;
            v7 = (rbx & 0xffffffffffffff00) | (~(uint8_t)rbx & (sub_144dd7510(v4) != 0));
            return v7;
        }
        v8 = v6->f0x3b8_32;
        if (v8 < 1) {
            rbx = 0;
            v7 = (rbx & 0xffffffffffffff00) | (~(uint8_t)rbx & (sub_144dd7510(v4) != 0));
            return v7;
        }
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)((void *)v6 + (v9 << 2) + 848);
            if ((v10 & 0xffff0000) == 0x20000) {
                v11 = v10;
                break;
            }
            v9 = v9 + 1;
            if ((uint64_t)v8 == v9) {
                v11 = 0xffffffff;
                break;
            }
        }
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v11 != -1);
        v7 = (rbx & 0xffffffffffffff00) | (~(uint8_t)rbx & (sub_144dd7510(v4) != 0));
        return v7;
    }
    return 0;
}
