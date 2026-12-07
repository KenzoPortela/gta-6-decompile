#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d94ac0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144d94ac0(uint64_t a1, struct s_144d94ac0_1 *a2)
{
    struct s_144d94ac0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_144d94ac0_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        do {
            v1->f0x2c_32 = 0;
            v4 = v1->f0x30_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x28_32 = 0;
            v1->f0x30_64 = 0;
            sub_1403c9020((void *)v1 + 16);
            sub_1403c9020(v1);
            v1 = (void *)v1 + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
        v1 = (struct s_144d94ac0_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
