#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a9560.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1404c8910.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"

int8_t sub_1439a9560(void *a1)
{
    struct s_1439a9560_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v2 = sub_1404c8910(v1->f0x8_64, 1, 1, 1, 1, 1, 1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    return sub_14124ce80(v1, 0);
}
