#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1449226d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"

void sub_1449226d0(struct s_144ede720_0 *a1, struct s_1449226d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1449226d0_32 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_1449226d0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
        v2 = local_c;
        if (v1->f0x244_32 != v2) {
            v1->f0x254_8 = 1;
        }
        v1->f0x244_32 = v2;
        sub_141346f70(v1->f0x28_64, v2, 7);
    }
    return;
}
