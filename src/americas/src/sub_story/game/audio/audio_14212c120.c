#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212c120.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

void sub_14212c120(struct s_144dc9cb0_0 *a1, struct s_14212c120_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14212c120_32 *v1;
    uint32_t local_c;

    v1 = (struct s_14212c120_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0), 0)) {
            v1->f0x90_f32 = f32_min_x86(f32_max_x86(as_f32(local_c), 0.0f), 1.0f);
        }
    }
    return;
}
