#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406265b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/network/network_140305b30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_14534a630.h"

void sub_1406265b0(void *a1, struct s_1406265b0_1 *a2, struct s_1406265b0_2 *a3)
{
    struct s_1452c44f0_2 *v1;
    struct s_14534a630_0 *v2;
    uint32_t v3;
    uint128_t v4;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[24];

    if (a2 != NULL) {
        v1 = (struct s_1452c44f0_2 *)a3->f0x30_64;
        if (v1 != NULL) {
            v2 = (struct s_14534a630_0 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v2 != NULL) {
                sub_1452c44f0(local_58, *(uint64_u *)a1, v1);
                *(uint64_u *)&local_48[16] = 0x3f00000000000000;
                sub_145244870(local_48, local_58);
                v3 = *(uint32_u *)&local_48[16];
                local_68 = *(uint128_t *)local_48;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v3, 1,   &v4);
                sub_14534a630(v2, v4);
                sub_1452bf940(a2, a3, 6); return;
            }
        }
    }
    return;
}
