#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144430010.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/audio/audio_1451e5020.h"

void sub_144430010(struct s_144430010_0 *a1, struct s_144430010_1 *a2)
{
    uint64_t v1, v2, v3;
    bool v4;

    sub_1451e5020(a2);
    v1 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a2 - a1->f0x8_32) / a1->f0x14_32) << 32;
    v2 = a1->f0x0_64;
    for (;;) {
        a2->f0x0_16 = (uint16_t)(v2 >> 32);
        v3 = atomic_cas64((uint64_t)a1, v2, (uint32_t)(v2 + 1) | (((v2 & 0xffff000000000000) | v1) + 0x1000000000000));
        v4 = v2 == v3;
        if (v2 != v3) {
            v2 = v4 ? v2 : v3;
        } else {
            break;
        }
    }
    return;
}
