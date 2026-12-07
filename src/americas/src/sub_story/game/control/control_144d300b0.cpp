#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d300b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"

uint64_t class_1467302b0::vf8()
{
    void *v1;

    v1 = (void *)this->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 8)(v1);
}
