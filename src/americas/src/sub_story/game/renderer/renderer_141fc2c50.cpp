#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc2c50.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140466780.h"
#include "americas/src/sub_story/game/stats/stats_140466a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc2c10.h"

uint64_t class_14632dc50::vf1(struct s_140466780_0 *a2)
{
    uint32_t local_c;

    if ((uint8_t)sub_1400c6bb0(this->f0x28_64) != 0) {
        local_c = 0x69e56252;
        return sub_140466a70(a2, ((char *)((void *)a2)) + 4, &local_c, 100, 1);
    }
    return sub_140466780(a2);
}
