#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14154dc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/script/script_14154dcd0.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

uint64_t sub_14154dc60(struct s_14154dc60_0 *a1)
{
    struct s_14154dc60_32 *v1;
    void *v2;

    v1 = (struct s_14154dc60_32 *)sub_144ef6110(a1->f0x9c_32);
    if (v1 != NULL) {
        if (sub_144f81f90(v1->f0x128_32) != 0) {
            v2 = (void *)sub_14154dce0(v1->f0x128_32);
            if (v2 != NULL) {
                return sub_14154dcc0(v2, a1);
            }
        }
    }
    return 0;
}

uint64_t sub_14154dcc0(void *a1, void *a2)
{
    return sub_14154dcd0(a1, a2);
}
