#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fd9120.h"
#include "americas/src/sub_story/game/renderer/renderer_141075a60.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

void sub_141fd9120(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141fd9120_33 *v2;
    uint8_t v3, v5;
    struct s_141fd9120_32 *v4;

    v1 = a1 & 0xfffffffffffffff0;
    if ((uint8_t)sub_14121c760(a1) != 0) {
        if (sub_144f81f90(a2) != 0) {
            v2 = (struct s_141fd9120_33 *)sub_144f20050(*(uint32_u *)(v1 + 156));
            if (v2 == NULL) {
                return;
            }
            v3 = atomic_or8((uint64_t)&v2->f0x1098_8, 2);
            return;
        }
    }
    v4 = (struct s_141fd9120_32 *)sub_144f20050(*(uint32_u *)(v1 + 156));
    if (v4 == NULL) {
        return;
    }
    v5 = atomic_and8((uint64_t)&v4->f0x1098_8, 253);
    return;
}
