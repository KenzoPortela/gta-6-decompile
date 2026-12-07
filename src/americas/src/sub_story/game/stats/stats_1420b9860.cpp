#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420b9860.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

uint64_t class_1465b7d70::sub_1420b9860()
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    if (this->f0xfc_32 != (uint32_t)v1) {
        this->f0xeb_8 = 0;
    }
    return v1;
}
