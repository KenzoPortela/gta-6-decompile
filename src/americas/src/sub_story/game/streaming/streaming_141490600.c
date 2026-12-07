#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141490600.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/physics/physics_14123fe00.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void *sub_141490600(void *a1)
{
    void *v1, *v10, *v11;
    struct s_141490600_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)sub_144e3bfa0(a1);
    if (sub_144e8f430(v1, *(uint32_u *)&g_14999af8c) == 0) {
        v2 = *(ptr_u *)&g_14999af78;
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = v10 + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                *(v256_u *)(v11 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)(v11 + 40) = v256(0, 0, 0, 0);
                *(ptr_u *)v11 = (void *)&g_14659d2b0;
                *(uint64_u *)(v11 + 8) = 0;
                *(uint16_u *)(v11 + 32) = 0;
                *(uint16_u *)(v11 + 50) = 0;
                sub_145290d80(sub_144e3bfa0(a1), v11);
                return v11;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return NULL;
}
