#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141feea40.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f060.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"

void sub_141feea40(struct s_141feea40_0 *a1, struct s_141feea40_1 *a2)
{
    uint64_t r9;
    uint64_t r8;
    uint64_t v1, v2;

    v1 = (r9 & 0xffffffffffffff00) | 1;
    v2 = (r8 & 0xffffffffffffff00) | 1;
    if (a2->f0x20_32 == 0 && a2->f0x24_32 == 0) {
        v2 = (r8 & 0xffffffffffffff00) | (uint8_t)(a2->f0x28_32 != 0);
    }
    if (a2->f0x0_32 == 0 && a2->f0x4_32 == 0 && a2->f0x8_32 == 0 && a2->f0x10_32 == 0) {
        v1 = (r9 & 0xffffffffffffff00) | (uint8_t)(a2->f0x18_32 != 0);
    }
    sub_144fd5720(a1, a2, v2, v1);
    if (a1->f0x30_8 != 1) {
        return;
    }
    a1->f0x58_32 = (uint32_t)sub_144fd53c0();
    a1->f0x5e_8 = 1;
    if (a1->f0x5c_8 != 1 || a1->f0x5d_8 == 0) {
        a1->f0x5c_8 = a2->f0x5c_8;
        a1->f0x5d_8 = a2->f0x5d_8;
    }
    return;
}
