#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214ff60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/scene/scene_1412877f0.h"
#include "americas/src/sub_story/game/scene/scene_141287800.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"

void sub_14214ff60(struct s_144ede720_0 *a1, struct s_14214ff60_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141287810_0 *v1;
    uint32_t local_c;

    v1 = (struct s_141287810_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0), 0)) {
            sub_141287800(v1, local_c); return;
        }
    }
    return;
}
