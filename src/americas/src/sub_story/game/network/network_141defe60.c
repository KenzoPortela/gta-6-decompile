#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141defe60.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"

uint64_t sub_141defe60(struct s_141defe60_0 *a1, struct s_141defe60_1 *a2, uint32_t a3)
{
    uint32_t v1;

    a1->f0x24_f32 = a2->f0x10_f32 * 0.2777778f;
    v1 = a2->f0x14_32;
    a1->f0x81c0_32 = v1;
    a1->f0x58_32 = v1;
    a1->f0x64_32 = a2->f0x18_32;
    a1->f0x5c_64 = a2->f0x1c_64;
    return sub_14236dd60(a1, a2->f0x0_32, a2->f0x4_32, a2->f0x8_32, a2->f0xc_32, a3);
}
