#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14440bbd0.h"
#include "americas/src/sub_story/game/network/network_14184df20.h"
#include "americas/src/sub_story/game/stats/stats_14440bb60.h"

int8_t class_146610310::vf4(struct s_14440bbd0_1 *a2)
{
    struct s_14440bbd0_32 *v1;

    v1 = (struct s_14440bbd0_32 *)a2->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xd4_f32 > this->f0x10_f32;
}
