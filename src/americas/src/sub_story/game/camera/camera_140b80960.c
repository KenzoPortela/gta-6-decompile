#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b80960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/camera/camera_1443bbb60.h"
#include "americas/src/sub_story/game/camera/camera_1443be5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_140b80960(struct s_140b80960_0 *a1, struct s_1443bd060_1 *a2, uint16_t a3)
{
    uint64_t v1;
    struct s_1443bd060_0 *v2;
    uint8_t v3;
    struct s_1443bd060_0 *v4;
    struct s_1443be5a0_0 *v5;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_1406becf0();
    v2 = (struct s_1443bd060_0 *)a1->f0x0_64;
    v3 = (((uint8_t)*(uint16_u *)&g_14a02cfe4 & 0xc) != 0) & (v1 == 0);
    if (v2 != NULL) {
        sub_1443bd060(v2, a2, v3);
    }
    v4 = (struct s_1443bd060_0 *)a1->f0x8_64;
    if (v4 != NULL) {
        sub_1443bd060(v4, a2, v3);
    }
    if (!((a3 >> 8) & 1)) {
        return;
    }
    v5 = (struct s_1443be5a0_0 *)a1->f0x18_64;
    if (v5 == NULL) {
        v5 = (struct s_1443be5a0_0 *)sub_144f97130(272);
        if (v5 == NULL) {
            a1->f0x18_64 = 0;
            return;
        }
        sub_1443be730(v5, a1->f0x20_32);
        a1->f0x18_64 = (uint64_t)v5;
    }
    sub_1443be5a0(v5, a2); return;
}
