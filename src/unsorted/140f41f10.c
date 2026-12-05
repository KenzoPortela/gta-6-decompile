#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f41f10.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140989c90.h"

float sub_140f41f10(struct s_140f41f10_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    float v4;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.15258789f;
    a1->f0x38_64 = ((uint64_t)(uint32_t)(a2 + f32_to_i32_trunc(v4) + 7000) << 32) | v2;
    return v4;
}
