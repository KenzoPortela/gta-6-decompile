#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fafd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_141fafd10(struct s_141fafd10_0 *a1)
{
    struct s_141fafd10_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141fafd10_32 *)sub_144db6340(a1->f0x9c_32);
        if ((v1->f0x6a0_8 & 8) != 0) {
            return 1;
        }
    }
    return 0;
}
