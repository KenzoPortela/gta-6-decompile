#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba1240.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"

void sub_140ba1240(struct s_140ba1240_0 *a1, void *a2, struct s_140ba1240_2 *a3, uint32_t a4)
{
    uint32_t v1, v2;
    struct s_140ba1240_32 *v3;
    bool v4;
    void *v5;
    uint64_t v6;
    uint8_t local_50[24];

    v1 = (uint32_t)a3->f0x38_16 >> 3;
    v2 = (uint32_t)a3->f0x3a_16 >> 3;
    VCALL(a2, 83)(a2, a3->f0x28_64);
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147b9a302, a3->f0x28_64);
    v3 = *(ptr_u *)&g_147b9a2f8;
    *(uint32_u *)&local_50[8] = 8;
    *(uint64_u *)&local_50[16] = 0x3f800000000000ff;
    v4 = a4 == 0;
    *(uint32_u *)local_50 = v4 ? (uint32_t)0x3f800000 : 0;
    *(uint32_u *)&local_50[4] = v4 ? a4 : 0x3f800000;
    v5 = (void *)v3->f0xc68_64;
    v6 = *(uint8_t *)(v3->f0xc70_64 + (uint64_t)((*(uint32_u *)(v5 + ((uint64_t)*(uint8_t *)&g_1469476b5 << 2)) >> 15) & 0x1ff) * 24 + 149);
    VCALL(a2, 12)(a2, *(uint64_u *)(v3->f0xc60_64 + (v6 << 3)), v5, 2319);
    VCALL(a2, 89)(a2, a1->f0x20_64);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147b9a304, a1->f0x20_64);
    VCALL(a2, 89)(a2, a1->f0x8_64);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147b9a306, a1->f0x8_64);
    VCALL(a2, 23)(a2, *(uint16_u *)&g_147b9a30a, local_50, 32);
    VCALL(a2, 44)(a2, v1, v2, 1);
    a1->f0x30_32 = 1;
    return;
}
