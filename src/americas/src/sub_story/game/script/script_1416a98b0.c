#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a98b0.h"
#include "americas/src/sub_story/game/audio/audio_14043ac70.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416a98b0(struct s_1416a98b0_0 *a1)
{
    struct s_1416a9910_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1416a9910_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        do {
            sub_1416a9910(v1);
            v1 = (void *)v1 + 80;
            v3 = v3 - 80;
        } while (v3 != 0);
        v1 = (struct s_1416a9910_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
