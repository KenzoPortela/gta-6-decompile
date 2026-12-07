#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142212d50.h"

int32_t sub_142212d50(struct s_142212d50_0 *a1)
{
    float v1, v2;

    a1->f0x48_8 = 1;
    v1 = a1->f0x1c_f32;
    v2 = 1.0f / v1;
    a1->f0x8_f32 = v2;
    a1->f0xc_f32 = v1;
    a1->f0x18_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x40_32 = 0;
    a1->f0x64_32 = 0x3f800000;
    a1->f0x68_f32 = v2;
    return 0;
}
