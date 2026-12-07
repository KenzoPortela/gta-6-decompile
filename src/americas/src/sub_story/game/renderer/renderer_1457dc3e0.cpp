#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dc3e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/weapons/weapons_142010290.h"

uint64_t class_1463e91c0::vf1(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint8_t local_38[32];

    v1 = this->f0x10_64;
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = ((fn_t)v3)(v1);
    } else {
        v4 = ((fn_t)v3)(v2, v1);
    }
    if ((uint8_t)v4 != 0) {
        v5 = (void *)this->f0x10_64;
        *(v256_u *)local_38 = *(v256_u *)a3;
        v4 = VCALL(v5, 1)(v5, a2, local_38);
    }
    return v4;
}
