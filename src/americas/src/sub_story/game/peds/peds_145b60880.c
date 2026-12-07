#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b60880.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"

struct s_145b60880_1 *class_146682210__vf5(uint64_t a1, struct s_145b60880_1 *a2)
{
    uint32_t v1, v2;

    a2->f0x0_64 = 0xf305e6e3f53784e1;
    a2->f0x8_64 = 0x41f0000042700000;
    a2->f0x10_64 = 0x400000002;
    v1 = *(uint32_u *)(g_149e56af0 + ((uint64_t)*(uint8_t *)&g_149e56afc << 2));
    v2 = f32_to_i64_trunc(*(float_u *)(g_149e56b00 + ((uint64_t)*(uint8_t *)&g_149e56b0c << 2)));
    a2->f0x18_32 = *(uint32_u *)(g_149e56ae0 + ((uint64_t)*(uint8_t *)&g_149e56aec << 2));
    a2->f0x1c_32 = v1;
    a2->f0x20_32 = 4;
    a2->f0x24_32 = v2;
    return a2;
}
