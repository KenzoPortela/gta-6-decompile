#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142887500.h"

float sub_14288d5b0(struct s_14288d5b0_0 *a1, struct s_14288d5b0_1 *a2)
{
    uint64_t v1;
    float v2;

    sub_14288b9b0(a1, a2);
    v1 = a2->f0x50_64;
    a1->f0x30_64 = ((uint64_t)(uint32_t)v1 << 32) | (uint32_t)(v1 >> 32);
    a1->f0x38_32 = 0;
    v2 = (float)(int32_t)(uint32_t)a2->f0x64_8 * 0.003921569f;
    a1->f0x3c_f32 = v2;
    a1->f0x40_32 = 0;
    a1->f0x44_64 = a2->f0x58_64;
    a1->f0x4c_8 = a2->f0x65_8 & 1;
    a1->f0x4d_8 = (a2->f0x65_8 >> 2) & 1;
    a1->f0x4e_8 = (a2->f0x65_8 >> 1) & 1;
    return v2;
}
