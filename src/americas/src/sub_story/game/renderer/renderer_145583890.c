#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145583890.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"

int32_t sub_145583890(struct class_146514a70 *a1, struct s_14003e7a0_0 *a2, struct s_14003e7a0_3 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3;
    uint8_t v4;
    uint128_t local_40;

    v1 = a9;
    v2 = a8;
    v3 = a7;
    v4 = (a1->f0x5d_8 & 8) >> 3;
    local_40 = ((uint128_t)a6 << 64) | a5;
    return sub_14003e7a0(a2, a1, 0xffff, a3, a4, __unset(stack_30), __unset(stack_38), v4, v3, v2, v1);
}
