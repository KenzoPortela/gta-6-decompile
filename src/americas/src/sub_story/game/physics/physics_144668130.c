#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144668130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/physics/physics_144668860.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"

void sub_144668130(struct class_14665cbc0 *a1, struct s_144668130_1 *a2)
{
    uint64_t v1, v5, v7;
    uint32_t v2;
    struct s_144668130_34 *v3;
    struct s_144668130_32 *v4;
    struct s_144668130_33 *v6;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = sub_1453e5f20(a1, 2);
    v2 = a2->f0x9c_32;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_144668130_34 *)((void * (*)(FD_ANYARGS))sub_1450f21c0)(v2, 2);
        if (v3 == NULL) {
            return;
        }
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, v3->f0x28_64) == 0) {
            return;
        }
    } else {
        v4 = (struct s_144668130_32 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v2, 2);
        if (v4 != NULL) {
            if ((v4->f0x10_8 & 0x20) == 0 || v4->f0x898_64 == 0) {
                a1->f0x190_32 = 23;
                ((uint32_t (*)(FD_ANYARGS))sub_1451eda70)((void *)a1 + 392, 2);
                sub_1417dedf0(a1, 1);
                v5 = v4->f0x898_64;
                if (v5 == 0) {
                    return;
                }
                *(uint64_u *)local_48 = v5;
                *(ptr_u *)local_38 = local_48;
                *(ptr_u *)&local_38[8] = (void *)sub_144668860;
                *(ptr_u *)&local_48[8] = a2;
                *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_38);
                return;
            }
            v6 = (struct s_144668130_33 *)((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v2, 2);
            if (v6 != NULL) {
                v6->f0x12_8 = v6->f0x12_8 & 0xdf;
            }
            v7 = 3;
            sub_1417dedf0(a1, v7); return;
        }
        a1->f0x190_32 = 23;
        ((uint32_t (*)(FD_ANYARGS))sub_1451eda70)((void *)a1 + 392, 2);
    }
    v7 = 1;
    sub_1417dedf0(a1, v7); return;
}
