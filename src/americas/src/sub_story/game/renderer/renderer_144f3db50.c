#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3db50.h"
#include "americas/src/sub_story/game/audio/audio_14000a370.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

uint64_t sub_144f3db50(void *a1, struct s_144f3db60_1 *a2, uint32_t a3)
{
    return sub_144f3db60(a1 + 104, a2, a3);
}

struct s_144f3db60_16 *sub_144f3db60(void *a1, struct s_144f3db60_1 *a2, uint64_t a3)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v4;
    struct s_144f3db60_16 *v3;
    uint8_t v7;

    v1 = a2->f0x10_32;
    v2 = a2->f0x0_64;
    v3 = (struct s_144f3db60_16 *)((v1 + v2 + 7) & 0xfffffffffffffff8);
    v4 = (uint64_t)v3 + 20;
    v5 = a2->f0x20_64;
    if (__builtin_expect(!!(v5 > (uint32_t)v4 - (uint32_t)v2), 1)) {
        v6 = (uint32_t)(uint64_t)v3 - (uint32_t)v2 + 16;
    } else {
        if (v1 < v5) {
            v7 = 0;
        } else {
            v7 = v4 <= a2->f0x8_32 + v2;
        }
        if (v7 == 0) {
            v3 = (struct s_144f3db60_16 *)sub_14000a370(a2, 20);
            v6 = a2->f0x10_32 - 4;
            a3 = (uint32_t)a3;
        } else {
            v6 = (uint32_t)(uint64_t)v3 - (uint32_t)v2 + 16;
        }
    }
    a2->f0x10_32 = v6;
    v3->f0x0_32 = a3;
    *(ptr_u *)a1 = v3;
    v3->f0x8_64 = *(uint64_u *)a1;
    return v3;
}
