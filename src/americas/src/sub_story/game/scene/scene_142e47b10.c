#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e47b10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e47b10_0 *sub_142e47b10(struct s_142e47b10_0 *a1, struct s_142e47b10_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = (void *)sub_144d9c140(16, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    *(uint128_u *)((void *)a1 + 16) = 0;
    sub_1410077b0(a1);
    return a1;
}
