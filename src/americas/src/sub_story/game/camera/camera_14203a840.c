#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203a840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

int32_t sub_14203a840(struct s_14203a840_0 *a1, struct class_1461bf888 *a2)
{
    struct s_14203a840_32 *v1;
    uint32_t v2, v3;
    struct s_140e697b0_1 *v4;
    uint8_t local_6c8[16];
    uint8_t local_6b8[1688];

    if ((uint8_t)sub_140e69890(a1->f0x9c_32) != 0) {
        sub_1451f54f0(local_6b8, a2, 0);
        *(ptr_u *)local_6c8 = local_6b8;
        *(uint64_u *)&local_6c8[8] = 0;
        sub_14033c5e0(local_6c8);
        v1 = *(ptr_u *)local_6c8;
        if (v1 == NULL) {
            v2 = 0;
            sub_1451f5410(local_6b8);
            return v2;
        }
        for (;;) {
            v3 = v1->f0x664_32;
            if ((uint8_t)sub_140aa8140(v3, 8) == 0) break;
            v4 = (struct s_140e697b0_1 *)sub_1451f53e0(v3);
            if (v4 == NULL) break;
            if ((uint8_t)sub_140e697b0(a1->f0x9c_32, v4) == 0) break;
            sub_14033c5e0(local_6c8);
            v1 = *(ptr_u *)local_6c8;
            if (v1 == NULL) {
                v2 = ((uint64_t)local_6c8 & 0xffffffffffffff00) | 1;
                sub_1451f5410(local_6b8);
                return v2;
            }
        }
        v2 = 0;
        sub_1451f5410(local_6b8);
    } else {
        v2 = 0;
    }
    return v2;
}
