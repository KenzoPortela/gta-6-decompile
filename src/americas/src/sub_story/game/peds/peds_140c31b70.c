#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c31b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1408743a0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

int32_t sub_140c31b70(struct s_140c31b70_0 *a1)
{
    struct s_140874410_0 *v1;

    v1 = (struct s_140874410_0 *)sub_144ef4370(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140c31ba0(v1);
}

int8_t sub_140c31ba0(struct s_140874410_0 *a1)
{
    return sub_140874410(a1);
}
