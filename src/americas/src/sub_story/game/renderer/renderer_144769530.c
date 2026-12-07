#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144769530.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/network/network_14184df00.h"

float sub_144769530(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    struct s_144769530_32 *v5;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = (v2 << 2) + (v2 << 5);
        v4 = 0;
        v1 = 0;
        do {
            v5 = (struct s_144769530_32 *)sub_14184df00(*(uint32_u *)(a2 + v4));
            if (v5 != NULL) {
                v1 = as_u32(f32_max_x86(v5->f0x48_f32, as_f32(v1)));
            }
            v4 = v4 + 36;
        } while (v3 != v4);
    }
    return as_f32(v1);
}
