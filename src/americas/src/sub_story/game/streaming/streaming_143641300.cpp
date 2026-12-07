#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143641300.h"
#include "americas/src/sub_story/game/animation/animation_141c7e5c0.h"
#include "americas/src/sub_story/game/camera/camera_143640860.h"
#include "americas/src/sub_story/game/frontend/frontend_1436412c0.h"
#include "americas/src/sub_story/game/scene/scene_1443818d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146483fb0::vf1(struct s_143640860_1 *a2)
{
    uint8_t v1;
    void *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x30_8;
    v2 = (void *)sub_144f97130(8);
    if (v1 != 1) {
        if (v2 == NULL) {
            return 0;
        }
        local_38 = *(uint128_t *)(((char *)((void *)this)) + 16);
        sub_141c7e5c0(v2, this->f0x20_32, &local_38);
    } else {
        if (v2 == NULL) {
            return 0;
        }
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 16);
        sub_1443818d0(v2, a2->f0x38_32, a2->f0x34_32, this->f0x20_32, ((uint64_t)(&local_28)));
    }
    return (uint64_t)v2;
}
