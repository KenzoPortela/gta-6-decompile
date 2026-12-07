#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba9350.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633b870 *sub_142ba9350(struct s_142ba9350_0 *a1)
{
    struct class_14633b870 *v1;
    void *v2, *v4;
    uint32_t v3;
    uint64_t v5;

    v1 = (struct class_14633b870 *)sub_144f97130(856);
    if (v1 == NULL) {
        return v1;
    }
    v2 = (void *)v1 + 24;
    *(uint128_u *)((void *)v1 + 8) = *(uint128_u *)((void *)a1 + 8);
    if ((int8_t)a1->f0x27_8 < 0) {
        *(uint128_u *)v2 = *(uint128_u *)&a1->f0x18_64;
    } else {
        sub_1401bd1f0(v2, a1->f0x18_64, a1->f0x20_16);
    }
    v1->vt = (void *)&g_14633b870;
    *(uint128_u *)((void *)v1 + 40) = *(uint128_u *)((void *)a1 + 40);
    v1->f0x38_64 = 48;
    v3 = a1->f0x3c_32;
    if (v3 != 0) {
        v4 = (void *)a1 + 64;
        v5 = (uint64_t)v3 << 4;
        if (v3 >= 49) {
            v1->f0x38_32 = v3;
        }
        memcpy((void *)v1 + 64, v4, v5);
        v1->f0x3c_32 = v3;
    }
    v1->f0x350_64 = a1->f0x350_64;
    *(uint128_u *)((void *)v1 + 832) = *(uint128_u *)((void *)a1 + 832);
    return v1;
}
