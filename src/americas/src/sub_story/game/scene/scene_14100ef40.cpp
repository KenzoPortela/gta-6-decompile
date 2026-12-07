#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14100ef40.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/camera/camera_14529ffa0.h"

uint64_t class_14652cbc0::vf2(void *a2, uint8_t a3, uint128_t a4)
{
    void *v1, *v4;
    uint8_t v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = ((char *)((void *)this)) + 80;
    v2 = this->f0x80_8;
    local_28 = *(uint128_t *)v1;
    v3 = sub_14100efb0(&local_28, v2, a3, a4);
    if ((uint8_t)v3 == 0) {
        if (this->f0x68_64 == 0) {
            if (!(this->f0x64_f32 > 0.0f)) {
                return v3;
            }
        }
        v4 = (void *)(uint64_t)this->vt;
        ((struct class_14652cbc0_vtbl *)v4)->vf1__purecall(this, v4, __noarg, __noarg);
        v3 = (uint32_t)v3;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    }
    return v3;
}

uint64_t sub_14100efb0(void *a1, uint8_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    if ((a2 & 1) == 0) {
        local_28 = v1;
        ((void (*)(FD_ANYARGS))sub_14529ffa0)(&local_28, __noarg, __noarg, a4,   &v2);
        if (as_f32((uint32_t)v2) > as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2))) {
            return 0;
        }
    }
    local_38 = v1;
    v3 = sub_14100f000(&local_38);
    return v3;
}
