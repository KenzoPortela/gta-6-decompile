#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e8f5a0.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/peds/peds_141310390.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c4d0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/animation/animation_1456d01a0.h"

void sub_145e8f5a0(void *a1)
{
    struct s_145e8f5a0_32 *v1;
    uint32_t v2;
    uint8_t local_3d[1];
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_u *)a1;
    v1 = (struct s_145e8f5a0_32 *)sub_140445600(&local_38);
    if (v1 == NULL) {
        return;
    }
    sub_144f61e80(&local_3c);
    v2 = local_3c;
    local_28 = *(uint128_u *)a1;
    if ((uint8_t)sub_141310390(&local_28, &local_3c, local_3d) == 0 || (v2 != 0 && v2 == local_3c)) {
        sub_14198c4d0(v1->f0x48_64, v1->f0x50_64, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
    }
    return;
}
