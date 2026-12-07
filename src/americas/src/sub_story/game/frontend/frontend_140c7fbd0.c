#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fbd0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/script/script_1401944e0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

void sub_140c7fbd0(struct s_144dc9cb0_0 *a1, struct s_140c7fbd0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140c7fbd0_32 *v1;
    uint32_t local_c;

    v1 = (struct s_140c7fbd0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0) {
            v1->f0x1ac_f32 = as_f32(local_c) * 0.017453292f;
            return;
        }
    }
    return;
}
