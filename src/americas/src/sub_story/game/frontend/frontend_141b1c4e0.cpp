#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c4e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b0b0.h"
#include "americas/src/sub_story/game/scene/scene_14159c010.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c600.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"

uint64_t class_1465e8280::vf4(struct s_1400525e0_35 *a2)
{
    uint32_t local_14;

    ((struct class_1465e8220 *)((struct class_1465e8220 *)this))->vf4(a2);
    sub_1404610e0(&local_14, this->f0x40_32);
    return sub_140a8b3f0(a2, local_14);
}

uint64_t class_1465e8220::vf4(struct s_1400525e0_35 *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465e81f0 *)((struct class_1465e81f0 *)this))->vf4(a2);
    sub_140a8b380(a2, this->f0x18_32);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_141b1c5b0(a2, &local_28);
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 48);
    return sub_141b1c600(a2, &local_38);
}

uint64_t class_1465e81f0::vf4(struct s_1400525e0_35 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_14159c0b0(a2, this->f0x8_8);
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        return VCALL(v2, 2)(v2, a2);
    }
    return v1;
}
