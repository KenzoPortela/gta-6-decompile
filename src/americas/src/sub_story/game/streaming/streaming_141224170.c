#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141224170.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_1405f2df0.h"
#include "americas/src/sub_story/game/streaming/streaming_141224220.h"

void sub_141224170(struct s_141224170_0 *a1, struct s_141224170_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v3;

    v1 = sub_1405f2ef0();
    sub_141224220(a1->f0x64_32, 0, 0, (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a2->f0x0_32) + (uint32_t)v1, 0, a3);
    v2 = sub_1405f2ef0();
    sub_141224220(a1->f0x64_32, 1, a1->f0x68_8, (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a2->f0x4_32) + (uint32_t)v2, 0, a3);
    v3 = sub_1405f2ef0();
    sub_141224220(a1->f0x64_32, 2, a1->f0x69_8, (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a2->f0x8_32) + (uint32_t)v3, 0, a3);
    return;
}
