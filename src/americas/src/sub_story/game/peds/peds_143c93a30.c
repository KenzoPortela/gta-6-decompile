#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c93a30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"

uint64_t sub_143c93a30(struct s_143c93a30_0 *a1, uint8_t a2)
{
    struct s_144e2d5a0_0 *v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t local_c[4];

    if (a2 == 0) {
        v1 = (struct s_144e2d5a0_0 *)sub_144edcaf0(a1);
        v2 = sub_144e2d5a0(v1, a1->f0x8_64 & 0xfffffffffffffff0, local_c, 0, 0);
    } else {
        v2 = a1->f0x14a0_32;
    }
    v3 = v_fcmp_ole32x4(0x3dced917, v2) & v_fcmp_olt32x4(v2, 0x3f8020c5);
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
