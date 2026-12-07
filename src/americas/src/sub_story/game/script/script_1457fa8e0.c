#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457fa8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/physics/physics_1452f16e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

struct s_1457fa8e0_0 *sub_1457fa8e0(struct s_1457fa8e0_0 *a1, struct s_1457fa8e0_1 *a2)
{
    uint32_t v1;
    void *v2;

    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = (uint64_t)a2;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        sub_14571fe80(a1, v1);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v1;
    sub_1452f16e0(v1, v2);
    return a1;
}
