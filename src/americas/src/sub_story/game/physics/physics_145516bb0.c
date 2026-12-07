#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145516bb0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_141f8b140.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"

void sub_145516bb0(struct s_145516bb0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint8_t local_3c[4];
    uint64_t local_38;

    a1->f0x14690_64 = 0;
    v1 = (void *)a1 + 0x9620;
    v2 = 0;
    do {
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v1 + v3);
            if ((~v4 & 0x3fffff) == 0) goto continue_b3;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_3c, v4);
            if ((uint8_t)sub_14503f530(local_3c, 16) == 0) goto continue_b3;
            if ((uint8_t)sub_144da2360(local_3c) != 0) {
                sub_141f8b140(local_3c, &local_38);
                a1->f0x14690_64 = v_add32x4((uint128_t)a1->f0x14690_64, (uint128_t)local_38);
            }
        continue_b3:
            v3 = v3 + 240;
        } while (v3 != 0x4b00);
        v1 = v1 + 4;
        v2 = v2 + 1;
    } while (v2 != 60);
    return;
}
