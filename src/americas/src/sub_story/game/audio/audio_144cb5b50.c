#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cb5b50.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1411a7b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_144cb5b50(struct s_144cb5b50_0 *a1, struct s_144cb5b50_1 *a2, uint32_t a3)
{
    struct s_144cb5b50_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb5b50_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1408726b0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x74a_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}
