#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241cda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/system/system_140f3d620.h"

void sub_14241cda0(struct s_14241cda0_0 *a1, struct s_14241cda0_1 *a2)
{
    uint8_t v1, v3, v6;
    uint64_t v2, v4, v5, v8;
    uint32_t v7, v9;

    a2->f0x30_64 = 32;
    v1 = a1->f0x20_8;
    v2 = v1 == 0 ? (uint64_t)a1 + 33 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 36;
    v3 = *(uint8_t *)v2;
    v4 = (v2 + 4) & 0xfffffffffffffffc;
    v5 = v3 == 0 ? v2 + 1 : v4 + ((uint64_t)v3 << 3);
    v6 = *(uint8_t *)v5;
    a2->f0x0_64 = (uint64_t)a1 + 36;
    a2->f0x8_32 = v1;
    v7 = *(uint8_t *)v2;
    a2->f0x10_64 = v4;
    v8 = (v5 + 4) & 0xfffffffffffffffc;
    a2->f0x18_32 = v7;
    v9 = *(uint8_t *)v5;
    a2->f0x20_64 = v8;
    a2->f0x28_32 = v9;
    a2->f0x38_64 = (v6 == 0 ? v5 + 1 : v8 + ((uint64_t)v6 << 3)) - (uint64_t)a1;
    return;
}
