#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e47b90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e47b90(struct s_142e47b90_0 *a1, struct s_142e47b90_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if ((void *)a2 == a1) {
        sub_1410077b0(a1); return;
    }
    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        sub_1410077b0(a1); return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 4;
    if (a1->f0x0_32 < v1) {
        v4 = a1->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v5 = sub_144d9c140(16, v3);
        a1->f0x8_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
    }
    memcpy(a1->f0x8_64, v2, v3);
    a1->f0x4_32 = v1;
    sub_1410077b0(a1); return;
}
