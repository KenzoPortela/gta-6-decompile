#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143780e40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143780e00.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"

struct class_14667b090 *class_14650efa0::vf2(void *a2)
{
    struct class_14667b090 *v1;
    uint128_t v2, v3;
    void *v4;
    uint64_t v5;
    uint128_t local_28;

    v1 = (struct class_14667b090 *)sub_14017d8b0(3);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 64);
    sub_144fda6a0(v1, &local_28);
    v2 = this->f0x50_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    if (v_fcmp_ole32x4(0, v3) == 0) {
        v1->f0x2c_32 = 0x3d23d70a;
    } else {
        v4 = ((char *)((void *)v1)) + 32;
        *(uint128_t *)v4 = v_shuffle32x4(v3, *(uint128_u *)v4, 4, 5, 6, 3);
    }
    v5 = VCALL(a2, 10)(a2, 0);
    v1->vt->vf12(v1, v5, 0xffffffff);
    return v1;
}
