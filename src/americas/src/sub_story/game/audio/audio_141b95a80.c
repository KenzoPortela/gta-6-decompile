#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b95a80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140263a30.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/audio/audio_1425bec80.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

void sub_141b95a80(void *a1, uint64_t a2, uint64_t a3, struct s_1425bec80_1 *a4)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v5;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[20];

    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint32_u *)&local_58[16] = 0;
    sub_1453c08a0(local_58, a2);
    v1 = *(ptr_u *)local_58;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = (uint32_t)sub_1451fcdb0(v1);
    if (v3 != 0) {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v1, v6);
            if (v7 < v2) {
                v4 = v6 + 1;
            } else {
                if (v7 <= v2) {
                    sub_145213f90(&local_68, v1, 0xffffffff, v6);
                    goto L_b10;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
    local_68 = 0xffffffffffffffff;
L_b10:
    sub_145213ee0(&local_68, local_60);
    if (*(uint32_u *)local_60 - 1 > 0xfffffffc) {
        sub_14243c170(local_58, local_60, *(uint32_u *)a1);
        sub_1425bec80(*(uint64_u *)local_60, a4, a3);
    } else {
        sub_140263a30(*(uint32_u *)&local_58[12], a4, a3, 1);
    }
    return;
}
