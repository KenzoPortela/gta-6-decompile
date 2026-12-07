#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f817b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1ab0.h"

void sub_141f817b0(struct s_141f817b0_0 *a1, float a2)
{
    a1->f0x12ac_32 = (uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2));
    sub_1405f1ab0(a1, a1->f0x12a8_32); return;
}
