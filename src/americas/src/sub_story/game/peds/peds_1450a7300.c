#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450a7300.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/physics/physics_1450a7260.h"

void sub_1450a7300(struct s_1450a7300_0 *a1, struct s_1450a7300_1 *a2)
{
    uint32_t v1, v5, v7;
    uint64_t v2, v3, v6, v9;
    uint16_t v4;
    bool v8;

    v1 = a2->f0x10_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16) || *(uint64_u *)v2 != (uint64_t)a2) {
        return;
    }
    v3 = a1->f0x8_64 + ((uint64_t)(uint16_t)v1 << 1);
    v4 = *(uint16_u *)v3;
    if (v4 >= (uint16_t)a1->f0x14_32 || *(uint32_u *)(a1->f0x18_64 + ((uint64_t)v4 << 2)) != v1) {
        if (v4 < (uint16_t)a1->f0x14_32 && *(uint32_u *)(a1->f0x18_64 + ((uint64_t)v4 << 2)) == v1) {
            return;
        }
        v5 = a1->f0x10_32;
        if ((uint16_t)a1->f0x14_32 >= (uint16_t)v5) {
            return;
        }
        *(uint16_u *)v3 = a1->f0x14_32;
        v6 = a1->f0x14_32;
        for (;;) {
            if ((uint32_t)v6 == v5) {
                return;
            }
            v7 = atomic_cas32((uint64_t)&a1->f0x14_32, (uint32_t)v6, (uint32_t)(v6 + 1));
            v8 = (uint32_t)v6 == v7;
            v9 = v8 ? v6 : (uint64_t)v7;
            if ((uint32_t)v6 != v7) {
                v6 = v9;
            } else {
                break;
            }
        }
        *(uint32_u *)(a1->f0x18_64 + ((uint64_t)(uint32_t)v9 << 2)) = v1;
    }
    return;
}
