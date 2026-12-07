#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1424521a0.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"

void sub_1424521a0(struct s_1424521a0_0 *a1, struct class_1461d8dd0 *a2)
{
    int64_t v1;

    sub_1402630f0(a1, a2);
    if ((int32_t)a1->f0x840_32 >= 1) {
        v1 = 0;
        do {
            if ((uint8_t)sub_140262b70(*(uint64_u *)((void *)a1 + (v1 << 3) + 64), a2) != 0) break;
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x840_32);
    }
    return;
}
