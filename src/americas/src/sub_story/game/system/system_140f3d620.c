#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f3d620.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"

void sub_140f3d620(struct s_140f3d620_0 *a1, struct s_140f3d620_1 *a2)
{
    void *v1;
    uint32_t v2, v4, v7, v8, v10;
    uint64_t v3, v5, v6, v9;

    a2->f0x30_64 = 60;
    v1 = (void *)a1 + 64;
    v2 = a1->f0x3c_32;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + (uint64_t)v2 * 12 + 64;
    v4 = *(uint32_u *)v3;
    v5 = (v3 + 7) & 0xfffffffffffffffc;
    v6 = v4 == 0 ? v3 + 4 : v5 + ((uint64_t)v4 << 3);
    v7 = *(uint32_u *)v6;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v8 = *(uint32_u *)v3;
    a2->f0x10_64 = v5;
    v9 = (v6 + 7) & 0xfffffffffffffffc;
    a2->f0x18_32 = v8;
    v10 = *(uint32_u *)v6;
    a2->f0x20_64 = v9;
    a2->f0x28_32 = v10;
    a2->f0x38_64 = (v7 == 0 ? v6 + 4 : v9 + (uint64_t)v7 * 12) - (uint64_t)a1;
    return;
}
