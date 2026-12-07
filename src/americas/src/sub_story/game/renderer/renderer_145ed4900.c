#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"

void sub_145ed4900(struct s_145ed4900_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_145ed4900_32 *v2;
    uint32_t v3;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        a1->f0x10_64 = v1;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    a1->f0x8_64 = 0;
    a1->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    return;
}
