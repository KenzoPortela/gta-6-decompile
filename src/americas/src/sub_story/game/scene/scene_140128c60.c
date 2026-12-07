#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140128c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144fbfbd0.h"

int32_t sub_140128c60(struct s_140128c60_0 *a1, struct s_144ef41e0_1 *a2)
{
    uint64_t v1;

    v1 = sub_144f20050(a1->f0x9c_32);
    if (v1 == 0) {
        return sub_144fbfbd0(2, a1, a2);
    }
    return sub_144ef41e0(v1 + 24, a2);
}
