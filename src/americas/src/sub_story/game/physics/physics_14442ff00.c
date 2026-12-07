#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442ff00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451e5020.h"

void sub_14442ff00(struct s_14442ff00_0 *a1)
{
    struct s_14442ff00_32 *v1;
    uint64_t v2;

    v1 = (struct s_14442ff00_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = a1->f0x8_64;
    } else {
        sub_1451e5020(v1);
        v1->f0x0_16 = a1->f0x4_16;
        v2 = a1->f0x8_64;
        a1->f0x4_16 = ((uint32_t)(uint64_t)v1 - (uint32_t)v2) / a1->f0x14_32;
        a1->f0x6_16 = a1->f0x6_16 + 1;
    }
    a1->f0x8_64 = 0;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}
