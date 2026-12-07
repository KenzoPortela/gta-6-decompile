#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b20610.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d83e0.h"

void sub_143b20610(uint32_t a1)
{
    struct s_143b20610_33 *v1;
    int32_t v2, v4;
    float v3;

    if (a1 != 32) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    v2 = v1->f0x308_32;
    if (v2 >= 1) {
        *(uint32_u *)&g_146c04f58 = v2 << 20;
    }
    v3 = v1->f0x318_f32;
    if (v3 > 0.0f) {
        *(float_u *)&g_146c04f5c = v3;
    }
    v4 = v1->f0x310_32;
    *(uint32_u *)&g_149265358 = (~(v4 >> 31) & v4) << 20;
    return;
}
