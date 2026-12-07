#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572beb0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/audio/audio_1409759f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"

int8_t sub_14572beb0(struct s_144efaed0_0 *a1, uint64_t a2)
{
    struct s_14572beb0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14572beb0_32 *)sub_144efaed0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x51_8;
    }
    return v2;
}
