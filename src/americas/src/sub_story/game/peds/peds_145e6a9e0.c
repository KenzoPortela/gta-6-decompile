#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e6a9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

void sub_145e6a9e0(struct s_145e6a9e0_0 *a1, struct s_14522cfc0_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_145e6a9e0_32 *v3;
    struct s_1413b7360_1 *v4;
    struct s_1413b7360_0 *v5;
    uint8_t local_78[32];
    uint8_t local_58[48];

    v1 = (uint32_t)sub_14522cfb0(a2, local_58, 6);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(local_78 + (v2 << 3) + 32);
        if (v3 != NULL) {
            if ((v3->f0xb4_32 & 0x3e) == 56) {
                v4 = (struct s_1413b7360_1 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
                if (v4 != NULL) {
                    v5 = (struct s_1413b7360_0 *)sub_1450bb780(v3->f0x9c_32);
                    if (v5 != NULL) {
                        sub_1413b7360(v5, v4, 2, 0x112cbc3d);
                    }
                }
                if (v3->f0x30_8 == 4) {
                    sub_1415267d0(v3->f0x9c_32, 75, 0);
                }
                sub_141215fe0(v3, 2);
                sub_14031ebd0(v3, 4);
            }
        }
        v2 = v2 + 1;
        if (v1 == v2) break;
    }
    return;
}
