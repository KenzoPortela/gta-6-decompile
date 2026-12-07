#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f696b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"

struct s_140b26430_0 *sub_141f696b0(uint64_t a1, struct s_140b26430_0 *a2)
{
    struct s_141f696b0_32 *v1;
    uint32_t v2;
    uint128_t local_18;

    *(uint128_t *)a2 = 0;
    v1 = (struct s_141f696b0_32 *)sub_145389130();
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        local_18 = *(uint128_t *)((void *)v1 + 112);
        sub_140b26430(a2, &local_18, v2);
    }
    return a2;
}
