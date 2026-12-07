#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

struct s_144ef63d0_0 *sub_144ef63d0(struct s_144ef63d0_0 *a1, struct s_144ef63d0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;

    a1->f0x0_8 = (a2->f0x2b_8 >> 3) & 1;
    a1->f0x4_32 = a2->f0x148_32;
    v1 = a2->f0x15c_16;
    a1->f0x8_32 = *(uint32_u *)(sub_144ef6450(v1) + 156);
    a1->f0x10_64 = (uint64_t)a2 + 216;
    a1->f0x18_64 = sub_144ef6450(v1) + 8;
    v2 = a2->f0x88_64;
    a1->f0x20_64 = v2 == 0 ? v2 : v2 + 72;
    return a1;
}
