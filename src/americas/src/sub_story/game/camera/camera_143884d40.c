#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143884d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14515c1b0.h"

int8_t sub_143884d40(uint64_t a1, struct s_14515c1b0_1 *a2)
{
    uint64_t local_10;

    sub_14515c1b0(&local_10, a2);
    return (local_10 & 0xffffffffffff) == 0xffff00000000;
}
