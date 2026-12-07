#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14576fde0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/scene/scene_14159c010.h"
#include "americas/src/sub_story/game/system/system_141946f10.h"
#include "americas/src/sub_story/game/streaming/streaming_141946f80.h"
#include "americas/src/sub_story/game/streaming/streaming_141946ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947060.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4a70.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"

uint64_t class_1465e7ec0::vf3(struct s_1400525e0_35 *a2)
{
    ((struct class_1465e7e00 *)((struct class_1465e7e00 *)this))->vf3(a2);
    return sub_141946f10(a2, this->f0x30_32);
}

uint64_t class_1465e7e00::vf3(struct s_1400525e0_35 *a2)
{
    uint32_t local_2c;
    uint128_t local_28;

    ((struct class_1465e7da0 *)((struct class_1465e7da0 *)this))->vf3(a2);
    sub_1404610e0(&local_2c, this->f0x10_32);
    sub_141946ff0(a2, local_2c);
    sub_141946f80(a2, this->f0x14_32);
    sub_141947060(a2, this->f0x18_32);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    return sub_14576fe80(a2, &local_28);
}

uint64_t sub_14576fe80(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xc8186752);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_14039b040(a1, 0xc8186752, &local_28)));
    }
    return v1;
}
