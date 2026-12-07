#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a010.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_1412d82c0.h"
#include "americas/src/sub_story/game/control/control_144a372b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14575a010(struct class_1466cb1e0 *a1, struct s_14575a010_1 *a2)
{
    struct class_1466cc9a0 *v1;
    uint128_t v2;

    v1 = (struct class_1466cc9a0 *)a1->f0xb40_64;
    if (v1 == NULL) {
        v1 = (struct class_1466cc9a0 *)sub_144f97130(24);
        if (v1 != NULL) {
            v1->vt = (void *)&g_1466cc9a0;
            v1->f0x8_64 = 0x3f800000bf800000;
            v1->f0x10_16 = 0;
        }
        a1->f0xb40_64 = (uint64_t)v1;
    }
    v2 = a2->f0x0_64;
    v1->f0x8_64 = v_shuffle32x4(v2, v2, 1, 0, 6, 7);
    v1->f0x10_8 = a2->f0x8_8;
    v1->f0x11_8 = a2->f0x9_8;
    return;
}
