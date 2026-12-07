#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20470.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0df0.h"

__regs_t sub_143a20470(struct s_143a20470_0 *a1, void *a2)
{
    uint64_t rax;
    float v1;

    v1 = a1->f0xa0_f32 - *(float_u *)a2;
    a1->f0xa0_f32 = v1;
    if (0.0f >= v1) {
        return __tailcall(sub_1458f0df0(a1));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}
