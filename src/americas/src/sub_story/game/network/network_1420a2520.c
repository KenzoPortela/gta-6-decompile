#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a2520.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"

void sub_1420a2520(void *a1, struct class_14655f2f0 *a2, float a3, float a4)
{
    uint128_t v1, v2, v3;

    v1 = a2->vt->vf4__purecall(a2);
    v2 = insert128(v1, as_u32(as_f32((uint32_t)v1) * a4), 0, 32);
    v3 = a2->vt->vf4__purecall(a2);
    sub_140e57d20(a1, a2, insert128(v3, as_u32(as_f32((uint32_t)v3) * a3), 0, 32), v2); return;
}
