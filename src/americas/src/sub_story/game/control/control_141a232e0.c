#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a232e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/control/control_141a23380.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_141a232e0(struct s_141a232e0_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_141a23380_0 *v3;
    void *v4;
    struct s_141a232e0_32 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v3 = (struct s_141a23380_0 *)sub_14526e340(local_28);
    if (v3 == NULL) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v4 = (void *)sub_144e3bfa0(v3);
    v5 = (struct s_141a232e0_32 *)sub_144e8f430(v4, *(uint32_u *)&g_14aae383c);
    if (v5 != NULL) {
        if (VCALL(&v5->f0x8_64, 7)((void *)v5 + 8)   != 0) {
            v6 = VCALL(&v5->f0x8_64, 7)((void *)v5 + 8);
            if (v6 == sub_140a54d90()) {
                if ((uint8_t)sub_141a23380(v3) == 0) {
                    return;
                }
            }
        }
    }
    *(uint128_u *)a1 = 0;
    return;
}
