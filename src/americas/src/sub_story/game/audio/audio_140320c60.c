#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140320c60.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_140320c60(uint32_t a1, uint32_t a2, float a3)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = as_u32(a3);
    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v1 = sub_14017c310(sub_144e6e9f0(v1), a2, &local_c, 10);
    }
    return v1;
}
