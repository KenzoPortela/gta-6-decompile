#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144913ae0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"

void sub_144913ae0(struct s_1402a36e0_0 *a1, struct s_144913ae0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144913ae0_32 *v1;
    uint32_t v2, v4;
    struct s_144913ae0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144913ae0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1402a3650(a1, a3, v2, &local_10) != 0) {
            if (v1->f0xd0_64 == 0) {
                v3 = (struct s_144913ae0_33 *)local_10;
                v1->f0xd0_64 = (uint64_t)v3;
                v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            }
        }
    }
    return;
}
