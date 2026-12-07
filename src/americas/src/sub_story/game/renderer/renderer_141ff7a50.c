#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"

void sub_141ff7a50(struct s_141ff7a50_0 *a1)
{
    struct s_141ff7a50_32 *v1;
    uint8_t v2;
    struct s_141ff7a50_34 *v3;
    struct s_141ff7a50_33 *v4, *v5;
    uint32_t v6;

    v1 = (struct s_141ff7a50_32 *)a1->f0x0_64;
    if ((uint8_t)sub_14151d2b0(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_1408a62e0(a1->f0x98_32) != 0) {
        v2 = a1->f0x94_16;
        if ((v2 & 8) == 0) {
            if ((v2 & 2) != 0) {
                return;
            }
            if (v1 != NULL) {
                if (v1->f0x30_8 != 3) {
                    sub_14531dd40(v1, 1, 0, 0);
                } else {
                    v3 = (struct s_141ff7a50_34 *)sub_144e63d10(v1->f0x9c_32);
                    if (v3 != NULL) {
                        v3->f0x220_64 = v3->f0x220_64 | 0x40800000280002;
                        sub_141728a50(v3);
                    }
                }
            }
        }
    }
    v4 = (struct s_141ff7a50_33 *)a1->f0x258_64;
    if (v4 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)   == 0) {
        return;
    }
    v5 = (struct s_141ff7a50_33 *)a1->f0x258_64;
    if ((uint8_t)sub_1430d0d70(v5->f0x10_16) != 0) {
        v6 = a1->f0x94_32;
        if (!((v6 >> 8) & 1)) {
            sub_141148d40(v5); return;
        }
        a1->f0x94_16 = v6 & 0xfeff;
    }
    return;
}
