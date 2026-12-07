#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a75220.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/system/system_140c9dc20.h"
#include "americas/src/sub_story/game/scene/scene_142a4c550.h"
#include "americas/src/sub_story/game/physics/physics_142a72030.h"

int32_t class_1466247c0::vf32(struct s_140101200_32 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    float v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_140c9dc90(a2);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1 = sub_140c9dcd0(a2, &local_28);
    v2 = this->f0x42_8;
    if (v2 > 2) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
    } else {
        v4 = (float)(int32_t)(int16_t)this->f0x40_16 * 0.017453292f;
        local_48 = *(uint128_t *)(((char *)((void *)this)) + 48);
        local_38 = 0;
        v3 = sub_142a72030(a2, (uint8_t)((uint32_t)0x10302 >> ((v2 << 3) & 0x1f)), &local_38, &local_48, v4);
    }
    return v3;
}
