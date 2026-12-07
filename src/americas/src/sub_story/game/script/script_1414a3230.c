#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a3230.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"

void sub_1414a3230(struct s_1414a3230_0 *a1, struct s_1414a3230_1 *a2)
{
    uint8_t v1, v3;
    uint64_t v2, v4;
    uint32_t v5;

    a2->f0x20_64 = 4;
    v1 = a1->f0x4_8;
    v2 = v1 == 0 ? (uint64_t)a1 + 5 : (uint64_t)a1 + ((uint64_t)v1 << 2) + 8;
    a2->f0x0_64 = (uint64_t)a1 + 8;
    v3 = *(uint8_t *)v2;
    a2->f0x8_32 = v1;
    v4 = (v2 + 4) & 0xfffffffffffffffc;
    v5 = *(uint8_t *)v2;
    a2->f0x10_64 = v4;
    a2->f0x18_32 = v5;
    a2->f0x28_64 = (v3 == 0 ? v2 + 1 : v4 + ((uint64_t)v3 << 2)) - (uint64_t)a1;
    return;
}
