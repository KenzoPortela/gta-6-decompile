#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba8aa0.h"
#include "americas/src/sub_story/game/audio/audio_141025240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145ba8aa0(void)
{
    struct s_145ba8aa0_32 *v1;

    v1 = (struct s_145ba8aa0_32 *)sub_144f97130(1320);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)&v1->f0x10_32;
        v1->f0x0_64 = 32;
        v1->f0x10_32 = 0;
        v1->f0x38_32 = 0;
        v1->f0x60_32 = 0;
        v1->f0x88_32 = 0;
        v1->f0xb0_32 = 0;
        v1->f0xd8_32 = 0;
        v1->f0x100_32 = 0;
        v1->f0x128_32 = 0;
        v1->f0x150_32 = 0;
        v1->f0x178_32 = 0;
        v1->f0x1a0_32 = 0;
        v1->f0x1c8_32 = 0;
        v1->f0x1f0_32 = 0;
        v1->f0x218_32 = 0;
        v1->f0x240_32 = 0;
        v1->f0x268_32 = 0;
        v1->f0x290_32 = 0;
        v1->f0x2b8_32 = 0;
        v1->f0x2e0_32 = 0;
        v1->f0x308_32 = 0;
        v1->f0x330_32 = 0;
        v1->f0x358_32 = 0;
        v1->f0x380_32 = 0;
        v1->f0x3a8_32 = 0;
        v1->f0x3d0_32 = 0;
        v1->f0x3f8_32 = 0;
        v1->f0x420_32 = 0;
        v1->f0x448_32 = 0;
        v1->f0x470_32 = 0;
        v1->f0x498_32 = 0;
        v1->f0x4c0_32 = 0;
        v1->f0x4e8_32 = 0;
        v1->f0x510_32 = 0;
        v1->f0x518_64 = 127;
        v1->f0x520_64 = 127;
    }
    *(ptr_u *)&g_1492d7b30 = v1;
    return;
}
